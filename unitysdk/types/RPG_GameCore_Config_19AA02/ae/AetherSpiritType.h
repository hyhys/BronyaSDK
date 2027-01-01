#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AetherSpiritType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11209u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AetherSpiritType : ::System::Int32 {
    Human = 0,
    Machine = 1,
    Abnormity = 2,
    Unknown = 3,
};
static_assert(sizeof(AetherSpiritType) == 0x4, "AetherSpiritType enum size mismatch");
} // namespace RPG::GameCore
