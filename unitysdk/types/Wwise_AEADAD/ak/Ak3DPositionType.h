#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct Ak3DPositionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46613u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Ak3DPositionType : ::System::Int32 {
    AK_3DPositionType_Emitter = 0,
    AK_3DPositionType_EmitterWithAutomation = 1,
    AK_3DPositionType_ListenerWithAutomation = 2,
};
static_assert(sizeof(Ak3DPositionType) == 0x4, "Ak3DPositionType enum size mismatch");
