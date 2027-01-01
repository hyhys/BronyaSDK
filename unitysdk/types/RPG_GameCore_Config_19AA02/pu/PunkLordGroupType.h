#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PunkLordGroupType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12707u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PunkLordGroupType : ::System::Int32 {
    None = 0,
    Common = 1,
    Preparatory = 2,
};
static_assert(sizeof(PunkLordGroupType) == 0x4, "PunkLordGroupType enum size mismatch");
} // namespace RPG::GameCore
