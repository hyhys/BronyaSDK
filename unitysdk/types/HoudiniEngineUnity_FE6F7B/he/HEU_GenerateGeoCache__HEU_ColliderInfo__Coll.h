#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_GenerateGeoCache__HEU_ColliderInfo__ColliderType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42269u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_GenerateGeoCache__HEU_ColliderInfo__ColliderType : ::System::Int32 {
    NONE_ = 0,
    BOX = 1,
    SPHERE = 2,
    MESH = 3,
    SIMPLE_BOX = 4,
    SIMPLE_SPHERE = 5,
    SIMPLE_CAPSULE = 6,
};
static_assert(sizeof(HEU_GenerateGeoCache__HEU_ColliderInfo__ColliderType) == 0x4, "HEU_GenerateGeoCache__HEU_ColliderInfo__ColliderType enum size mismatch");
} // namespace HoudiniEngineUnity
