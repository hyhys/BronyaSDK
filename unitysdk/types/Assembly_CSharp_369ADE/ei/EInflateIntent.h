#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct EInflateIntent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71832u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EInflateIntent : ::System::Int32 {
    None = 0,
    Charge = 1,
    Discharge = 2,
};
static_assert(sizeof(EInflateIntent) == 0x4, "EInflateIntent enum size mismatch");
} // namespace RPG::Client
