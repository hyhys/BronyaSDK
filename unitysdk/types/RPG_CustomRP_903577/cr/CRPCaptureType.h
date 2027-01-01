#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct CRPCaptureType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39114u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CRPCaptureType : ::System::Int32 {
    kCaptureRT = 0,
    kCapturePass = 1,
    kCaptureLight = 2,
    kCaptureGlobalMutation = 3,
    kCaptureActor = 4,
    kCapturePassFilter = 5,
    kCapturePassRenderData = 6,
    kCaptureCBData = 7,
    kCaptureTypeCount = 8,
};
static_assert(sizeof(CRPCaptureType) == 0x4, "CRPCaptureType enum size mismatch");
} // namespace UnityEngine::Rendering
