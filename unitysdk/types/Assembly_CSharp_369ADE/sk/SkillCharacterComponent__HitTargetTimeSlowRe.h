#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SkillCharacterComponent__HitTargetTimeSlowRecord_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57165u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x0u;
    static constexpr ::std::size_t kField_SlowKey = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillCharacterComponent__HitTargetTimeSlowRecord_TypeDefinitionIndex = 57165u;
#pragma pack(push, 1)
struct SkillCharacterComponent__HitTargetTimeSlowRecord {
    ::RPG::GameCore::GameEntity* Target; // 0x0
    ::System::String* SlowKey; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillCharacterComponent__HitTargetTimeSlowRecord) == 0x10, "SkillCharacterComponent__HitTargetTimeSlowRecord size mismatch");
static_assert(offsetof(SkillCharacterComponent__HitTargetTimeSlowRecord, Target) == 0x0, "SkillCharacterComponent__HitTargetTimeSlowRecord.Target offset mismatch");
static_assert(offsetof(SkillCharacterComponent__HitTargetTimeSlowRecord, SlowKey) == 0x8, "SkillCharacterComponent__HitTargetTimeSlowRecord.SlowKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
