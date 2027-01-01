#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ST_InitVariableType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16026u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ST_InitVariableType : ::System::Int32 {
    Once = 0,
    EveryTime = 1,
};
static_assert(sizeof(ST_InitVariableType) == 0x4, "ST_InitVariableType enum size mismatch");
} // namespace RPG::GameCore
