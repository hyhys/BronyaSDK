#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomExPlayer__TimeStretchParameterId_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41692u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomExPlayer__TimeStretchParameterId : ::System::Int32 {
    Ratio = 0,
    FrameTime = 1,
    Quality = 2,
};
static_assert(sizeof(CriAtomExPlayer__TimeStretchParameterId) == 0x4, "CriAtomExPlayer__TimeStretchParameterId enum size mismatch");
} // namespace CriWare
