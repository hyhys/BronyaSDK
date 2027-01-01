#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomEx__SilentMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41606u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomEx__SilentMode : ::System::Int32 {
    Normal = 0,
    Stop = 1,
    Virtual = 2,
    VirtualRetrigger = 3,
};
static_assert(sizeof(CriAtomEx__SilentMode) == 0x4, "CriAtomEx__SilentMode enum size mismatch");
} // namespace CriWare
