#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::AvatarSystem {
namespace offsets {
struct AvatarSkinSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54191u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AvatarSkinSource : ::System::Int32 {
    Origin = 0,
    Custom = 1,
};
static_assert(sizeof(AvatarSkinSource) == 0x4, "AvatarSkinSource enum size mismatch");
} // namespace RPG::AvatarSystem
