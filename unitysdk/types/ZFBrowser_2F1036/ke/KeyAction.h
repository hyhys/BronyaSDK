#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct KeyAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41157u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KeyAction : ::System::Int32 {
    Press = 0,
    Release = 1,
    PressAndRelease = 2,
};
static_assert(sizeof(KeyAction) == 0x4, "KeyAction enum size mismatch");
} // namespace ZenFulcrum::EmbeddedBrowser
