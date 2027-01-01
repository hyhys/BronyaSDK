#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct CNOrderStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8160u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CNOrderStatus : ::System::Int32 {
    CheckStatusNone = -1,
    CheckStatusInit = 0,
    CheckStatusSuccess = 1,
};
static_assert(sizeof(CNOrderStatus) == 0x4, "CNOrderStatus enum size mismatch");
} // namespace MiHoYo::SDK
