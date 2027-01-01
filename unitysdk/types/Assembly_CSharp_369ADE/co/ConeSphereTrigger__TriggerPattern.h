#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ConeSphereTrigger__TriggerPattern_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62959u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ConeSphereTrigger__TriggerPattern : ::System::Int32 {
    Inner = 0,
    Outer = 1,
};
static_assert(sizeof(ConeSphereTrigger__TriggerPattern) == 0x4, "ConeSphereTrigger__TriggerPattern enum size mismatch");
} // namespace RPG::Client
