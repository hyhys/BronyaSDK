#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriWarePS5__AttributeId_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41559u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriWarePS5__AttributeId : ::System::Int32 {
    Pcm = 0,
    Gain = 1,
    Priority = 2,
    Position = 3,
    Spread = 4,
    Passthrough = 5,
    ResetState = 6,
    ApplicationSpecific = 7,
    Ambisonics = 8,
    Restricted = 9,
    MixToMainGain = 10,
    DebugName = 11,
    MAX = 16,
};
static_assert(sizeof(CriWarePS5__AttributeId) == 0x4, "CriWarePS5__AttributeId enum size mismatch");
} // namespace CriWare
