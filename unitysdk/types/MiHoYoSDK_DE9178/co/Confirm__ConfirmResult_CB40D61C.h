#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::UI {
namespace offsets {
struct Confirm__ConfirmResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8473u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Confirm__ConfirmResult : ::System::Int32 {
    Ok = 0,
    Cancel = 1,
};
static_assert(sizeof(Confirm__ConfirmResult) == 0x4, "Confirm__ConfirmResult enum size mismatch");
} // namespace MiHoYo::SDK::UI
