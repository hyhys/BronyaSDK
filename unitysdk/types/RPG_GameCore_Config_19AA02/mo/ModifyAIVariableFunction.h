#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ModifyAIVariableFunction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16103u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ModifyAIVariableFunction : ::System::Int32 {
    Unknow = 0,
    Add = 1,
    Set = 2,
};
static_assert(sizeof(ModifyAIVariableFunction) == 0x4, "ModifyAIVariableFunction enum size mismatch");
} // namespace RPG::GameCore
