#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct EHiddenAreaMeshType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40817u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EHiddenAreaMeshType : ::System::Int32 {
    k_eHiddenAreaMesh_Standard = 0,
    k_eHiddenAreaMesh_Inverse = 1,
    k_eHiddenAreaMesh_LineLoop = 2,
    k_eHiddenAreaMesh_Max = 3,
};
static_assert(sizeof(EHiddenAreaMeshType) == 0x4, "EHiddenAreaMeshType enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding
