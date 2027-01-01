#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LimaoNewsWorkRecordType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14492u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LimaoNewsWorkRecordType : ::System::Int32 {
    GoalText = 1,
    NormalText = 2,
    JumpPost = 3,
    JumpInteract = 4,
};
static_assert(sizeof(LimaoNewsWorkRecordType) == 0x4, "LimaoNewsWorkRecordType enum size mismatch");
} // namespace RPG::GameCore
