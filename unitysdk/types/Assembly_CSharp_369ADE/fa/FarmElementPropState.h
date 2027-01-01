#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FarmElementPropState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59488u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FarmElementPropState : ::System::Int32 {
    Frozen = 0,
    Active = 1,
};
static_assert(sizeof(FarmElementPropState) == 0x4, "FarmElementPropState enum size mismatch");
} // namespace RPG::GameCore
