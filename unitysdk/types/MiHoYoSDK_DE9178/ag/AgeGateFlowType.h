#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct AgeGateFlowType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7584u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AgeGateFlowType : ::System::Int32 {
    NONE_ = 0,
    REGISTER = 1,
    LOGIN = 2,
    PAYMENT = 3,
    ASSURANCE = 4,
};
static_assert(sizeof(AgeGateFlowType) == 0x4, "AgeGateFlowType enum size mismatch");
} // namespace MiHoYo::SDK
