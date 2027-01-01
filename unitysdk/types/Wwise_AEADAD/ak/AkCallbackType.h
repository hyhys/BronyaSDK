#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AkCallbackType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46628u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AkCallbackType : ::System::Int32 {
    AK_EndOfEvent = 1,
    AK_EndOfDynamicSequenceItem = 2,
    AK_Marker = 4,
    AK_Duration = 8,
    AK_SpeakerVolumeMatrix = 16,
    AK_Starvation = 32,
    AK_MusicPlaylistSelect = 64,
    AK_MusicPlayStarted = 128,
    AK_MusicSyncBeat = 256,
    AK_MusicSyncBar = 512,
    AK_MusicSyncEntry = 1024,
    AK_MusicSyncExit = 2048,
    AK_MusicSyncGrid = 4096,
    AK_MusicSyncUserCue = 8192,
    AK_MusicSyncPoint = 16384,
    AK_MusicSyncAll = 32512,
    AK_MIDIEvent = 65536,
    AK_CallbackBits = 1048575,
    AK_EnableGetSourcePlayPosition = 1048576,
    AK_EnableGetMusicPlayPosition = 2097152,
    AK_EnableGetSourceStreamBuffering = 4194304,
    AK_Monitoring = 536870912,
    AK_Bank = 1073741824,
    AK_AudioInterruption = 570425344,
    AK_AudioSourceChange = 587202560,
};
static_assert(sizeof(AkCallbackType) == 0x4, "AkCallbackType enum size mismatch");
