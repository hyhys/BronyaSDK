#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdvSetTriggerSkipFakeAvatarType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25624u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdvSetTriggerSkipFakeAvatarType : ::System::Int32 {
    HintTrgger = 0,
};
static_assert(sizeof(AdvSetTriggerSkipFakeAvatarType) == 0x4, "AdvSetTriggerSkipFakeAvatarType enum size mismatch");
} // namespace RPG::GameCore
