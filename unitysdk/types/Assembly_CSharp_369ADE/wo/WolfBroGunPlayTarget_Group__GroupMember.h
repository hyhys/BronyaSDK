#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

namespace RPG::Client {
namespace offsets {
struct WolfBroGunPlayTarget_Group__GroupMember_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71882u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_target = 0x0u;
    static constexpr ::std::size_t kField_offset = 0x8u;
    static constexpr ::std::size_t kField_roadConfig = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroGunPlayTarget_Group__GroupMember_TypeDefinitionIndex = 71882u;
#pragma pack(push, 1)
struct WolfBroGunPlayTarget_Group__GroupMember {
    ::RPG::Client::WolfBroGunPlayTarget* target; // 0x0
    ::UnityEngine::Vector2 offset; // 0x8
    ::RPG::Client::WolfBroGunPlayRoadConfig* roadConfig; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroGunPlayTarget_Group__GroupMember) == 0x18, "WolfBroGunPlayTarget_Group__GroupMember size mismatch");
static_assert(offsetof(WolfBroGunPlayTarget_Group__GroupMember, target) == 0x0, "WolfBroGunPlayTarget_Group__GroupMember.target offset mismatch");
static_assert(offsetof(WolfBroGunPlayTarget_Group__GroupMember, offset) == 0x8, "WolfBroGunPlayTarget_Group__GroupMember.offset offset mismatch");
static_assert(offsetof(WolfBroGunPlayTarget_Group__GroupMember, roadConfig) == 0x10, "WolfBroGunPlayTarget_Group__GroupMember.roadConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
