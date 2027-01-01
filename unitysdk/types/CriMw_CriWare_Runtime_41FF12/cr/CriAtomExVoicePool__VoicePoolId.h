#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomExVoicePool__VoicePoolId_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41704u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomExVoicePool__VoicePoolId : ::System::Int32 {
    StandardMemory = 0,
    StandardStreaming = 1,
    HcaMxMemory = 4,
    HcaMxStreaming = 5,
};
static_assert(sizeof(CriAtomExVoicePool__VoicePoolId) == 0x4, "CriAtomExVoicePool__VoicePoolId enum size mismatch");
} // namespace CriWare
