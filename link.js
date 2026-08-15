const images = [
    "https://hrituniversity.edu.in/images/banners/2026/admission-2026-27-a.webp",
    "https://hrituniversity.edu.in/images/banners/2026/admission-2026-27-b.webp",
    "https://hrituniversity.edu.in/images/banners/2026/national-seminar.webp",
    "https://hrituniversity.edu.in/images/banners/2026/japan.webp",
    "https://hrituniversity.edu.in/images/banners/2026/international-conference2.webp"
];

let index = 0;
const slider = document.getElementById("slider-image");

setInterval(() => {
    index = (index + 1) % images.length;
    slider.src = images[index];
}, 3000);