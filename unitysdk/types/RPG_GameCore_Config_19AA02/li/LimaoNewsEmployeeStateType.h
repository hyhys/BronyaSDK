#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LimaoNewsEmployeeStateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14497u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LimaoNewsEmployeeStateType : ::System::Int32 {
    Locked = 0,
    OnDuty = 1,
    OnLeave = 2,
    OnField = 3,
};
static_assert(sizeof(LimaoNewsEmployeeStateType) == 0x4, "LimaoNewsEmployeeStateType enum size mismatch");
} // namespace RPG::GameCore
