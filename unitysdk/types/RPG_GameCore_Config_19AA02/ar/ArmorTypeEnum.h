#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ArmorTypeEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17098u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ArmorTypeEnum : ::System::Int32 {
    Default = 0,
    TitanDependents = 1,
    BlackTideCreations = 2,
    CrepuscularBeast = 3,
};
static_assert(sizeof(ArmorTypeEnum) == 0x4, "ArmorTypeEnum enum size mismatch");
} // namespace RPG::GameCore
