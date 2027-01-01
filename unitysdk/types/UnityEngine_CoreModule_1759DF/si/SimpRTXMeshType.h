#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct SimpRTXMeshType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4900u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SimpRTXMeshType : ::System::Int32 {
    Triangle = 0,
    SDF = 1,
};
static_assert(sizeof(SimpRTXMeshType) == 0x4, "SimpRTXMeshType enum size mismatch");
} // namespace UnityEngine::Rendering
