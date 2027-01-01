#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriWarePS5__AudioPortType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41558u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriWarePS5__AudioPortType : ::System::UInt16 {
    Main = 0u,
    Bgm = 1u,
    Voice = 2u,
    PadSpeaker = 3u,
    Personal = 4u,
    Aux = 5u,
    Vibration = 6u,
    ObjectMain = 256u,
    ObjectVoice = 258u,
    ObjecPersonal = 260u,
};
static_assert(sizeof(CriWarePS5__AudioPortType) == 0x2, "CriWarePS5__AudioPortType enum size mismatch");
} // namespace CriWare
