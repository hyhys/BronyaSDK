#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriWarePS4__AudioPortType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41555u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriWarePS4__AudioPortType : ::System::Int32 {
    Main = 0,
    Bgm = 1,
    Voice = 2,
    Personal = 3,
    PadSpeaker = 4,
    Aux = 127,
};
static_assert(sizeof(CriWarePS4__AudioPortType) == 0x4, "CriWarePS4__AudioPortType enum size mismatch");
} // namespace CriWare
