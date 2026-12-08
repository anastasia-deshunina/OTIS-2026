Set objExcel = CreateObject("Excel.Application")
objExcel.Visible = True
Set objWorkbook = objExcel.Workbooks.Open("D:\OTIS\OTIS-2026\results.csv")
Set objSheet = objWorkbook.Sheets(1)
Set objChart = objSheet.Shapes.AddChart.Chart
objSheet.Range("A1:A16,C1:C16").Select
objChart.SetSourceData objSheet.Range("A1:A16,C1:C16")
objChart.HasTitle = True
objChart.ChartTitle.Text = "График модели"
objChart.Left = 350
objChart.Top = 50
objSheet.Range("A1:C16").Copy
objSheet.Range("E1").PasteSpecial
objExcel.Application.CutCopyMode = False
