#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct RTHandleSystem__ResizeMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37271u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RTHandleSystem__ResizeMode : ::System::Int32 {
    Auto = 0,
    OnDemand = 1,
};
static_assert(sizeof(RTHandleSystem__ResizeMode) == 0x4, "RTHandleSystem__ResizeMode enum size mismatch");
} // namespace UnityEngine::Rendering
