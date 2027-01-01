#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LittleGameLevelVarBindingType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19674u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LittleGameLevelVarBindingType : ::System::Int32 {
    Default = 0,
    GroupProperty = 1,
};
static_assert(sizeof(LittleGameLevelVarBindingType) == 0x4, "LittleGameLevelVarBindingType enum size mismatch");
} // namespace RPG::GameCore
