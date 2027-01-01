#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomEx__ResumeMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41586u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomEx__ResumeMode : ::System::Int32 {
    AllPlayback = 0,
    PausedPlayback = 1,
    PreparedPlayback = 2,
};
static_assert(sizeof(CriAtomEx__ResumeMode) == 0x4, "CriAtomEx__ResumeMode enum size mismatch");
} // namespace CriWare
