#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomExAcf__DspBusOutputType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41660u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomExAcf__DspBusOutputType : ::System::Int32 {
    None = 0,
    Main = 1,
    MainPassthrough = 2,
    PadHaptic = 3,
    PadSpeaker = 4,
    Personal = 5,
    PersonalPassthrough = 6,
};
static_assert(sizeof(CriAtomExAcf__DspBusOutputType) == 0x4, "CriAtomExAcf__DspBusOutputType enum size mismatch");
} // namespace CriWare
