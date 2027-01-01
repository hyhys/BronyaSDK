#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FateTraitType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11929u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateTraitType : ::System::Int32 {
    Clazz = 1,
    Skill = 2,
};
static_assert(sizeof(FateTraitType) == 0x4, "FateTraitType enum size mismatch");
} // namespace RPG::GameCore
