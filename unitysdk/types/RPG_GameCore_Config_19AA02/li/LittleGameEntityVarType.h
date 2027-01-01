#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LittleGameEntityVarType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19649u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LittleGameEntityVarType : ::System::Int32 {
    Value = 0,
    LevelVarNameString = 1,
    FloatValue = 2,
};
static_assert(sizeof(LittleGameEntityVarType) == 0x4, "LittleGameEntityVarType enum size mismatch");
} // namespace RPG::GameCore
