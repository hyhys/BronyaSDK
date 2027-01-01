#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomEx__VoiceAllocationMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41584u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomEx__VoiceAllocationMethod : ::System::Int32 {
    Once = 0,
    Retry = 1,
};
static_assert(sizeof(CriAtomEx__VoiceAllocationMethod) == 0x4, "CriAtomEx__VoiceAllocationMethod enum size mismatch");
} // namespace CriWare
