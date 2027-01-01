#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriManaMovieMaterialBase__MaxFrameDrop_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41764u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriManaMovieMaterialBase__MaxFrameDrop : ::System::Int32 {
    Disabled = 0,
    One = 1,
    Two = 2,
    Three = 3,
    Four = 4,
    Five = 5,
    Six = 6,
    Seven = 7,
    Eight = 8,
    Nine = 9,
    Ten = 10,
};
static_assert(sizeof(CriManaMovieMaterialBase__MaxFrameDrop) == 0x4, "CriManaMovieMaterialBase__MaxFrameDrop enum size mismatch");
} // namespace CriWare
