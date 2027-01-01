#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomExPlayback__Status_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41687u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomExPlayback__Status : ::System::Int32 {
    Prep = 1,
    Playing = 2,
    Removed = 3,
};
static_assert(sizeof(CriAtomExPlayback__Status) == 0x4, "CriAtomExPlayback__Status enum size mismatch");
} // namespace CriWare
