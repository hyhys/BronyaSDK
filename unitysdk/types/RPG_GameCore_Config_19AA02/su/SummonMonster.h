#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/su/SummonMonsterUsage.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SUMMONMONSTER_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC92C80)
#define RPG_GAMECORE_SUMMONMONSTER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC92BF0)
#define RPG_GAMECORE_SUMMONMONSTER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC92CE0)

namespace RPG::GameCore {
namespace offsets {
struct SummonMonster_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23724u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SummonMonsterDataList = 0x18u;
    static constexpr ::std::size_t kField_CameraConfig = 0x20u;
    static constexpr ::std::size_t kField_InheritPropertyList = 0x28u;
    static constexpr ::std::size_t kField_InheritAllProperties = 0x30u;
    static constexpr ::std::size_t kField_DelayRatio = 0x38u;
    static constexpr ::std::size_t kField_InheritSummonerDelay = 0x40u;
    static constexpr ::std::size_t kField_InheritSummonerWeakness = 0x41u;
    static constexpr ::std::size_t kField_InheritSummonerCurrentStance = 0x42u;
    static constexpr ::std::size_t kField_RefreshTeamLocation = 0x43u;
    static constexpr ::std::size_t kField_AlignYawWithCaster = 0x44u;
    static constexpr ::std::size_t kField_InitHP = 0x48u;
    static constexpr ::std::size_t kField_UsageType = 0x50u;
    static constexpr ::std::size_t kField_OnMonsterCreate = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC92C80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC92BF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC92CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SummonMonster_TypeDefinitionIndex = 23724u;
#pragma pack(push, 1)
class SummonMonster : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::SummonMonsterData*>* SummonMonsterDataList; // 0x18
    ::RPG::GameCore::VCameraConfig* CameraConfig; // 0x20
    ::Il2CppArray<::RPG::GameCore::AbilityProperty>* InheritPropertyList; // 0x28
    ::System::Boolean InheritAllProperties; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::RPG::GameCore::DynamicFloat* DelayRatio; // 0x38
    ::System::Boolean InheritSummonerDelay; // 0x40
    ::System::Boolean InheritSummonerWeakness; // 0x41
    ::System::Boolean InheritSummonerCurrentStance; // 0x42
    ::System::Boolean RefreshTeamLocation; // 0x43
    ::System::Boolean AlignYawWithCaster; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::RPG::GameCore::DynamicFloat* InitHP; // 0x48
    ::RPG::GameCore::SummonMonsterUsage UsageType; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnMonsterCreate; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC92C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONMONSTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONMONSTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonMonster**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC92BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SummonMonster** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONMONSTER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonMonster**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONMONSTER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonMonster*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC92CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SummonMonster* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONMONSTER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonMonster*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONMONSTER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SummonMonster) == 0x60, "SummonMonster size mismatch");
static_assert(offsetof(SummonMonster, SummonMonsterDataList) == 0x18, "SummonMonster.SummonMonsterDataList offset mismatch");
static_assert(offsetof(SummonMonster, CameraConfig) == 0x20, "SummonMonster.CameraConfig offset mismatch");
static_assert(offsetof(SummonMonster, InheritPropertyList) == 0x28, "SummonMonster.InheritPropertyList offset mismatch");
static_assert(offsetof(SummonMonster, InheritAllProperties) == 0x30, "SummonMonster.InheritAllProperties offset mismatch");
static_assert(offsetof(SummonMonster, DelayRatio) == 0x38, "SummonMonster.DelayRatio offset mismatch");
static_assert(offsetof(SummonMonster, InheritSummonerDelay) == 0x40, "SummonMonster.InheritSummonerDelay offset mismatch");
static_assert(offsetof(SummonMonster, InheritSummonerWeakness) == 0x41, "SummonMonster.InheritSummonerWeakness offset mismatch");
static_assert(offsetof(SummonMonster, InheritSummonerCurrentStance) == 0x42, "SummonMonster.InheritSummonerCurrentStance offset mismatch");
static_assert(offsetof(SummonMonster, RefreshTeamLocation) == 0x43, "SummonMonster.RefreshTeamLocation offset mismatch");
static_assert(offsetof(SummonMonster, AlignYawWithCaster) == 0x44, "SummonMonster.AlignYawWithCaster offset mismatch");
static_assert(offsetof(SummonMonster, InitHP) == 0x48, "SummonMonster.InitHP offset mismatch");
static_assert(offsetof(SummonMonster, UsageType) == 0x50, "SummonMonster.UsageType offset mismatch");
static_assert(offsetof(SummonMonster, OnMonsterCreate) == 0x58, "SummonMonster.OnMonsterCreate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
