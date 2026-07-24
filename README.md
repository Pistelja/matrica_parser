# matrica_parser
Parser za rad sa matricama:
Primer rada:


print m;                                |1 2 3|
                                        |4 5 6|
                                        |7 8 9|

print m + m2;                           |0 0 0|
                                        |0 0 0|
                                        |0 0 0|

m1 = [1,2,3];
print m1 * m;                           |30 36 42|
Matrix w = 2*[-0.5;-0.5];
print w;                                |-1|
                                        |-1|



transformation $f = shifth(1), $g;
w = $f(m);
print w;                                |3 1 2|
                                        |6 4 5|
                                        |9 7 8|

$g = shiftv(2);
m1 = $g(m);
print m1;                               |4 5 6|
                                        |7 8 9|
                                        |1 2 3|

$g = shiftv(-1);
print $g(m);                            |4 5 6|
                                        |7 8 9|
                                        |1 2 3|



transformation $y = shifth(1) * $g * shifth(1);
print $y(m);                            |5 6 4|
                                        |8 9 7|
                                        |2 3 1|
