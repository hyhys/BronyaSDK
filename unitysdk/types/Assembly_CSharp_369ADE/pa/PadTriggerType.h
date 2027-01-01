#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct PadTriggerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83394u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PadTriggerType : ::System::Int32 {
    Sphere = 0,
};
static_assert(sizeof(PadTriggerType) == 0x4, "PadTriggerType enum size mismatch");
} // namespace RPG::Client::Prop
