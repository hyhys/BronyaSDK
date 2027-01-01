#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ECurveObjectLogicState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10791u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ECurveObjectLogicState : ::System::Int32 {
    None = 0,
    Load = 1,
};
static_assert(sizeof(ECurveObjectLogicState) == 0x4, "ECurveObjectLogicState enum size mismatch");
} // namespace RPG::GameCore
