#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomEx__PlaybackPositionUpdateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41593u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomEx__PlaybackPositionUpdateType : ::System::Int32 {
    Default = -1,
    Follow = 0,
    Fixed = 1,
};
static_assert(sizeof(CriAtomEx__PlaybackPositionUpdateType) == 0x4, "CriAtomEx__PlaybackPositionUpdateType enum size mismatch");
} // namespace CriWare
