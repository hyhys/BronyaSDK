#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AvatarMaterialIndex_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62516u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AvatarMaterialIndex : ::System::Int32 {
    None = -1,
    Dead = 0,
    Unobtained = 1,
};
static_assert(sizeof(AvatarMaterialIndex) == 0x4, "AvatarMaterialIndex enum size mismatch");
} // namespace RPG::Client
