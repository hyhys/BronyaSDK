#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct Browser__NewWindowAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40919u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Browser__NewWindowAction : ::System::Int32 {
    Ignore = 1,
    Redirect = 2,
    NewBrowser = 3,
    NewWindow = 4,
};
static_assert(sizeof(Browser__NewWindowAction) == 0x4, "Browser__NewWindowAction enum size mismatch");
} // namespace ZenFulcrum::EmbeddedBrowser
