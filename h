exports.dialogflowWebhook = (req, res) => {
  const tracks = [
    { track: "Tame Impala – The Less I Know the Better", genre: "Indie Rock" },
    { track: "Daft Punk – Harder Better Faster Stronger", genre: "Electronic" },
    { track: "Kendrick Lamar – HUMBLE", genre: "Hip-Hop" },
    { track: "Nirvana – Smells Like Teen Spirit", genre: "Grunge" },
    { track: "Billie Eilish – bad guy", genre: "Pop" },
    { track: "Hans Zimmer – Time", genre: "Soundtrack" }
  ];

  // случайный выбор
  const suggestion = tracks[Math.floor(Math.random() * tracks.length)];

  const response = {
    fulfillmentText: `Попробуй послушать: ${suggestion.track}. Жанр: ${suggestion.genre}.`
  };

  res.json(response);
};
