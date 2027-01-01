#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct PadsCameraStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83390u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PadsCameraStatus : ::System::Int32 {
    Normal = 0,
    BeforeBlending = 1,
    Blending = 2,
    AfterBlending = 3,
};
static_assert(sizeof(PadsCameraStatus) == 0x4, "PadsCameraStatus enum size mismatch");
} // namespace RPG::Client::Prop
