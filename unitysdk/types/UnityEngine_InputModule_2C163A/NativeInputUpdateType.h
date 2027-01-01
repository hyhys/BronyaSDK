#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngineInternal::Input {
namespace offsets {
struct NativeInputUpdateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5813u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NativeInputUpdateType : ::System::Int32 {
    Dynamic = 1,
    Fixed = 2,
    BeforeRender = 4,
    Editor = 8,
    IgnoreFocus = (-2147483647 - 1),
};
static_assert(sizeof(NativeInputUpdateType) == 0x4, "NativeInputUpdateType enum size mismatch");
} // namespace UnityEngineInternal::Input
