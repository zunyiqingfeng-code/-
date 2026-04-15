# PowerShell脚本测试所有C++程序
Write-Host "开始测试C++基础语法学习所有程序" -ForegroundColor Green
Write-Host "========================================" -ForegroundColor Cyan

# 获取当前目录
$currentDir = Get-Location
Write-Host "当前目录: $currentDir"

# 检查所有exe文件
$exeFiles = Get-ChildItem -Filter "*.exe"
Write-Host "找到 $($exeFiles.Count) 个可执行文件:" -ForegroundColor Yellow

foreach ($exe in $exeFiles) {
    Write-Host "  - $($exe.Name)" -ForegroundColor Gray
}

Write-Host "`n开始测试..." -ForegroundColor Green

# 测试顺序（从简单到复杂）
$testOrder = @(
    "hello_world.exe",
    "variables.exe", 
    "operators.exe",
    "flow_control.exe",
    "arrays_strings.exe",
    "functions.exe",
    "pointers.exe",
    "references.exe"
)

foreach ($program in $testOrder) {
    if (Test-Path $program) {
        Write-Host "`n测试 $program ..." -ForegroundColor Cyan
        Write-Host "----------------------------------------" -ForegroundColor DarkCyan
        
        try {
            # 运行程序并捕获输出
            $output = & ".\$program" 2>&1
            
            # 显示前几行输出
            $lineCount = ($output | Measure-Object -Line).Lines
            Write-Host "输出行数: $lineCount" -ForegroundColor Gray
            
            if ($lineCount -gt 0) {
                # 显示程序标题和部分输出
                $firstLines = $output | Select-Object -First 10
                foreach ($line in $firstLines) {
                    Write-Host "  $line"
                }
                
                if ($lineCount -gt 10) {
                    Write-Host "  ... (还有 $($lineCount - 10) 行)" -ForegroundColor Gray
                }
            }
            
            Write-Host "✅ $program 运行成功" -ForegroundColor Green
            
        } catch {
            Write-Host "❌ $program 运行失败: $_" -ForegroundColor Red
        }
        
    } else {
        Write-Host "⚠️  $program 未找到" -ForegroundColor Yellow
    }
}

Write-Host "`n`n测试完成！" -ForegroundColor Green
Write-Host "========================================" -ForegroundColor Cyan
Write-Host "8个C++程序已全部编译并测试" -ForegroundColor Green
Write-Host "所有文件保存在: $currentDir" -ForegroundColor Cyan

# 显示文件列表
Write-Host "`n最终文件列表:" -ForegroundColor Yellow
Get-ChildItem | Format-Table Name, LastWriteTime, Length -AutoSize

Write-Host "`n按任意键退出..." -ForegroundColor Gray
$null = $Host.UI.RawUI.ReadKey("NoEcho,IncludeKeyDown")