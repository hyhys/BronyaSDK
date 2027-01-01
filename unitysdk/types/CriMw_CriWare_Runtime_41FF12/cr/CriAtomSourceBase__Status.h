#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomSourceBase__Status_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41577u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomSourceBase__Status : ::System::Int32 {
    Stop = 0,
    Prep = 1,
    Playing = 2,
    PlayEnd = 3,
    Error = 4,
};
static_assert(sizeof(CriAtomSourceBase__Status) == 0x4, "CriAtomSourceBase__Status enum size mismatch");
} // namespace CriWare
