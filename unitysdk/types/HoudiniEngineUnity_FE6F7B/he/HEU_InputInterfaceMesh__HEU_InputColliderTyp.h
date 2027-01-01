#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_InputInterfaceMesh__HEU_InputColliderType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42280u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_InputInterfaceMesh__HEU_InputColliderType : ::System::Int32 {
    NONE_ = 0,
    BOX = 1,
    SPHERE = 2,
    CAPSULE = 3,
    MESH = 4,
};
static_assert(sizeof(HEU_InputInterfaceMesh__HEU_InputColliderType) == 0x4, "HEU_InputInterfaceMesh__HEU_InputColliderType enum size mismatch");
} // namespace HoudiniEngineUnity
