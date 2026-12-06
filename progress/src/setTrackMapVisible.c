/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 showTrackMapFlag;

/* Sets the flag that controls whether the track map is drawn. */ void setTrackMapVisible(s8 visible) {
    showTrackMapFlag = visible;
}
