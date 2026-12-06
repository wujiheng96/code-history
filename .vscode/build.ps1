param (
    [string]$file,
    [string]$out
)
# --- 创建输出目录 ---
$outDir = Split-Path $out -Parent
if (-not (Test-Path $outDir)) {
    New-Item -ItemType Directory -Path $outDir | Out-Null
}
# --- 获取扩展名 ---
$ext = [System.IO.Path]::GetExtension($file).ToLower()
# --- 选择编译器 ---
if ($ext -eq ".c") {
    & clang --std=c17 -g "$file" -o "$out" -target x86_64-w64-mingw32 -static
} elseif ($ext -eq ".cpp" -or $ext -eq ".cc" -or $ext -eq ".cxx") {
    & clang++ --std=c++23 -g "$file" -o "$out" -fstandalone-debug -target x86_64-w64-mingw32 -static
} else {
    Write-Host "Unsupported file type: $ext"
    exit 1
}
# --- 输出编译结果 ---
if ($LASTEXITCODE -eq 0) {
    Write-Host "Build succeeded: $out"
} else {
    Write-Host "Build failed ($LASTEXITCODE)"
    exit $LASTEXITCODE
}
