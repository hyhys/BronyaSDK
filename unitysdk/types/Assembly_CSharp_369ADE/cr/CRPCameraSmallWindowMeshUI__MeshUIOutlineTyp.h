#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline {
namespace offsets {
struct CRPCameraSmallWindowMeshUI__MeshUIOutlineType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49779u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CRPCameraSmallWindowMeshUI__MeshUIOutlineType : ::System::Int32 {
    Hexagon = 0,
    Ellipse = 1,
};
static_assert(sizeof(CRPCameraSmallWindowMeshUI__MeshUIOutlineType) == 0x4, "CRPCameraSmallWindowMeshUI__MeshUIOutlineType enum size mismatch");
} // namespace RPGTools::Timeline
