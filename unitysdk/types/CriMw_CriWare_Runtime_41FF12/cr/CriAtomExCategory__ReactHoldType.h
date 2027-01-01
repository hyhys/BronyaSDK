#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomExCategory__ReactHoldType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41620u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomExCategory__ReactHoldType : ::System::Int32 {
    WhilePlaying = 0,
    FixedTime = 1,
};
static_assert(sizeof(CriAtomExCategory__ReactHoldType) == 0x4, "CriAtomExCategory__ReactHoldType enum size mismatch");
} // namespace CriWare
