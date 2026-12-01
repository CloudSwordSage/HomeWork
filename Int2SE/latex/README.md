# 《软件工程导论》期末论文 LaTeX 模板

由 `require/ahw_教学班号_学号_姓名_软件工程导论20261_模板261128201014.docx` 转换而来。

## 编译

需要 TeX Live（含 ctex、titlesec、tocloft、caption、booktabs、float、eso-pic、tikz），使用 XeLaTeX：

```powershell
xelatex main.tex
xelatex main.tex
```

或：

```powershell
latexmk -xelatex main.tex
```

目录、图表编号、参考文献编号由 LaTeX 自动生成，需编译两次。

## 目录结构

```
latex/
├── main.tex                        模板主文件
├── README.md
└── images/
    ├── cqupt-name-transparent.png  封面校名（透明底）
    ├── cqupt-watermark.png         封面校徽水印
    ├── example-figure-1.png        示例图 1
    └── example-figure-2.png        示例图 2
```

## 需要填写的内容

1. 封面：学年学期、学生学院、专业班级、学生学号、学生姓名、课程老师。
2. 正文首页：论文题目、摘要、关键词。
3. 各章节正文；定稿前删除 `tip` 环境中的写作提示。
4. 「生成式人工智能辅助使用说明」中的复选框与工具信息。
5. 参考文献：在 `thebibliography` 环境中添加 `\bibitem`，正文用 `\upcite{键名}` 引用。

## 格式说明

- 页面：A4，上 2.54 cm、下 1.5 cm、左 2.5 cm、右 2 cm。
- 正文：仿宋五号，1.5 倍行距，首行缩进 2 字符。
- 一级标题：宋体四号加粗；二级标题：宋体小四加粗；三级标题：宋体五号加粗。
- 图表题注：楷体小五；图题置于图下方，表题置于表上方；表格使用 `booktabs` 三线表。
- 参考文献：宋体五号。
- 目录默认列出一级、二级标题；需要三级标题时把 `\setcounter{tocdepth}{2}` 改为 `3`。

## 注意

- 参考文献按 GB/T 7714—2025 著录。模板内置一条示例，其余常见文献类型的格式写在 `main.tex` 参考文献部分的注释中，按需取消注释并替换。
- 模板中的图 1、图 2 仅用于演示图表排版，正式写作时替换为自绘图形。
- 封面校名已处理为透明背景，若替换校名图片，请保留透明底或重新处理，避免遮挡水印。
