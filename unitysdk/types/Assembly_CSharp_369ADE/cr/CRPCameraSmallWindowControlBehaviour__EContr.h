#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline {
namespace offsets {
struct CRPCameraSmallWindowControlBehaviour__EControlType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49775u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CRPCameraSmallWindowControlBehaviour__EControlType : ::System::Int32 {
    CenterAndSize = 0,
    SyncUIRect = 1,
    MeshUI = 2,
};
static_assert(sizeof(CRPCameraSmallWindowControlBehaviour__EControlType) == 0x4, "CRPCameraSmallWindowControlBehaviour__EControlType enum size mismatch");
} // namespace RPGTools::Timeline
