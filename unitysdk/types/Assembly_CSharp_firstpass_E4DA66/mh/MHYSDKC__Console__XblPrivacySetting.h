#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct MHYSDKC__Console__XblPrivacySetting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48018u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MHYSDKC__Console__XblPrivacySetting : ::System::Int32 {
    Unknown = 0,
    ShareFriendList = 1,
    ShareGameHistory = 2,
    CommunicateUsingTextAndVoice = 3,
    SharePresence = 4,
    ShareProfile = 5,
    ShareVideoAndMusicStatus = 6,
    CommunicateUsingVideo = 7,
    CollectVoiceData = 8,
    ShareXboxMusicActivity = 9,
    ShareExerciseInfo = 11,
    ShareIdentity = 12,
    ShareIdentityInGame = 13,
    ShareRecordedGameSessions = 14,
    CollectLiveTvData = 15,
    CollectXboxVideoData = 16,
    ShareIdentityTransitively = 17,
    ShareVideoHistory = 18,
    ShareMusicHistory = 19,
    AllowUserCreatedContentViewing = 20,
    AllowProfileViewing = 21,
    ShowRealTimeActivity = 22,
    CollectVoiceDataXboxOneFull = 23,
    CanShareIdentity = 24,
    ShareContentToExternalNetworks = 25,
    CollectVoiceSearchData = 26,
    ShareClubMembership = 27,
    CollectVoiceGameChatData = 28,
    ShareActivityFeed = 29,
    CommunicateDuringCrossNetworkPlay = 30,
};
static_assert(sizeof(MHYSDKC__Console__XblPrivacySetting) == 0x4, "MHYSDKC__Console__XblPrivacySetting enum size mismatch");
} // namespace MiHoYo::SDK
