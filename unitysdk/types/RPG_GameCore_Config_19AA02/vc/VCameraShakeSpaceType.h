#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct VCameraShakeSpaceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17035u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VCameraShakeSpaceType : ::System::Int32 {
    CameraSpace = 0,
    WorldSpace = 1,
};
static_assert(sizeof(VCameraShakeSpaceType) == 0x4, "VCameraShakeSpaceType enum size mismatch");
} // namespace RPG::GameCore
