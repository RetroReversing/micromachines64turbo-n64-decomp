/* Returns how many voice slots this voice record may allocate. */
s32 getVoiceRecLimit(VoiceRec *voiceRec) {
    return voiceRec->limit;
}
