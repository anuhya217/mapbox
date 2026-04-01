import mapboxgl from "mapbox-gl";
import { useEffect } from "react";

// 👇 ADD HERE
console.log("TOKEN:", process.env.REACT_APP_MAPBOX_TOKEN);

mapboxgl.accessToken = process.env.REACT_APP_MAPBOX_TOKEN;

const Map = () => {
  useEffect(() => {
    const map = new mapboxgl.Map({
      container: "map",
      style: "mapbox://styles/mapbox/streets-v11",
      center: [78.4867, 17.3850],
      zoom: 10,
    });

    new mapboxgl.Marker()
      .setLngLat([78.4867, 17.3850])
      .setPopup(
        new mapboxgl.Popup().setHTML("<h3>Hyderabad</h3>")
      )
      .addTo(map);

  }, []);

  return <div id="map" style={{ height: "500px" }} />;
};

export default Map;