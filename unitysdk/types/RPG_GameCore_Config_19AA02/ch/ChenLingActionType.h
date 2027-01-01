#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChenLingActionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11438u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingActionType : ::System::Int32 {
    None = 0,
    SelectCard = 1,
    AddCard = 2,
};
static_assert(sizeof(ChenLingActionType) == 0x4, "ChenLingActionType enum size mismatch");
} // namespace RPG::GameCore
