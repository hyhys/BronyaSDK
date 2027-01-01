#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BackGroundMusicGroupType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13252u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BackGroundMusicGroupType : ::System::Int32 {
    Normal = 0,
    WhiteNoise = 1,
};
static_assert(sizeof(BackGroundMusicGroupType) == 0x4, "BackGroundMusicGroupType enum size mismatch");
} // namespace RPG::GameCore
