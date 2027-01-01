#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CameraForwardAttachType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16200u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CameraForwardAttachType : ::System::Int32 {
    Effect = 0,
    Camera = 1,
    Default = 2,
};
static_assert(sizeof(CameraForwardAttachType) == 0x4, "CameraForwardAttachType enum size mismatch");
} // namespace RPG::GameCore
