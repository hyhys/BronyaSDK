#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomEx__SpeakerSystem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41594u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomEx__SpeakerSystem : ::System::UInt32 {
    Surround_5_1 = 0u,
    Surround_7_1 = 1u,
};
static_assert(sizeof(CriAtomEx__SpeakerSystem) == 0x4, "CriAtomEx__SpeakerSystem enum size mismatch");
} // namespace CriWare
