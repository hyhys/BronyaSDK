#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct AstraFXRenderItem__Type_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4094u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AstraFXRenderItem__Type : ::System::Int32 {
    Mesh = 0,
    InstancedMesh = 1,
    IndirectDrawMesh = 2,
    Procedural = 3,
    ProceduralIndirect = 4,
};
static_assert(sizeof(AstraFXRenderItem__Type) == 0x4, "AstraFXRenderItem__Type enum size mismatch");
} // namespace UnityEngine
