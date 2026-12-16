# farenheit to celcius conversion

read -p "enter farenheit : " f
c=$(((f - 32) * 5 / 9))
echo "celsius = $c"
