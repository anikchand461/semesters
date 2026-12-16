# find greatest and smallest element from array ...

read -a a -p "5 num : "
max=${a[0]}
min=${a[0]}

for n in "${a[@]}"; do
    [ $n -gt $max ] && max=$n
    [ $n -lt $min ] && min=$n
done

echo "Max = $max"
echo "min = $min"
