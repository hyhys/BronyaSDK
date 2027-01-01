#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct VolumeProxy__State_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37351u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VolumeProxy__State : ::System::Int32 {
    None = 0,
    Pending = 1,
    Finished = 2,
};
static_assert(sizeof(VolumeProxy__State) == 0x4, "VolumeProxy__State enum size mismatch");
} // namespace UnityEngine::Rendering
