#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EAvatarCommonRowWrap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58889u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EAvatarCommonRowWrap : ::System::Byte {
    None = 0u,
    Avatar = 1u,
    AetherDivideSpirit = 2u,
    All = 255u,
};
static_assert(sizeof(EAvatarCommonRowWrap) == 0x1, "EAvatarCommonRowWrap enum size mismatch");
} // namespace RPG::GameCore
