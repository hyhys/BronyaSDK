#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtom__SpeakerMapping_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41540u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtom__SpeakerMapping : ::System::Int32 {
    Auto = 0,
    Monaural = 1,
    Stereo = 2,
    Ch5_1 = 3,
    Ch7_1 = 4,
    Ch5_1_2 = 5,
    Ch7_1_2 = 6,
    Ch7_1_4 = 7,
    Ch7_1_4_4 = 8,
    Ambisonics1p = 9,
    Ambisonics2p = 10,
    Ambisonics3p = 11,
    Object = 12,
    Custom = 13,
};
static_assert(sizeof(CriAtom__SpeakerMapping) == 0x4, "CriAtom__SpeakerMapping enum size mismatch");
} // namespace CriWare
