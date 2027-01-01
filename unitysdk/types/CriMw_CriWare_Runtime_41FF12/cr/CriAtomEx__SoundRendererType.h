#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomEx__SoundRendererType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41583u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomEx__SoundRendererType : ::System::Int32 {
    Default = 0,
    Native = 1,
    Asr = 2,
    Extended = 3,
    Spatial = 4,
    Hw1 = 1,
    Hw2 = 65537,
    Hw3 = 131073,
    Hw4 = 196609,
    Haptic = 3,
    Pseudo = 65539,
    SpatialChannels = 4,
    Ambisonics = 65540,
    Passtrough = 131076,
    Object = 196612,
};
static_assert(sizeof(CriAtomEx__SoundRendererType) == 0x4, "CriAtomEx__SoundRendererType enum size mismatch");
} // namespace CriWare
