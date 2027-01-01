#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_InputObjectTypeWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42196u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_InputObjectTypeWrapper : ::System::Int32 {
    HDA = 0,
    UNITY_MESH = 1,
    CURVE = 2,
    TERRAIN = 3,
    BOUNDING_BOX = 4,
    TILEMAP = 5,
};
static_assert(sizeof(HEU_InputObjectTypeWrapper) == 0x4, "HEU_InputObjectTypeWrapper enum size mismatch");
} // namespace HoudiniEngineUnity
