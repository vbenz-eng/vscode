import shutil
import sys
from datetime import datetime as time

import yt_dlp
from yt_dlp.utils import DownloadError

url = input("Enter the URL of the video you want to download: ")
start = time.now()
has_ffmpeg = shutil.which("ffmpeg") is not None
ydl_options = {
    "format": "bestvideo+bestaudio/best" if has_ffmpeg else "best[ext=mp4]/best",
    "merge_output_format": "mp4",
}
if not has_ffmpeg:
    print("ffmpeg was not found; downloading the best single-file format instead.")

try:
    yt_dlp.YoutubeDL(ydl_options).download([url])
except DownloadError as error:
    sys.exit(f"Download failed: {error}")

stop = time.now()
time_taken = stop - start
print(f'Time taken: {time_taken}')