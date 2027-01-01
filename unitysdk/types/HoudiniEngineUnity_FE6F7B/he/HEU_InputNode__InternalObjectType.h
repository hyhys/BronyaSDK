#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_InputNode__InternalObjectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42038u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_InputNode__InternalObjectType : ::System::Int32 {
    UNKNOWN_ = 0,
    HDA = 1,
    UNITY_MESH = 2,
};
static_assert(sizeof(HEU_InputNode__InternalObjectType) == 0x4, "HEU_InputNode__InternalObjectType enum size mismatch");
} // namespace HoudiniEngineUnity
