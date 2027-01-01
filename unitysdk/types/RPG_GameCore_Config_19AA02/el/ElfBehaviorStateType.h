#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ElfBehaviorStateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10835u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ElfBehaviorStateType : ::System::Int32 {
    Unknown = 0,
    Think = 1,
    Disappointed = 2,
    Angry = 3,
    Happy = 4,
    Normal = 5,
    Love = 6,
    Expect = 7,
    Drink = 8,
};
static_assert(sizeof(ElfBehaviorStateType) == 0x4, "ElfBehaviorStateType enum size mismatch");
} // namespace RPG::GameCore
