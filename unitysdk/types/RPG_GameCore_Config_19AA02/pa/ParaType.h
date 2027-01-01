#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ParaType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15968u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParaType : ::System::Int32 {
    undefined = 0,
    GREATEQUAL = 1,
    GREATER = 2,
    EQUAL = 3,
    LOWER = 4,
    LOWEREQUAL = 5,
    BETWEEN = 6,
};
static_assert(sizeof(ParaType) == 0x4, "ParaType enum size mismatch");
} // namespace RPG::GameCore
