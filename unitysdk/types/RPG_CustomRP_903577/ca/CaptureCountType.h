#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct CaptureCountType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39115u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CaptureCountType : ::System::Int32 {
    kCaptureStop = 0,
    kCaptureAlways = -1,
    kCaptureOnce = 1,
};
static_assert(sizeof(CaptureCountType) == 0x4, "CaptureCountType enum size mismatch");
} // namespace UnityEngine::Rendering
