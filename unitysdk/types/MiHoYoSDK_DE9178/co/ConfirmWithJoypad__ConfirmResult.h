#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct ConfirmWithJoypad__ConfirmResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8050u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ConfirmWithJoypad__ConfirmResult : ::System::Int32 {
    Ok = 0,
    Cancel = 1,
};
static_assert(sizeof(ConfirmWithJoypad__ConfirmResult) == 0x4, "ConfirmWithJoypad__ConfirmResult enum size mismatch");
} // namespace MiHoYo::SDK
