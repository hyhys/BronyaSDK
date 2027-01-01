#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct InsertActionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19000u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InsertActionType : ::System::Int32 {
    Normal = 0,
    UltraSkill = 1,
    Undefine = 2,
};
static_assert(sizeof(InsertActionType) == 0x4, "InsertActionType enum size mismatch");
} // namespace RPG::GameCore
