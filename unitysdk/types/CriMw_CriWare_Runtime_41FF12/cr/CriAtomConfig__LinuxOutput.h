#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomConfig__LinuxOutput_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41791u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomConfig__LinuxOutput : ::System::Int32 {
    Default = 0,
    PulseAudio = 1,
    ALSA = 2,
};
static_assert(sizeof(CriAtomConfig__LinuxOutput) == 0x4, "CriAtomConfig__LinuxOutput enum size mismatch");
} // namespace CriWare
