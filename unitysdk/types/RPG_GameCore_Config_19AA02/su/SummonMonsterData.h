#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamLocationType.h"

#define RPG_GAMECORE_SUMMONMONSTERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC937E0)
#define RPG_GAMECORE_SUMMONMONSTERDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC93310)

namespace RPG::GameCore {
namespace offsets {
struct SummonMonsterData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23725u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MonsterID = 0x10u;
    static constexpr ::std::size_t kField_MonsterIDFromCustomValue = 0x18u;
    static constexpr ::std::size_t kField_RowIndex = 0x20u;
    static constexpr ::std::size_t kField_LocationType = 0x28u;
    static constexpr ::std::size_t kField_InitAnimStateName = 0x30u;
    static constexpr ::std::size_t kField_UniqueName = 0x38u;
    static constexpr ::std::size_t kField_OverrideEliteGroup = 0x40u;
    static constexpr ::std::size_t kField_MonsterSlot = 0x48u;
    static constexpr ::std::size_t kField_GroupLeader = 0x50u;
    static constexpr ::std::size_t kField_TeamLocationOffset = 0x58u;
    static constexpr ::std::size_t kField_SkillFormationVirtualOffset = 0x5Cu;
    static constexpr ::std::size_t kField_OverrideLocationCaster = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC937E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC93310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SummonMonsterData_TypeDefinitionIndex = 23725u;
#pragma pack(push, 1)
class SummonMonsterData : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::DynamicFloat* MonsterID; // 0x10
    ::RPG::GameCore::StringHash MonsterIDFromCustomValue; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::DynamicFloat* RowIndex; // 0x20
    ::RPG::GameCore::TeamLocationType LocationType; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* InitAnimStateName; // 0x30
    ::System::String* UniqueName; // 0x38
    ::RPG::GameCore::DynamicFloat* OverrideEliteGroup; // 0x40
    ::RPG::GameCore::DynamicFloat* MonsterSlot; // 0x48
    ::RPG::GameCore::TargetEvaluator* GroupLeader; // 0x50
    ::System::Int32 TeamLocationOffset; // 0x58
    ::System::Single SkillFormationVirtualOffset; // 0x5C
    ::RPG::GameCore::TargetEvaluator* OverrideLocationCaster; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC937E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONMONSTERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONMONSTERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonMonsterData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC93310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SummonMonsterData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONMONSTERDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonMonsterData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONMONSTERDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SummonMonsterData) == 0x68, "SummonMonsterData size mismatch");
static_assert(offsetof(SummonMonsterData, MonsterID) == 0x10, "SummonMonsterData.MonsterID offset mismatch");
static_assert(offsetof(SummonMonsterData, MonsterIDFromCustomValue) == 0x18, "SummonMonsterData.MonsterIDFromCustomValue offset mismatch");
static_assert(offsetof(SummonMonsterData, RowIndex) == 0x20, "SummonMonsterData.RowIndex offset mismatch");
static_assert(offsetof(SummonMonsterData, LocationType) == 0x28, "SummonMonsterData.LocationType offset mismatch");
static_assert(offsetof(SummonMonsterData, InitAnimStateName) == 0x30, "SummonMonsterData.InitAnimStateName offset mismatch");
static_assert(offsetof(SummonMonsterData, UniqueName) == 0x38, "SummonMonsterData.UniqueName offset mismatch");
static_assert(offsetof(SummonMonsterData, OverrideEliteGroup) == 0x40, "SummonMonsterData.OverrideEliteGroup offset mismatch");
static_assert(offsetof(SummonMonsterData, MonsterSlot) == 0x48, "SummonMonsterData.MonsterSlot offset mismatch");
static_assert(offsetof(SummonMonsterData, GroupLeader) == 0x50, "SummonMonsterData.GroupLeader offset mismatch");
static_assert(offsetof(SummonMonsterData, TeamLocationOffset) == 0x58, "SummonMonsterData.TeamLocationOffset offset mismatch");
static_assert(offsetof(SummonMonsterData, SkillFormationVirtualOffset) == 0x5C, "SummonMonsterData.SkillFormationVirtualOffset offset mismatch");
static_assert(offsetof(SummonMonsterData, OverrideLocationCaster) == 0x60, "SummonMonsterData.OverrideLocationCaster offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
