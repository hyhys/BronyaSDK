#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MessageContentBlock__BlockType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65856u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MessageContentBlock__BlockType : ::System::Int32 {
    None = 0,
    PlainText = 1,
    Emoji = 2,
    Hyperlink = 3,
    Goto = 4,
    Image = 5,
    Raid = 6,
    Video = 7,
    Link = 8,
    Invite = 9,
    SocialPlay = 10,
    PlanetFes = 11,
    Trade = 12,
    SuggestionPlainText = 13,
    AvatarGrowth = 14,
    SelectGrowthTarget = 15,
    LightConeRecommend = 16,
    RelicRank = 17,
    RelicRecommend = 18,
    ChallengeTeam = 19,
    ChallengePeakTeam = 20,
    TeamBuild = 21,
    Quest = 22,
    QuickFunction = 23,
    RelicExplain = 24,
    TeamExplain = 25,
    PamTouch = 26,
    Context = 27,
    Feedback = 28,
    Suggestion = 29,
    Typing = 30,
};
static_assert(sizeof(MessageContentBlock__BlockType) == 0x4, "MessageContentBlock__BlockType enum size mismatch");
} // namespace RPG::Client
