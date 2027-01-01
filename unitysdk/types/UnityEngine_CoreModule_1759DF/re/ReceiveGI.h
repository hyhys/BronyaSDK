#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ReceiveGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4161u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ReceiveGI : ::System::Int32 {
    Lightmaps = 1,
    LightProbes = 2,
};
static_assert(sizeof(ReceiveGI) == 0x4, "ReceiveGI enum size mismatch");
} // namespace UnityEngine
