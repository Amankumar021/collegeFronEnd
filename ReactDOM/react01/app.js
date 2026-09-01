// console.log("Hi...");

const container = document.getElementById('conatiner');
// console.log(container);


const root = ReactDOM.createRoot(container);

const h2 = React.createElement('h2', {style: {color:'red'}}, 'Welcome to React Js');

const h1 = React.createElement('h1', {color:'blue'}, "Working on react DOM");

const image = React.createElement('img', {src:'image.jpg', style:{height:'100px', width:'100px'}});

const div2 = '<div></div>'


const div = React.createElement('div', {style:{border:'2px solid gray', borderRadius: '5px', backgroundColor:'dimgray'}},image, h1,h2,div2);
root.render(div);