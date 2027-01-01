#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomEx__VoiceControlMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41588u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomEx__VoiceControlMethod : ::System::Int32 {
    PreferLast = 0,
    PreferFirst = 1,
};
static_assert(sizeof(CriAtomEx__VoiceControlMethod) == 0x4, "CriAtomEx__VoiceControlMethod enum size mismatch");
} // namespace CriWare
