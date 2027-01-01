#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct DisableMapRotationVolumeInteractReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63128u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DisableMapRotationVolumeInteractReason : ::System::Int32 {
    Default = 0,
    LockTarget = 1,
};
static_assert(sizeof(DisableMapRotationVolumeInteractReason) == 0x4, "DisableMapRotationVolumeInteractReason enum size mismatch");
} // namespace RPG::Client
