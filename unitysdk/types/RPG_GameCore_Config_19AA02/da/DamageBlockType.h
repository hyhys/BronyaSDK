#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DamageBlockType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25981u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DamageBlockType : ::System::Int32 {
    None = 0,
    DamageBlock = 1,
    DamageBlockExcludeDot = 2,
};
static_assert(sizeof(DamageBlockType) == 0x4, "DamageBlockType enum size mismatch");
} // namespace RPG::GameCore
