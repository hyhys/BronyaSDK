#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct OpenURLWebViewType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13768u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OpenURLWebViewType : ::System::Int32 {
    None = 0,
    External = 1,
    Embedded = 2,
};
static_assert(sizeof(OpenURLWebViewType) == 0x4, "OpenURLWebViewType enum size mismatch");
} // namespace RPG::GameCore
