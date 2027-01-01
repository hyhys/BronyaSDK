#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomExRawPcmVoicePool__RawPcmFormat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41717u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomExRawPcmVoicePool__RawPcmFormat : ::System::Int32 {
    Sint16 = 0,
    Float32 = 1,
};
static_assert(sizeof(CriAtomExRawPcmVoicePool__RawPcmFormat) == 0x4, "CriAtomExRawPcmVoicePool__RawPcmFormat enum size mismatch");
} // namespace CriWare
