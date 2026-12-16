# sum of elements using fn 

sum() {
    s=0
    for n in "$@"; do
        s=$(( s+n ))
    done
    echo "sum = $s"
}

sum 10 20 30 40 50 
