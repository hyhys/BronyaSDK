#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ConfigurableJointMotion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5327u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ConfigurableJointMotion : ::System::Int32 {
    Locked = 0,
    Limited = 1,
    Free = 2,
};
static_assert(sizeof(ConfigurableJointMotion) == 0x4, "ConfigurableJointMotion enum size mismatch");
} // namespace UnityEngine
