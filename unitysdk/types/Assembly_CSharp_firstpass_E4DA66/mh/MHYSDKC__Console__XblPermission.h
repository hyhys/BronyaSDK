#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct MHYSDKC__Console__XblPermission_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48010u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MHYSDKC__Console__XblPermission : ::System::Int32 {
    Unknown = 0,
    CommunicateUsingText = 1000,
    CommunicateUsingVideo = 1001,
    CommunicateUsingVoice = 1002,
    ViewTargetProfile = 1004,
    ViewTargetGameHistory = 1005,
    ViewTargetVideoHistory = 1006,
    ViewTargetMusicHistory = 1007,
    ViewTargetExerciseInfo = 1009,
    ViewTargetPresence = 1011,
    ViewTargetVideoStatus = 1012,
    ViewTargetMusicStatus = 1013,
    PlayMultiplayer = 1014,
    ViewTargetUserCreatedContent = 1018,
    BroadcastWithTwitch = 1019,
    WriteComment = 1022,
    ShareItem = 1024,
    ShareTargetContentToExternalNetworks = 1025,
};
static_assert(sizeof(MHYSDKC__Console__XblPermission) == 0x4, "MHYSDKC__Console__XblPermission enum size mismatch");
} // namespace MiHoYo::SDK
