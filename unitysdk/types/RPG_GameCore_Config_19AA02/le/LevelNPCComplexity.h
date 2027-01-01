#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LevelNPCComplexity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18063u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LevelNPCComplexity : ::System::Int32 {
    ComplexGrade = 0,
    SimpleGrade = 1,
    StillGrade = 2,
};
static_assert(sizeof(LevelNPCComplexity) == 0x4, "LevelNPCComplexity enum size mismatch");
} // namespace RPG::GameCore
