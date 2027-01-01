#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AkCommunicationSettings__AkCommSystem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46700u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AkCommunicationSettings__AkCommSystem : ::System::Int32 {
    AkCommSystem_Socket = 0,
    AkCommSystem_HTCS = 1,
};
static_assert(sizeof(AkCommunicationSettings__AkCommSystem) == 0x4, "AkCommunicationSettings__AkCommSystem enum size mismatch");
