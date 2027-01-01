#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomExCategory__ReactStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41628u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomExCategory__ReactStatus : ::System::Int32 {
    Stop = 0,
    FadeOut = 1,
    Hold = 2,
    FadeIn = 3,
    Error = 4,
};
static_assert(sizeof(CriAtomExCategory__ReactStatus) == 0x4, "CriAtomExCategory__ReactStatus enum size mismatch");
} // namespace CriWare
