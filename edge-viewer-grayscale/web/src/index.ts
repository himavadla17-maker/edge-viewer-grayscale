window.addEventListener('load', () => {
  fetch('static/sample.txt')
    .then(r => r.text())
    .then(data => {
      const img = document.getElementById('frame');
      img.src = `data:image/png;base64,${data}`;
    });
});
