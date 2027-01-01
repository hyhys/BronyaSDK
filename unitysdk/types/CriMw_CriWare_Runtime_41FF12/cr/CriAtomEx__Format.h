#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomEx__Format_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41591u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomEx__Format : ::System::UInt32 {
    ADX = 1u,
    HCA = 3u,
    HCA_MX = 4u,
    WAVE = 5u,
    RAW_PCM = 6u,
    AUDIO_BUFFER = 9u,
    HW1 = 65537u,
    HW2 = 65538u,
    HW3 = 65539u,
    MP3 = 65539u,
};
static_assert(sizeof(CriAtomEx__Format) == 0x4, "CriAtomEx__Format enum size mismatch");
} // namespace CriWare
