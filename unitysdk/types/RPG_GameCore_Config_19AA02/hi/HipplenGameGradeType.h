#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HipplenGameGradeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10694u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HipplenGameGradeType : ::System::Int32 {
    B = 0,
    A = 1,
    S = 2,
};
static_assert(sizeof(HipplenGameGradeType) == 0x4, "HipplenGameGradeType enum size mismatch");
} // namespace RPG::GameCore
