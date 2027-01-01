#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct VolumeProxy__DebugMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37352u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VolumeProxy__DebugMethod : ::System::Int32 {
    None = 0,
    ForceOn = 1,
    ForceOff = 2,
};
static_assert(sizeof(VolumeProxy__DebugMethod) == 0x4, "VolumeProxy__DebugMethod enum size mismatch");
} // namespace UnityEngine::Rendering
