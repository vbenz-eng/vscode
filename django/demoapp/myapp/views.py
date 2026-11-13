from django.shortcuts import render


def home(request):
    name = ""
    if request.method == "POST":
        name = request.POST.get("name", "Ben Sam").strip() or "Ben Sam"
    else:
        name = "Ben Sam"

    context = {
        "name": name,
        "numbers": [1, 2, 3, 4, 5],
        "is_logged_in": True,
    }
    return render(request, "home.html", context)


def next(request):
    random_num = ""
    if request.method == "POST":
        random_num = request.POST.get("random_num", "")

    context = {
        "random_num": random_num,
    }
    return render(request, "next.html", context)

