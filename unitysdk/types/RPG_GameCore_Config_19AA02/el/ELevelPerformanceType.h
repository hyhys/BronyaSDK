#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ELevelPerformanceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10786u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ELevelPerformanceType : ::System::Int32 {
    Unknown = 0,
    A = 1,
    C = 2,
    D = 3,
    E = 4,
    PlayVideo = 10,
};
static_assert(sizeof(ELevelPerformanceType) == 0x4, "ELevelPerformanceType enum size mismatch");
} // namespace RPG::GameCore
