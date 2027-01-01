#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct WebPageManager__WebPageResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8402u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WebPageManager__WebPageResult : ::System::Int32 {
    OK = 0,
    UserClosePage = 1,
};
static_assert(sizeof(WebPageManager__WebPageResult) == 0x4, "WebPageManager__WebPageResult enum size mismatch");
} // namespace MiHoYo::SDK::HoYoPass
