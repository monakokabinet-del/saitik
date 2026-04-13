<!DOCTYPE html>
<html lang="ru">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>Tomiris School - Современная частная школа в Бекабаде</title>
    <link href="https://fonts.googleapis.com/css2?family=Montserrat:wght@300;400;500;600;700;800&display=swap" rel="stylesheet">
    <link rel="stylesheet" href="https://cdnjs.cloudflare.com/ajax/libs/font-awesome/6.4.0/css/all.min.css">
    <style>
        * {
            margin: 0;
            padding: 0;
            box-sizing: border-box;
        }

        :root {
            --primary-red: #dc2626;
            --primary-yellow: #ffd500;
            --dark: #1a1a1a;
            --light: #ffffff;
            --gray: #f5f5f5;
        }

        html {
            scroll-behavior: smooth;
        }

        body {
            font-family: 'Montserrat', sans-serif;
            overflow-x: hidden;
            background: var(--light);
        }

        /* Glass Navigation */
        .navbar {
            position: fixed;
            top: 0;
            width: 100%;
            padding: 20px 5%;
            display: flex;
            justify-content: space-between;
            align-items: center;
            z-index: 1000;
            background: rgba(255, 255, 255, 0.1);
            backdrop-filter: blur(10px);
            border-bottom: 1px solid rgba(255, 255, 255, 0.2);
            transition: all 0.3s ease;
        }

        .navbar.scrolled {
            background: rgba(255, 255, 255, 0.95);
            backdrop-filter: blur(20px);
            box-shadow: 0 4px 30px rgba(0, 0, 0, 0.1);
        }

        .logo {
            font-size: 28px;
            font-weight: 800;
            background: linear-gradient(135deg, var(--primary-red), var(--primary-yellow));
            -webkit-background-clip: text;
            -webkit-text-fill-color: transparent;
            background-clip: text;
            cursor: pointer;
        }

        .nav-links {
            display: flex;
            gap: 30px;
            align-items: center;
        }

        .nav-links a {
            text-decoration: none;
            color: var(--dark);
            font-weight: 500;
            transition: all 0.3s ease;
            position: relative;
        }

        .nav-links a::after {
            content: '';
            position: absolute;
            bottom: -5px;
            left: 0;
            width: 0;
            height: 2px;
            background: linear-gradient(90deg, var(--primary-red), var(--primary-yellow));
            transition: width 0.3s ease;
        }

        .nav-links a:hover::after {
            width: 100%;
        }

        .nav-right {
            display: flex;
            gap: 20px;
            align-items: center;
        }

        .search-box {
            position: relative;
        }

        .search-icon {
            cursor: pointer;
            font-size: 20px;
            color: var(--dark);
            transition: transform 0.3s ease;
        }

        .search-icon:hover {
            transform: scale(1.1);
        }

        .search-input {
            position: absolute;
            right: 0;
            top: 50%;
            transform: translateY(-50%) scaleX(0);
            width: 250px;
            padding: 8px 15px;
            border: 2px solid var(--primary-yellow);
            border-radius: 25px;
            outline: none;
            transition: all 0.3s ease;
            opacity: 0;
        }

        .search-input.active {
            transform: translateY(-50%) scaleX(1);
            opacity: 1;
        }

        .lang-switcher {
            display: flex;
            gap: 10px;
            align-items: center;
        }

        .lang-btn {
            background: none;
            border: 2px solid transparent;
            cursor: pointer;
            padding: 5px 10px;
            border-radius: 5px;
            transition: all 0.3s ease;
            font-weight: 500;
        }

        .lang-btn:hover, .lang-btn.active {
            border-color: var(--primary-red);
            background: rgba(220, 38, 38, 0.1);
        }

        .login-btn {
            background: linear-gradient(135deg, var(--primary-red), #ff6b6b);
            color: white;
            border: none;
            padding: 10px 25px;
            border-radius: 25px;
            cursor: pointer;
            font-weight: 600;
            transition: all 0.3s ease;
            box-shadow: 0 4px 15px rgba(220, 38, 38, 0.3);
        }

        .login-btn:hover {
            transform: translateY(-2px);
            box-shadow: 0 6px 20px rgba(220, 38, 38, 0.4);
        }

        /* Hero Section */
        .hero {
            min-height: 100vh;
            background: linear-gradient(135deg, var(--primary-yellow) 0%, var(--primary-red) 100%);
            display: flex;
            align-items: center;
            justify-content: center;
            text-align: center;
            padding: 120px 5% 80px;
            position: relative;
            overflow: hidden;
        }

        .hero::before {
            content: '';
            position: absolute;
            top: -50%;
            right: -10%;
            width: 600px;
            height: 600px;
            background: rgba(255, 255, 255, 0.1);
            border-radius: 50%;
            animation: float 6s ease-in-out infinite;
        }

        .hero::after {
            content: '';
            position: absolute;
            bottom: -20%;
            left: -5%;
            width: 400px;
            height: 400px;
            background: rgba(255, 213, 0, 0.2);
            border-radius: 50%;
            animation: float 8s ease-in-out infinite reverse;
        }

        @keyframes float {
            0%, 100% { transform: translateY(0px); }
            50% { transform: translateY(-20px); }
        }

        .hero-content {
            position: relative;
            z-index: 1;
            max-width: 900px;
        }

        .hero h1 {
            font-size: 72px;
            font-weight: 800;
            color: white;
            margin-bottom: 20px;
            text-shadow: 2px 2px 4px rgba(0,0,0,0.2);
            animation: fadeInUp 1s ease;
        }

        .hero p {
            font-size: 24px;
            color: white;
            margin-bottom: 40px;
            font-weight: 300;
            animation: fadeInUp 1s ease 0.2s backwards;
        }

        .hero-buttons {
            display: flex;
            gap: 20px;
            justify-content: center;
            flex-wrap: wrap;
            animation: fadeInUp 1s ease 0.4s backwards;
        }

        .btn {
            padding: 15px 40px;
            border-radius: 30px;
            text-decoration: none;
            font-weight: 600;
            transition: all 0.3s ease;
            display: inline-flex;
            align-items: center;
            gap: 10px;
        }

        .btn-primary {
            background: white;
            color: var(--primary-red);
            box-shadow: 0 4px 15px rgba(0,0,0,0.2);
        }

        .btn-primary:hover {
            transform: translateY(-3px);
            box-shadow: 0 8px 25px rgba(0,0,0,0.3);
        }

        .btn-secondary {
            background: transparent;
            color: white;
            border: 2px solid white;
        }

        .btn-secondary:hover {
            background: white;
            color: var(--primary-red);
        }

        @keyframes fadeInUp {
            from {
                opacity: 0;
                transform: translateY(30px);
            }
            to {
                opacity: 1;
                transform: translateY(0);
            }
        }

        /* Quick Links Section */
        .quick-links {
            padding: 80px 5%;
            background: var(--gray);
        }

        .links-grid {
            display: grid;
            grid-template-columns: repeat(auto-fit, minmax(250px, 1fr));
            gap: 30px;
            max-width: 1200px;
            margin: 0 auto;
        }

        .link-card {
            background: white;
            padding: 40px 30px;
            border-radius: 20px;
            text-align: center;
            cursor: pointer;
            transition: all 0.3s ease;
            box-shadow: 0 4px 15px rgba(0,0,0,0.05);
            text-decoration: none;
            color: var(--dark);
        }

        .link-card:hover {
            transform: translateY(-10px);
            box-shadow: 0 12px 40px rgba(220, 38, 38, 0.15);
        }

        .link-card i {
            font-size: 48px;
            background: linear-gradient(135deg, var(--primary-red), var(--primary-yellow));
            -webkit-background-clip: text;
            -webkit-text-fill-color: transparent;
            margin-bottom: 15px;
        }

        .link-card h3 {
            font-size: 20px;
            font-weight: 600;
        }

        /* Section Styles */
        section {
            padding: 100px 5%;
        }

        .section-title {
            text-align: center;
            font-size: 42px;
            font-weight: 700;
            margin-bottom: 60px;
            background: linear-gradient(135deg, var(--primary-red), var(--primary-yellow));
            -webkit-background-clip: text;
            -webkit-text-fill-color: transparent;
            background-clip: text;
        }

        /* Features Section */
        .features {
            background: white;
        }

        .features-grid {
            display: grid;
            grid-template-columns: repeat(auto-fit, minmax(300px, 1fr));
            gap: 40px;
            max-width: 1200px;
            margin: 0 auto;
        }

        .feature-card {
            padding: 40px;
            border-radius: 20px;
            background: linear-gradient(135deg, #fff5f5, #fffbeb);
            border: 2px solid transparent;
            transition: all 0.3s ease;
            opacity: 0;
            transform: translateY(30px);
        }

        .feature-card.visible {
            opacity: 1;
            transform: translateY(0);
            transition: all 0.6s ease;
        }

        .feature-card:hover {
            border-color: var(--primary-yellow);
            transform: translateY(-5px);
            box-shadow: 0 10px 30px rgba(220, 38, 38, 0.1);
        }

        .feature-card i {
            font-size: 40px;
            color: var(--primary-red);
            margin-bottom: 20px;
        }

        .feature-card h3 {
            font-size: 22px;
            margin-bottom: 15px;
            color: var(--dark);
        }

        .feature-card p {
            color: #666;
            line-height: 1.6;
        }

        /* About Section */
        .about {
            background: linear-gradient(135deg, #fffbeb, #fff5f5);
        }

        .about-content {
            max-width: 1000px;
            margin: 0 auto;
            text-align: center;
            font-size: 18px;
            line-height: 1.8;
            color: #444;
        }

        /* Certificates Section */
        .certificates {
            background: white;
            overflow: hidden;
        }

        .certificates-slider {
            display: flex;
            gap: 30px;
            animation: scroll 30s linear infinite;
            width: fit-content;
        }

        .certificates-slider:hover {
            animation-play-state: paused;
        }

        @keyframes scroll {
            0% { transform: translateX(0); }
            100% { transform: translateX(-50%); }
        }

        .cert-card {
            flex-shrink: 0;
            width: 400px;
            height: 550px;
            border-radius: 15px;
            overflow: hidden;
            box-shadow: 0 10px 30px rgba(0,0,0,0.1);
            transition: all 0.3s ease;
            cursor: pointer;
        }

        .cert-card:hover {
            transform: scale(1.05);
            box-shadow: 0 15px 40px rgba(0,0,0,0.2);
        }

        .cert-card img {
            width: 100%;
            height: 100%;
            object-fit: cover;
        }

        /* Pricing Section */
        .pricing {
            background: linear-gradient(135deg, var(--primary-yellow), var(--primary-red));
            color: white;
        }

        .pricing .section-title {
            color: white;
        }

        .pricing-grid {
            display: grid;
            grid-template-columns: repeat(auto-fit, minmax(300px, 1fr));
            gap: 40px;
            max-width: 1000px;
            margin: 0 auto;
        }

        .pricing-card {
            background: white;
            color: var(--dark);
            padding: 50px 40px;
            border-radius: 20px;
            text-align: center;
            transition: all 0.3s ease;
            position: relative;
            overflow: hidden;
        }

        .pricing-card::before {
            content: '';
            position: absolute;
            top: 0;
            left: 0;
            width: 100%;
            height: 5px;
            background: linear-gradient(90deg, var(--primary-red), var(--primary-yellow));
        }

        .pricing-card:hover {
            transform: translateY(-10px);
            box-shadow: 0 20px 40px rgba(0,0,0,0.2);
        }

        .pricing-card h3 {
            font-size: 24px;
            margin-bottom: 20px;
        }

        .price {
            font-size: 48px;
            font-weight: 800;
            background: linear-gradient(135deg, var(--primary-red), var(--primary-yellow));
            -webkit-background-clip: text;
            -webkit-text-fill-color: transparent;
            margin-bottom: 10px;
        }

        .price-period {
            color: #666;
            font-size: 16px;
        }

        /* Conditions Section */
        .conditions {
            background: var(--gray);
        }

        .conditions-grid {
            display: grid;
            grid-template-columns: repeat(auto-fit, minmax(250px, 1fr));
            gap: 30px;
            max-width: 900px;
            margin: 0 auto;
        }

        .condition-item {
            text-align: center;
            padding: 30px;
        }

        .condition-item i {
            font-size: 40px;
            color: var(--primary-red);
            margin-bottom: 15px;
        }

        .condition-item h3 {
            font-size: 20px;
            margin-bottom: 10px;
        }

        /* Location Section */
        .location {
            background: white;
        }

        .location-content {
            max-width: 1000px;
            margin: 0 auto;
        }

        .map-container {
            border-radius: 20px;
            overflow: hidden;
            box-shadow: 0 10px 30px rgba(0,0,0,0.1);
            margin-top: 40px;
        }

        .map-container iframe {
            width: 100%;
            height: 450px;
            border: none;
        }

        .address-box {
            background: linear-gradient(135deg, var(--primary-red), var(--primary-yellow));
            color: white;
            padding: 40px;
            border-radius: 20px;
            text-align: center;
            margin-bottom: 40px;
        }

        .address-box h3 {
            font-size: 24px;
            margin-bottom: 15px;
        }

        /* FAQ Section */
        .faq {
            background: var(--gray);
        }

        .faq-container {
            max-width: 800px;
            margin: 0 auto;
        }

        .faq-item {
            background: white;
            margin-bottom: 20px;
            border-radius: 15px;
            overflow: hidden;
            box-shadow: 0 4px 15px rgba(0,0,0,0.05);
        }

        .faq-question {
            padding: 25px 30px;
            cursor: pointer;
            display: flex;
            justify-content: space-between;
            align-items: center;
            font-weight: 600;
            font-size: 18px;
            transition: all 0.3s ease;
        }

        .faq-question:hover {
            background: rgba(220, 38, 38, 0.05);
        }

        .faq-question i {
            transition: transform 0.3s ease;
            color: var(--primary-red);
        }

        .faq-item.active .faq-question i {
            transform: rotate(180deg);
        }

        .faq-answer {
            padding: 0 30px;
            max-height: 0;
            overflow: hidden;
            transition: all 0.3s ease;
            color: #666;
            line-height: 1.6;
        }

        .faq-item.active .faq-answer {
            padding: 0 30px 25px;
            max-height: 200px;
        }

        /* Contacts Section */
        .contacts {
            background: linear-gradient(135deg, var(--dark), #2a2a2a);
            color: white;
            text-align: center;
        }

        .contacts .section-title {
            color: white;
        }

        .contacts-grid {
            display: grid;
            grid-template-columns: repeat(auto-fit, minmax(250px, 1fr));
            gap: 40px;
            max-width: 800px;
            margin: 0 auto;
        }

        .contact-item {
            padding: 30px;
        }

        .contact-item i {
            font-size: 40px;
            background: linear-gradient(135deg, var(--primary-yellow), var(--primary-red));
            -webkit-background-clip: text;
            -webkit-text-fill-color: transparent;
            margin-bottom: 15px;
        }

        .contact-item a {
            color: white;
            text-decoration: none;
            font-size: 20px;
            font-weight: 600;
            transition: color 0.3s ease;
        }

        .contact-item a:hover {
            color: var(--primary-yellow);
        }

        .social-links {
            display: flex;
            justify-content: center;
            gap: 20px;
            margin-top: 40px;
        }

        .social-links a {
            width: 50px;
            height: 50px;
            border-radius: 50%;
            background: white;
            display: flex;
            align-items: center;
            justify-content: center;
            color: var(--primary-red);
            font-size: 24px;
            transition: all 0.3s ease;
        }

        .social-links a:hover {
            transform: translateY(-5px);
            background: var(--primary-yellow);
        }

        /* Footer */
        footer {
            background: var(--dark);
            color: white;
            text-align: center;
            padding: 30px;
            border-top: 1px solid rgba(255,255,255,0.1);
        }

        /* Modal */
        .modal {
            display: none;
            position: fixed;
            top: 0;
            left: 0;
            width: 100%;
            height: 100%;
            background: rgba(0,0,0,0.5);
            z-index: 2000;
            align-items: center;
            justify-content: center;
            backdrop-filter: blur(5px);
        }

        .modal.active {
            display: flex;
        }

        .modal-content {
            background: white;
            padding: 50px;
            border-radius: 20px;
            max-width: 450px;
            width: 90%;
            position: relative;
            animation: modalSlide 0.3s ease;
        }

        @keyframes modalSlide {
            from {
                opacity: 0;
                transform: translateY(-50px);
            }
            to {
                opacity: 1;
                transform: translateY(0);
            }
        }

        .modal-close {
            position: absolute;
            top: 20px;
            right: 20px;
            font-size: 30px;
            cursor: pointer;
            color: #999;
            transition: color 0.3s ease;
        }

        .modal-close:hover {
            color: var(--primary-red);
        }

        .modal h2 {
            margin-bottom: 30px;
            text-align: center;
            color: var(--dark);
        }

        .form-group {
            margin-bottom: 20px;
        }

        .form-group label {
            display: block;
            margin-bottom: 8px;
            font-weight: 500;
            color: #555;
        }

        .form-group input {
            width: 100%;
            padding: 12px 20px;
            border: 2px solid #ddd;
            border-radius: 10px;
            font-size: 16px;
            transition: border-color 0.3s ease;
        }

        .form-group input:focus {
            outline: none;
            border-color: var(--primary-red);
        }

        .submit-btn {
            width: 100%;
            padding: 15px;
            background: linear-gradient(135deg, var(--primary-red), #ff6b6b);
            color: white;
            border: none;
            border-radius: 10px;
            font-size: 16px;
            font-weight: 600;
            cursor: pointer;
            transition: all 0.3s ease;
        }

        .submit-btn:hover {
            transform: translateY(-2px);
            box-shadow: 0 6px 20px rgba(220, 38, 38, 0.3);
        }

        /* Responsive */
        @media (max-width: 768px) {
            .navbar {
                padding: 15px 5%;
            }

            .nav-links {
                display: none;
            }

            .hero h1 {
                font-size: 42px;
            }

            .hero p {
                font-size: 18px;
            }

            .section-title {
                font-size: 32px;
            }

            .cert-card {
                width: 300px;
                height: 420px;
            }

            .price {
                font-size: 36px;
            }
        }

        /* Scroll animations */
        .fade-in {
            opacity: 0;
            transform: translateY(30px);
            transition: all 0.6s ease;
        }

        .fade-in.visible {
            opacity: 1;
            transform: translateY(0);
        }
    </style>
</head>
<body>

    <!-- Navigation -->
    <nav class="navbar" id="navbar">
        <div class="logo">Tomiris School</div>
        <div class="nav-links">
            <a href="#home" data-lang="nav_home">Главная</a>
            <a href="#about" data-lang="nav_about">О школе</a>
            <a href="#features" data-lang="nav_features">Преимущества</a>
            <a href="#certificates" data-lang="nav_certificates">Сертификаты</a>
            <a href="#pricing" data-lang="nav_pricing">Цены</a>
            <a href="#faq" data-lang="nav_faq">FAQ</a>
            <a href="#contacts" data-lang="nav_contacts">Контакты</a>
        </div>
        <div class="nav-right">
            <div class="search-box">
                <i class="fas fa-search search-icon" onclick="toggleSearch()"></i>
                <input type="text" class="search-input" id="searchInput" placeholder="Поиск...">
            </div>
            <div class="lang-switcher">
                <button class="lang-btn active" onclick="changeLang('ru')">🇷🇺 RU</button>
                <button class="lang-btn" onclick="changeLang('uz')">🇺🇿 UZ</button>
                <button class="lang-btn" onclick="changeLang('en')">🇬🇧 EN</button>
            </div>
            <button class="login-btn" onclick="openModal()" data-lang="login">Войти</button>
        </div>
    </nav>

    <!-- Hero Section -->
    <section class="hero" id="home">
        <div class="hero-content">
            <h1>Tomiris School</h1>
            <p data-lang="hero_subtitle">Современная школа будущего в Бекабаде</p>
            <div class="hero-buttons">
                <a href="#about" class="btn btn-primary" data-lang="btn_more">
                    <i class="fas fa-arrow-down"></i> <span data-lang="btn_more_text">Узнать больше</span>
                </a>
                <a href="https://t.me/Tomirisschool_bot" target="_blank" class="btn btn-secondary">
                    <i class="fab fa-telegram"></i> <span data-lang="btn_bot">Telegram бот</span>
                </a>
                <a href="https://t.me/+YbVN9wZzUo04ZmUy" target="_blank" class="btn btn-secondary">
                    <i class="fas fa-users"></i> <span data-lang="btn_channel">Telegram канал</span>
                </a>
                <a href="https://www.instagram.com/tomirisschool" target="_blank" class="btn btn-secondary">
                    <i class="fab fa-instagram"></i> Instagram
                </a>
            </div>
        </div>
    </section>

    <!-- Quick Links -->
    <section class="quick-links">
        <div class="links-grid">
            <a href="#features" class="link-card">
                <i class="fas fa-graduation-cap"></i>
                <h3 data-lang="link_features">Что вы получите</h3>
            </a>
            <a href="#location" class="link-card">
                <i class="fas fa-map-marker-alt"></i>
                <h3 data-lang="link_location">Локация</h3>
            </a>
            <a href="#certificates" class="link-card">
                <i class="fas fa-certificate"></i>
                <h3 data-lang="link_certificates">Сертификаты</h3>
            </a>
            <a href="#pricing" class="link-card">
                <i class="fas fa-tags"></i>
                <h3 data-lang="link_pricing">Цены</h3>
            </a>
        </div>
    </section>

    <!-- Features Section -->
    <section class="features" id="features">
        <h2 class="section-title" data-lang="features_title">Что вы получите</h2>
        <div class="features-grid">
            <div class="feature-card">
                <i class="fas fa-book-reader"></i>
                <h3 data-lang="feat_1_title">Углубленное обучение</h3>
                <p data-lang="feat_1_desc">Качественное образование с углубленным изучением всех предметов</p>
            </div>
            <div class="feature-card">
                <i class="fas fa-laptop-code"></i>
                <h3 data-lang="feat_2_title">IT-технологии</h3>
                <p data-lang="feat_2_desc">Современные электронные доски и цифровые технологии в обучении</p>
            </div>
            <div class="feature-card">
                <i class="fas fa-chalkboard-teacher"></i>
                <h3 data-lang="feat_3_title">Обучение на русском</h3>
                <p data-lang="feat_3_desc">Все предметы преподаются на русском языке</p>
            </div>
            <div class="feature-card">
                <i class="fas fa-briefcase"></i>
                <h3 data-lang="feat_4_title">Подготовка к профессии</h3>
                <p data-lang="feat_4_desc">Готовим учеников к будущей карьере и поступлению в вузы</p>
            </div>
            <div class="feature-card">
                <i class="fas fa-users"></i>
                <h3 data-lang="feat_5_title">Небольшие группы</h3>
                <p data-lang="feat_5_desc">12-15 учеников в группе для лучшего усвоения материала</p>
            </div>
            <div class="feature-card">
                <i class="fas fa-utensils"></i>
                <h3 data-lang="feat_6_title">2-разовое питание</h3>
                <p data-lang="feat_6_desc">Полноценное здоровое питание для учеников</p>
            </div>
        </div>
    </section>

    <!-- About Section -->
    <section class="about" id="about">
        <h2 class="section-title" data-lang="about_title">О школе</h2>
        <div class="about-content">
            <p data-lang="about_text">
                Tomiris School — это современная частная общеобразовательная школа в городе Бекабад. 
                Мы принимаем учащихся с 5 по 11 классы. В ближайшее время планируется открытие начальных классов.
                <br><br>
                Наша цель — превращение знаний в результат через современные методы преподавания. 
                Мы создаем комфортную образовательную среду, где каждый ученик может раскрыть свой потенциал.
                <br><br>
                <strong>График работы:</strong> 08:30 – 16:30
            </p>
        </div>
    </section>

    <!-- Certificates Section -->
    <section class="certificates" id="certificates">
        <h2 class="section-title" data-lang="cert_title">Наша гордость</h2>
        <p style="text-align: center; margin-bottom: 40px; color: #666; font-size: 18px;" data-lang="cert_subtitle">
            Государственные и внутренние сертификаты наших учеников
        </p>
        <div class="certificates-slider">
            <!-- Duplicate certificates for infinite scroll -->
            <div class="cert-card"><img src="certificate1.jpg" alt="Certificate 1"></div>
            <div class="cert-card"><img src="certificate2.jpg" alt="Certificate 2"></div>
            <div class="cert-card"><img src="certificate3.jpg" alt="Certificate 3"></div>
            <div class="cert-card"><img src="certificate4.jpg" alt="Certificate 4"></div>
            <div class="cert-card"><img src="certificate5.jpg" alt="Certificate 5"></div>
            <!-- Duplicate for infinite scroll -->
            <div class="cert-card"><img src="certificate1.jpg" alt="Certificate 1"></div>
            <div class="cert-card"><img src="certificate2.jpg" alt="Certificate 2"></div>
            <div class="cert-card"><img src="certificate3.jpg" alt="Certificate 3"></div>
            <div class="cert-card"><img src="certificate4.jpg" alt="Certificate 4"></div>
            <div class="cert-card"><img src="certificate5.jpg" alt="Certificate 5"></div>
        </div>
    </section>

    <!-- Pricing Section -->
    <section class="pricing" id="pricing">
        <h2 class="section-title" data-lang="pricing_title">Стоимость обучения</h2>
        <div class="pricing-grid">
            <div class="pricing-card">
                <h3 data-lang="price_primary">Начальные классы</h3>
                <div class="price">500 000</div>
                <div class="price-period" data-lang="price_month">сум / месяц</div>
            </div>
            <div class="pricing-card">
                <h3 data-lang="price_secondary">Старшие классы (5-11)</h3>
                <div class="price">1 800 000</div>
                <div class="price-period" data-lang="price_month">сум / месяц</div>
            </div>
            <div class="pricing-card">
                <h3 data-lang="price_prep">Подготовительные классы</h3>
                <div class="price">500 000</div>
                <div class="price-period" data-lang="price_month">сум / месяц</div>
            </div>
        </div>
    </section>

    <!-- Location Section -->
    <section class="location" id="location">
        <h2 class="section-title" data-lang="location_title">Наша локация</h2>
        <div class="location-content">
            <div class="address-box">
                <h3><i class="fas fa-map-pin"></i> <span data-lang="address">Адрес</span></h3>
                <p style="font-size: 20px;">
                    г. Бекабад, махалля Мукимий<br>
                    ул. Ахиллик (Бирлик), дом 310
                </p>
            </div>
            <div class="map-container">
                <iframe src="https://www.google.com/maps/embed?pb=!1m18!1m12!1m3!1d47636.12345678901!2d69.3456789!3d40.2345678!2m3!1f0!2f0!3f0!3m2!1i1024!2i768!4f13.1!3m3!1m2!1s0x0%3A0x0!2zNDDCsDE0JzA0LjQiTiA2OcKwMjAnNDQuNCJF!5e0!3m2!1sru!2s!4v1234567890123!5m2!1sru!2s" allowfullscreen="" loading="lazy"></iframe>
            </div>
        </div>
    </section>

    <!-- FAQ Section -->
    <section class="faq" id="faq">
        <h2 class="section-title" data-lang="faq_title">Часто задаваемые вопросы</h2>
        <div class="faq-container">
            <div class="faq-item">
                <div class="faq-question" onclick="toggleFaq(this)">
                    <span data-lang="faq_1_q">С какого класса принимают детей?</span>
                    <i class="fas fa-chevron-down"></i>
                </div>
                <div class="faq-answer">
                    <p data-lang="faq_1_a">Школа приглашает учащихся 5–11 классов. В ближайшее время планируется открытие начальных классов.</p>
                </div>
            </div>
            <div class="faq-item">
                <div class="faq-question" onclick="toggleFaq(this)">
                    <span data-lang="faq_2_q">Каков график учебного года?</span>
                    <i class="fas fa-chevron-down"></i>
                </div>
                <div class="faq-answer">
                    <p data-lang="faq_2_a">Учебный год начинается в сентябре.</p>
                </div>
            </div>
            <div class="faq-item">
                <div class="faq-question" onclick="toggleFaq(this)">
                    <span data-lang="faq_3_q">Какова цель обучения?</span>
                    <i class="fas fa-chevron-down"></i>
                </div>
                <div class="faq-answer">
                    <p data-lang="faq_3_a">Превращение знаний в результат через современные методы.</p>
                </div>
            </div>
            <div class="faq-item">
                <div class="faq-question" onclick="toggleFaq(this)">
                    <span data-lang="faq_4_q">Кто руководит школой?</span>
                    <i class="fas fa-chevron-down"></i>
                </div>
                <div class="faq-answer">
                    <p data-lang="faq_4_a">Садикова Дильбар Юсупжоновна.</p>
                </div>
            </div>
            <div class="faq-item">
                <div class="faq-question" onclick="toggleFaq(this)">
                    <span data-lang="faq_5_q">Когда открылась школа?</span>
                    <i class="fas fa-chevron-down"></i>
                </div>
                <div class="faq-answer">
                    <p data-lang="faq_5_a">С 2024 года.</p>
                </div>
            </div>
            <div class="faq-item">
                <div class="faq-question" onclick="toggleFaq(this)">
                    <span data-lang="faq_6_q">Как записаться?</span>
                    <i class="fas fa-chevron-down"></i>
                </div>
                <div class="faq-answer">
                    <p data-lang="faq_6_a">Через Instagram и объявления о наборе.</p>
                </div>
            </div>
        </div>
    </section>

    <!-- Contacts Section -->
    <section class="contacts" id="contacts">
        <h2 class="section-title" data-lang="contacts_title">Контакты</h2>
        <div class="contacts-grid">
            <div class="contact-item">
                <i class="fas fa-phone-alt"></i>
                <div>
                    <a href="tel:+998909549215">+998 (90) 954-92-15</a>
                </div>
            </div>
            <div class="contact-item">
                <i class="fas fa-phone-alt"></i>
                <div>
                    <a href="tel:+998900004987">+998 (90) 000-49-87</a>
                </div>
            </div>
        </div>
        <div class="social-links">
            <a href="https://t.me/Tomirisschool_bot" target="_blank" title="Telegram Bot">
                <i class="fab fa-telegram-plane"></i>
            </a>
            <a href="https://t.me/+YbVN9wZzUo04ZmUy" target="_blank" title="Telegram Channel">
                <i class="fas fa-users"></i>
            </a>
            <a href="https://www.instagram.com/tomirisschool" target="_blank" title="Instagram">
                <i class="fab fa-instagram"></i>
            </a>
        </div>
    </section>

    <!-- Footer -->
    <footer>
        <p>&copy; 2024 Tomiris School. <span data-lang="footer_rights">Все права защищены</span></p>
    </footer>

    <!-- Login Modal -->
    <div class="modal" id="loginModal">
        <div class="modal-content">
            <span class="modal-close" onclick="closeModal()">&times;</span>
            <h2 data-lang="modal_title">Вход в личный кабинет</h2>
            <form onsubmit="handleLogin(event)">
                <div class="form-group">
                    <label data-lang="login_label">Логин</label>
                    <input type="text" required>
                </div>
                <div class="form-group">
                    <label data-lang="password_label">Пароль</label>
                    <input type="password" required>
                </div>
                <button type="submit" class="submit-btn" data-lang="btn_login">Войти</button>
            </form>
        </div>
    </div>

    <script>
        // Translations
        const translations = {
            ru: {
                nav_home: 'Главная',
                nav_about: 'О школе',
                nav_features: 'Преимущества',
                nav_certificates: 'Сертификаты',
                nav_pricing: 'Цены',
                nav_faq: 'FAQ',
                nav_contacts: 'Контакты',
                login: 'Войти',
                hero_subtitle: 'Современная школа будущего в Бекабаде',
                btn_more: 'Узнать больше',
                btn_more_text: 'Узнать больше',
                btn_bot: 'Telegram бот',
                btn_channel: 'Telegram канал',
                link_features: 'Что вы получите',
                link_location: 'Локация',
                link_certificates: 'Сертификаты',
                link_pricing: 'Цены',
                features_title: 'Что вы получите',
                feat_1_title: 'Углубленное обучение',
                feat_1_desc: 'Качественное образование с углубленным изучением всех предметов',
                feat_2_title: 'IT-технологии',
                feat_2_desc: 'Современные электронные доски и цифровые технологии в обучении',
                feat_3_title: 'Обучение на русском',
                feat_3_desc: 'Все предметы преподаются на русском языке',
                feat_4_title: 'Подготовка к профессии',
                feat_4_desc: 'Готовим учеников к будущей карьере и поступлению в вузы',
                feat_5_title: 'Небольшие группы',
                feat_5_desc: '12-15 учеников в группе для лучшего усвоения материала',
                feat_6_title: '2-разовое питание',
                feat_6_desc: 'Полноценное здоровое питание для учеников',
                about_title: 'О школе',
                about_text: 'Tomiris School — это современная частная общеобразовательная школа в городе Бекабад. Мы принимаем учащихся с 5 по 11 классы. В ближайшее время планируется открытие начальных классов.<br><br>Наша цель — превращение знаний в результат через современные методы преподавания. Мы создаем комфортную образовательную среду, где каждый ученик может раскрыть свой потенциал.<br><br><strong>График работы:</strong> 08:30 – 16:30',
                cert_title: 'Наша гордость',
                cert_subtitle: 'Государственные и внутренние сертификаты наших учеников',
                pricing_title: 'Стоимость обучения',
                price_primary: 'Начальные классы',
                price_secondary: 'Старшие классы (5-11)',
                price_prep: 'Подготовительные классы',
                price_month: 'сум / месяц',
                location_title: 'Наша локация',
                address: 'Адрес',
                faq_title: 'Часто задаваемые вопросы',
                faq_1_q: 'С какого класса принимают детей?',
                faq_1_a: 'Школа приглашает учащихся 5–11 классов. В ближайшее время планируется открытие начальных классов.',
                faq_2_q: 'Каков график учебного года?',
                faq_2_a: 'Учебный год начинается в сентябре.',
                faq_3_q: 'Какова цель обучения?',
                faq_3_a: 'Превращение знаний в результат через современные методы.',
                faq_4_q: 'Кто руководит школой?',
                faq_4_a: 'Садикова Дильбар Юсупжоновна.',
                faq_5_q: 'Когда открылась школа?',
                faq_5_a: 'С 2024 года.',
                faq_6_q: 'Как записаться?',
                faq_6_a: 'Через Instagram и объявления о наборе.',
                contacts_title: 'Контакты',
                footer_rights: 'Все права защищены',
                modal_title: 'Вход в личный кабинет',
                login_label: 'Логин',
                password_label: 'Пароль',
                btn_login: 'Войти'
            },
            uz: {
                nav_home: 'Bosh sahifa',
                nav_about: 'Maktab haqida',
                nav_features: 'Afzalliklar',
                nav_certificates: 'Sertifikatlar',
                nav_pricing: 'Narxlar',
                nav_faq: 'FAQ',
                nav_contacts: 'Aloqa',
                login: 'Kirish',
                hero_subtitle: 'Bekoboddagi zamonaviy kelajak maktabi',
                btn_more: 'Batafsil',
                btn_more_text: 'Batafsil',
                btn_bot: 'Telegram bot',
                btn_channel: 'Telegram kanal',
                link_features: 'Nima olasiz',
                link_location: 'Joylashuv',
                link_certificates: 'Sertifikatlar',
                link_pricing: 'Narxlar',
                features_title: 'Nima olasiz',
                feat_1_title: 'Chuqurlashtirilgan ta\'lim',
                feat_1_desc: 'Barcha fanlarni chuqur o\'rganish bilan sifatli ta\'lim',
                feat_2_title: 'IT-texnologiyalar',
                feat_2_desc: 'Zamonaviy elektron doskalar va raqamli texnologiyalar',
                feat_3_title: 'Rus tilida ta\'lim',
                feat_3_desc: 'Barcha fanlar rus tilida o\'qitiladi',
                feat_4_title: 'Kasbga tayyorlash',
                feat_4_desc: 'O\'quvchilarni kelajakdagi faoliyat va oliygohga kirishga tayyorlaymiz',
                feat_5_title: 'Kichik guruhlar',
                feat_5_desc: 'Guruhda 12-15 o\'quvchi - materialni yaxshi o\'zlashtirish uchun',
                feat_6_title: '2 mahal ovqat',
                feat_6_desc: 'O\'quvchilar uchun to\'liq sog\'lom ovqatlanish',
                about_title: 'Maktab haqida',
                about_text: 'Tomiris School - Bekobod shahridagi zamonaviy xususiy umumta\'lim maktabi. Biz 5-11 sinf o\'quvchilarini qabul qilamiz. Yaqin kelajakda boshlang\'ich sinflarni ochish rejalashtirilgan.<br><br>Bizning maqsadimiz - zamonaviy o\'qitish usullari orqali bilimlarni natijaga aylantirish. Biz har bir o\'quvchi o\'z salohiyatini ochib beradigan qulay ta\'lim muhitini yaratamiz.<br><br><strong>Ish vaqti:</strong> 08:30 – 16:30',
                cert_title: 'Bizning faxrimiz',
                cert_subtitle: 'O\'quvchilarimizning davlat va ichki sertifikatlari',
                pricing_title: 'O\'qish narxi',
                price_primary: 'Boshlang\'ich sinflar',
                price_secondary: 'Yuqori sinflar (5-11)',
                price_prep: 'Tayyorlov sinflari',
                price_month: 'so\'m / oy',
                location_title: 'Bizning joylashuv',
                address: 'Manzil',
                faq_title: 'Tez-tez beriladigan savollar',
                faq_1_q: 'Bolalarni nechanchi sinfdan qabul qilasiz?',
                faq_1_a: 'Maktab 5-11 sinf o\'quvchilarini qabul qiladi. Yaqin kelajakda boshlang\'ich sinflarni ochish rejalashtirilgan.',
                faq_2_q: 'O\'quv yili rejasi qanday?',
                faq_2_a: 'O\'quv yili sentyabr oyida boshlanadi.',
                faq_3_q: 'Ta\'limning maqsadi nima?',
                faq_3_a: 'Zamonaviy usullar orqali bilimlarni natijaga aylantirish.',
                faq_4_q: 'Maktabga kim rahbarlik qiladi?',
                faq_4_a: 'Sadiqova Dilbar Yusupjonovna.',
                faq_5_q: 'Maktab qachon ochilgan?',
                faq_5_a: '2024 yildan.',
                faq_6_q: 'Qanday ro\'yxatdan o\'tish mumkin?',
                faq_6_a: 'Instagram va e\'lonlar orqali.',
                contacts_title: 'Aloqa',
                footer_rights: 'Barcha huquqlar himoyalangan',
                modal_title: 'Shaxsiy kabinetga kirish',
                login_label: 'Login',
                password_label: 'Parol',
                btn_login: 'Kirish'
            },
            en: {
                nav_home: 'Home',
                nav_about: 'About',
                nav_features: 'Features',
                nav_certificates: 'Certificates',
                nav_pricing: 'Pricing',
                nav_faq: 'FAQ',
                nav_contacts: 'Contacts',
                login: 'Login',
                hero_subtitle: 'Modern future school in Bekabad',
                btn_more: 'Learn More',
                btn_more_text: 'Learn More',
                btn_bot: 'Telegram Bot',
                btn_channel: 'Telegram Channel',
                link_features: 'What You Get',
                link_location: 'Location',
                link_certificates: 'Certificates',
                link_pricing: 'Pricing',
                features_title: 'What You Get',
                feat_1_title: 'In-depth Learning',
                feat_1_desc: 'Quality education with in-depth study of all subjects',
                feat_2_title: 'IT Technologies',
                feat_2_desc: 'Modern electronic boards and digital technologies',
                feat_3_title: 'Russian Language',
                feat_3_desc: 'All subjects are taught in Russian',
                feat_4_title: 'Career Preparation',
                feat_4_desc: 'Preparing students for future careers and university entrance',
                feat_5_title: 'Small Groups',
                feat_5_desc: '12-15 students per group for better learning',
                feat_6_title: '2 Meals Daily',
                feat_6_desc: 'Full healthy nutrition for students',
                about_title: 'About School',
                about_text: 'Tomiris School is a modern private secondary school in Bekabad. We accept students from 5th to 11th grades. Opening of primary classes is planned soon.<br><br>Our goal is turning knowledge into results through modern teaching methods. We create a comfortable educational environment where every student can reveal their potential.<br><br><strong>Working hours:</strong> 08:30 – 16:30',
                cert_title: 'Our Pride',
                cert_subtitle: 'State and internal certificates of our students',
                pricing_title: 'Tuition Fees',
                price_primary: 'Primary Classes',
                price_secondary: 'Secondary Classes (5-11)',
                price_prep: 'Preparatory Classes',
                price_month: 'UZS / month',
                location_title: 'Our Location',
                address: 'Address',
                faq_title: 'Frequently Asked Questions',
                faq_1_q: 'From which grade do you accept children?',
                faq_1_a: 'The school accepts students from 5th to 11th grades. Opening of primary classes is planned soon.',
                faq_2_q: 'What is the academic year schedule?',
                faq_2_a: 'The academic year starts in September.',
                faq_3_q: 'What is the goal of education?',
                faq_3_a: 'Turning knowledge into results through modern methods.',
                faq_4_q: 'Who heads the school?',
                faq_4_a: 'Sadikova Dilbar Yusupjonovna.',
                faq_5_q: 'When did the school open?',
                faq_5_a: 'Since 2024.',
                faq_6_q: 'How to enroll?',
                faq_6_a: 'Through Instagram and enrollment announcements.',
                contacts_title: 'Contacts',
                footer_rights: 'All rights reserved',
                modal_title: 'Login to Personal Account',
                login_label: 'Login',
                password_label: 'Password',
                btn_login: 'Login'
            }
        };

        let currentLang = 'ru';

        function changeLang(lang) {
            currentLang = lang;
            document.querySelectorAll('.lang-btn').forEach(btn => {
                btn.classList.remove('active');
            });
            event.target.classList.add('active');
            
            document.querySelectorAll('[data-lang]').forEach(element => {
                const key = element.getAttribute('data-lang');
                if (translations[lang][key]) {
                    if (element.tagName === 'INPUT' || element.tagName === 'TEXTAREA') {
                        element.placeholder = translations[lang][key];
                    } else {
                        element.innerHTML = translations[lang][key];
                    }
                }
            });
        }

        // Navbar scroll effect
        window.addEventListener('scroll', () => {
            const navbar = document.getElementById('navbar');
            if (window.scrollY > 50) {
                navbar.classList.add('scrolled');
            } else {
                navbar.classList.remove('scrolled');
            }
        });

        // Search toggle
        function toggleSearch() {
            const searchInput = document.getElementById('searchInput');
            searchInput.classList.toggle('active');
            if (searchInput.classList.contains('active')) {
                searchInput.focus();
            }
        }

        // Modal functions
        function openModal() {
            document.getElementById('loginModal').classList.add('active');
        }

        function closeModal() {
            document.getElementById('loginModal').classList.remove('active');
        }

        function handleLogin(e) {
            e.preventDefault();
            alert('Вход выполнен успешно! / Tizimga kirish muvaffaqiyatli amalga oshirildi!');
            closeModal();
        }

        // FAQ toggle
        function toggleFaq(element) {
            const item = element.parentElement;
            const allItems = document.querySelectorAll('.faq-item');
            
            allItems.forEach(faq => {
                if (faq !== item) {
                    faq.classList.remove('active');
                }
            });
            
            item.classList.toggle('active');
        }

        // Scroll animations
        const observerOptions = {
            threshold: 0.1,
            rootMargin: '0px 0px -50px 0px'
        };

        const observer = new IntersectionObserver((entries) => {
            entries.forEach(entry => {
                if (entry.isIntersecting) {
                    entry.target.classList.add('visible');
                }
            });
        }, observerOptions);

        document.querySelectorAll('.feature-card, .fade-in').forEach(el => {
            observer.observe(el);
        });

        // Close modal on outside click
        window.onclick = function(event) {
            const modal = document.getElementById('loginModal');
            if (event.target === modal) {
                closeModal();
            }
        }
    </script>
</body>
</html>
