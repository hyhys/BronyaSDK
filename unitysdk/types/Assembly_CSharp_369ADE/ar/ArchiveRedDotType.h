#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ArchiveRedDotType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65001u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ArchiveRedDotType : ::System::Int32 {
    None = 0,
    Avatar = 1,
    Monster = 2,
    LightCone = 3,
    Relic = 4,
    Noun = 5,
    AvatarVoice = 6,
    AvatarVoiceTab = 7,
    AvatarStory = 8,
    AvatarStoryTab = 9,
    AvatarChangeInfo = 10,
};
static_assert(sizeof(ArchiveRedDotType) == 0x4, "ArchiveRedDotType enum size mismatch");
} // namespace RPG::Client
