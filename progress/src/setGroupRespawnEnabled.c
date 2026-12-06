/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 groupRespawnEnabled;

/* Sets the flag that controls whether segment groups respawn their objects. */ void setGroupRespawnEnabled(s8 enabled) {
    groupRespawnEnabled = enabled;
}
