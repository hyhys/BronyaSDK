#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct CameraFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39284u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CameraFlag : ::System::Int32 {
    DebugDrawCollider = 1,
    EnableHiZOC = 2,
    EnableDebugOC = 4,
    RecordCameraPos = 8,
    EnableDeformation = 16,
};
static_assert(sizeof(CameraFlag) == 0x4, "CameraFlag enum size mismatch");
} // namespace RPG::CustomRP
