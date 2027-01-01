#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AdvSkillAfterPacketActionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64609u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdvSkillAfterPacketActionType : ::System::Int32 {
    FindChest = 0,
};
static_assert(sizeof(AdvSkillAfterPacketActionType) == 0x4, "AdvSkillAfterPacketActionType enum size mismatch");
} // namespace RPG::Client
