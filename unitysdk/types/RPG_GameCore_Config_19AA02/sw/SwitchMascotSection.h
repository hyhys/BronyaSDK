#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SwitchMascotSection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25720u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SwitchMascotSection : ::System::Int32 {
    Section1 = 0,
    Section2 = 1,
    Section3 = 2,
};
static_assert(sizeof(SwitchMascotSection) == 0x4, "SwitchMascotSection enum size mismatch");
} // namespace RPG::GameCore
