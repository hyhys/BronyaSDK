#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JLEOKIJIJAN__AnimStateListenerMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61261u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class JLEOKIJIJAN__AnimStateListenerMode : ::System::Int32 {
    CharacterAnimEvent = 0,
    EngineGraphEvent = 1,
};
static_assert(sizeof(JLEOKIJIJAN__AnimStateListenerMode) == 0x4, "JLEOKIJIJAN__AnimStateListenerMode enum size mismatch");
