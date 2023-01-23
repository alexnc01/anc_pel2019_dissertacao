latex tese
bibtex tese
makeindex -s nomencl.ist -o tese.gls tese.glo
latex tese
latex tese
dvips -t a4 -o tese.ps tese.dvi
