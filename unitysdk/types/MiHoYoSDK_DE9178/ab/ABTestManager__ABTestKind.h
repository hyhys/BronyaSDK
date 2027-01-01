#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct ABTestManager__ABTestKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8558u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ABTestManager__ABTestKind : ::System::Int32 {
    Unknown = 0,
    HoYoPass = 1,
    Compliance = 2,
};
static_assert(sizeof(ABTestManager__ABTestKind) == 0x4, "ABTestManager__ABTestKind enum size mismatch");
} // namespace MiHoYo::SDK::PC::OS
