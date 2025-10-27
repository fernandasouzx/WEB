const mybutton = document.querySelector("button")
console.log(mybutton)
mybutton.addEventListener("click", () => {
    const input = document.querySelector("input").value +new Date().toISOString()
    alert(input)
})