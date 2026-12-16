# check prime no.

read -p "enter number : " n

f=0

for ((i = 2; i < n; i++)); do
    if [ $((n % i))==0 ]; then
        f=1
        break
    fi
done

if (($f > 0)); then
    echo "not prime"
else
    echo "prime"
fi
