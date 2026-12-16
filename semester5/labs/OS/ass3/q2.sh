# shell program to implement a simple calculator

echo "2 num : "
read -p "num1 : " a
read -p "num2 : " b
echo $((a + b))
echo $((a - b))
echo $((a * b))
echo $((a / b))
