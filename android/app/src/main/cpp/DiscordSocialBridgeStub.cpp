#include <jni.h>

// Build-only fallback: Discord Social SDK functionality is unavailable until its
// original proprietary binaries and headers are supplied locally.
extern "C" JNIEXPORT jboolean JNICALL
Java_com_auralis_music_data_network_discord_DiscordSocialClient_nativeInitialize(
    JNIEnv*, jobject, jlong
) {
    return JNI_FALSE;
}

extern "C" JNIEXPORT void JNICALL
Java_com_auralis_music_data_network_discord_DiscordSocialClient_nativeUpdatePresence(
    JNIEnv*, jobject,
    jstring, jstring, jstring, jstring, jstring, jstring, jstring, jstring,
    jboolean, jlong, jlong, jboolean, jstring
) {}

extern "C" JNIEXPORT void JNICALL
Java_com_auralis_music_data_network_discord_DiscordSocialClient_nativeSetOnlineStatus(
    JNIEnv*, jobject, jint
) {}

extern "C" JNIEXPORT void JNICALL
Java_com_auralis_music_data_network_discord_DiscordSocialClient_nativeAuthorize(
    JNIEnv*, jobject
) {}

extern "C" JNIEXPORT void JNICALL
Java_com_auralis_music_data_network_discord_DiscordSocialClient_nativeResumeAuthorization(
    JNIEnv*, jobject, jstring, jstring, jlong
) {}

extern "C" JNIEXPORT void JNICALL
Java_com_auralis_music_data_network_discord_DiscordSocialClient_nativeClearPresence(
    JNIEnv*, jobject
) {}

extern "C" JNIEXPORT void JNICALL
Java_com_auralis_music_data_network_discord_DiscordSocialClient_nativePumpCallbacks(
    JNIEnv*, jobject
) {}
