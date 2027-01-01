#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HipplenStatGradeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10693u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HipplenStatGradeType : ::System::Int32 {
    F = 0,
    E = 1,
    D = 2,
    C = 3,
    B = 4,
    A = 5,
    S = 6,
    SS = 7,
    SSS = 8,
};
static_assert(sizeof(HipplenStatGradeType) == 0x4, "HipplenStatGradeType enum size mismatch");
} // namespace RPG::GameCore
