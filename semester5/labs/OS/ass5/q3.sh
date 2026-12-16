# factorial using fn

fact() {
    n=$1
    f=1
    for ((i = 1; i <= n; i++)); do
        f=$((f * i))
    done
    echo "$f"
}

fact $5
