#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomExLatencyEstimator__Status_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41640u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomExLatencyEstimator__Status : ::System::Int32 {
    Stop = 0,
    Processing = 1,
    Done = 2,
    Error = 3,
};
static_assert(sizeof(CriAtomExLatencyEstimator__Status) == 0x4, "CriAtomExLatencyEstimator__Status enum size mismatch");
} // namespace CriWare
