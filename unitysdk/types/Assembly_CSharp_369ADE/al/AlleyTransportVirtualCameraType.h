#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AlleyTransportVirtualCameraType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64872u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AlleyTransportVirtualCameraType : ::System::Int32 {
    PreviewVC = 0,
    EditVC = 1,
};
static_assert(sizeof(AlleyTransportVirtualCameraType) == 0x4, "AlleyTransportVirtualCameraType enum size mismatch");
} // namespace RPG::Client
