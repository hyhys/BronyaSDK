#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct CRPCameraDebugFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39103u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CRPCameraDebugFlag : ::System::Int32 {
    kLoadGameAtHere = 1,
    kRecorderDepth = 1048576,
    kRecorderMask = 2097152,
    kRecorderAO = 4194304,
    kRecorderProbe = 8388608,
    kRecorderGBufferB = 16777216,
    kRecordTransparent = 33554432,
    kRecordGameViewHDR = 67108864,
};
static_assert(sizeof(CRPCameraDebugFlag) == 0x4, "CRPCameraDebugFlag enum size mismatch");
} // namespace UnityEngine::Rendering
