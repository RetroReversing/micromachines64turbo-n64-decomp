void drawRaceScene(s16, s16, u8); /* matched callee */
/* Draws one depth band of the race scene: a full drawRaceScene pass with the track map and objects included. */ void drawDepthBand(s16 depthMin, s16 depthMax) {
    drawRaceScene(depthMin, depthMax, 0U);
}
