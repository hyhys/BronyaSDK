#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct NewWindowAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8145u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NewWindowAction : ::System::Int32 {
    Ignore = 1,
    Redirect = 2,
    NewBrowser = 3,
    NewWindow = 4,
};
static_assert(sizeof(NewWindowAction) == 0x4, "NewWindowAction enum size mismatch");
} // namespace MiHoYo::SDK
