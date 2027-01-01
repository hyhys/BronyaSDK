#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_CTOR_OFFSET UNITYSDK_OFFSET(0xDCC1970)
#define RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xDCC5960)
#define RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_CTOR_OFFSET_3 UNITYSDK_OFFSET(0xDCC62D0)
#define RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_ATTACHADJACENTBUILDINGSKILLS_OFFSET UNITYSDK_OFFSET(0xDCC5C50)
#define RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_ATTACHPOLICYSKILLS_OFFSET UNITYSDK_OFFSET(0xDCC5E50)
#define RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_SETTEAMICONPATH_OFFSET UNITYSDK_OFFSET(0xDCC65E0)
#define RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_RECALGRIDINDEX_OFFSET UNITYSDK_OFFSET(0xDCC6630)
#define RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_UPDATEINITPOSITION_OFFSET UNITYSDK_OFFSET(0xDCC6FC0)
#define RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDCC1DF0)
#define RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_CALCULATEFORMATIONRADIUSANDSURROUNDEDFORMATIONMAXIMUMNUM_OFFSET UNITYSDK_OFFSET(0xDCC1D20)
#define RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_CALCULATEFORMATIONRADIUS_OFFSET UNITYSDK_OFFSET(0xDCC7190)
#define RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_CALCULATESURROUNDEDFORMATIONMAXIMUMNUM_OFFSET UNITYSDK_OFFSET(0xDCC75E0)
#define RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_CALCULATEMAXIMUMUNITSIZE_OFFSET UNITYSDK_OFFSET(0xDCC7770)
#define RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0xDCC77C0)
#define RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_SET_STAGEID_OFFSET UNITYSDK_OFFSET(0xDCC77D0)
#define RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_GET_WAVE_OFFSET UNITYSDK_OFFSET(0xDCC77E0)
#define RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_SET_WAVE_OFFSET UNITYSDK_OFFSET(0xDCC77F0)
#define RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_GET_FORMATIONRADIUS_OFFSET UNITYSDK_OFFSET(0xDCC7800)
#define RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_SET_FORMATIONRADIUS_OFFSET UNITYSDK_OFFSET(0xDCC7810)
#define RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_GET_SURROUNDEDFORMATIONMAXIMUMNUM_OFFSET UNITYSDK_OFFSET(0xDCC7820)
#define RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_SET_SURROUNDEDFORMATIONMAXIMUMNUM_OFFSET UNITYSDK_OFFSET(0xDCC7830)
#define RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_GET_SOLDIERPROFILES_OFFSET UNITYSDK_OFFSET(0xDCC7730)
#define RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_GET_TEAMOWNERNAME_OFFSET UNITYSDK_OFFSET(0xDCC7840)
#define RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_GET_TOTALSOLDIERCOUNT_OFFSET UNITYSDK_OFFSET(0xDCC7880)
#define RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_GET_TEAMICONPATH_OFFSET UNITYSDK_OFFSET(0xDCC7A10)
#define RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_SET_TEAMICONPATH_OFFSET UNITYSDK_OFFSET(0xDCC7A20)

namespace RPG::Client {
namespace offsets {
struct ChenLingBattleTeamSnapshot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63995u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SoldierProfiles = 0x10u;
    static constexpr ::std::size_t kField_m_TeamIconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TeamOwnerName = 0x20u;
    static constexpr ::std::size_t kField_m_SoldierUIDToProfiler = 0x28u;
    static constexpr ::std::size_t kField_m_SurroundedFormationMaximumNum_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Wave_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_StageID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_FormationRadius_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCC1970u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xDCC5960u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0xDCC62D0u;
    static constexpr ::std::uintptr_t kRva_AttachAdjacentBuildingSkills = 0xDCC5C50u;
    static constexpr ::std::uintptr_t kRva_AttachPolicySkills = 0xDCC5E50u;
    static constexpr ::std::uintptr_t kRva_SetTeamIconPath = 0xDCC65E0u;
    static constexpr ::std::uintptr_t kRva_ReCalGridIndex = 0xDCC6630u;
    static constexpr ::std::uintptr_t kRva_UpdateInitPosition = 0xDCC6FC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDCC1DF0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_CalculateFormationRadiusAndSurroundedFormationMaximumNum = 0xDCC1D20u;
    static constexpr ::std::uintptr_t kRva_m_CalculateFormationRadius = 0xDCC7190u;
    static constexpr ::std::uintptr_t kRva_m_CalculateSurroundedFormationMaximumNum = 0xDCC75E0u;
    static constexpr ::std::uintptr_t kRva_m_CalculateMaximumUnitSize = 0xDCC7770u;
    static constexpr ::std::uintptr_t kRva_get_StageID = 0xDCC77C0u;
    static constexpr ::std::uintptr_t kRva_set_StageID = 0xDCC77D0u;
    static constexpr ::std::uintptr_t kRva_get_Wave = 0xDCC77E0u;
    static constexpr ::std::uintptr_t kRva_set_Wave = 0xDCC77F0u;
    static constexpr ::std::uintptr_t kRva_get_FormationRadius = 0xDCC7800u;
    static constexpr ::std::uintptr_t kRva_set_FormationRadius = 0xDCC7810u;
    static constexpr ::std::uintptr_t kRva_get_SurroundedFormationMaximumNum = 0xDCC7820u;
    static constexpr ::std::uintptr_t kRva_set_SurroundedFormationMaximumNum = 0xDCC7830u;
    static constexpr ::std::uintptr_t kRva_get_SoldierProfiles = 0xDCC7730u;
    static constexpr ::std::uintptr_t kRva_get_TeamOwnerName = 0xDCC7840u;
    static constexpr ::std::uintptr_t kRva_get_TotalSoldierCount = 0xDCC7880u;
    static constexpr ::std::uintptr_t kRva_get_TeamIconPath = 0xDCC7A10u;
    static constexpr ::std::uintptr_t kRva_set_TeamIconPath = 0xDCC7A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleTeamSnapshot_TypeDefinitionIndex = 63995u;
#pragma pack(push, 1)
class ChenLingBattleTeamSnapshot : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::ChenLingBattleTeamSnapshot__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::ChenLingBattleTeamSnapshot__u_u_c_u_DisplayClass4_0;
    ::Il2CppList<::DKEFAMNAFAK*>* m_SoldierProfiles; // 0x10
    ::System::String* m_TeamIconPath_k_u_BackingField; // 0x18
    ::System::String* m_TeamOwnerName; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::DKEFAMNAFAK*>* m_SoldierUIDToProfiler; // 0x28
    ::System::Int32 m_SurroundedFormationMaximumNum_k_u_BackingField; // 0x30
    ::System::UInt32 m_Wave_k_u_BackingField; // 0x34
    ::System::UInt32 m_StageID_k_u_BackingField; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::GameCore::FixPoint m_FormationRadius_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::DKEFAMNAFAK*>*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCC1970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::DKEFAMNAFAK*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::DKEFAMNAFAK*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChenLingBattle::IEntity*>*, ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierTeamType, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xDCC5960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppList<::RPG::Client::ChenLingBattle::IEntity*>* a1, ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierTeamType a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChenLingBattle::IEntity*>*, ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierTeamType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0xDCC62D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::UInt32 a1, ::System::UInt32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AttachAdjacentBuildingSkills = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>*, const ::MethodInfo*);
    struct Hook_AttachAdjacentBuildingSkills { static constexpr ::std::uintptr_t rva = 0xDCC5C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachAdjacentBuildingSkills"; using Fn = Fn_AttachAdjacentBuildingSkills; };
    ::System::Void AttachAdjacentBuildingSkills(::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_ATTACHADJACENTBUILDINGSKILLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_ATTACHADJACENTBUILDINGSKILLS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AttachPolicySkills = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChenLingBattle::Policy*>*, const ::MethodInfo*);
    struct Hook_AttachPolicySkills { static constexpr ::std::uintptr_t rva = 0xDCC5E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachPolicySkills"; using Fn = Fn_AttachPolicySkills; };
    ::System::Void AttachPolicySkills(::Il2CppList<::RPG::Client::ChenLingBattle::Policy*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_ATTACHPOLICYSKILLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChenLingBattle::Policy*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_ATTACHPOLICYSKILLS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTeamIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetTeamIconPath { static constexpr ::std::uintptr_t rva = 0xDCC65E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTeamIconPath"; using Fn = Fn_SetTeamIconPath; };
    ::System::Void SetTeamIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_SETTEAMICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_SETTEAMICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReCalGridIndex = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReCalGridIndex { static constexpr ::std::uintptr_t rva = 0xDCC6630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReCalGridIndex"; using Fn = Fn_ReCalGridIndex; };
    ::System::Void ReCalGridIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_RECALGRIDINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_RECALGRIDINDEX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateInitPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateInitPosition { static constexpr ::std::uintptr_t rva = 0xDCC6FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateInitPosition"; using Fn = Fn_UpdateInitPosition; };
    ::System::Void UpdateInitPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_UPDATEINITPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_UPDATEINITPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDCC1DF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CalculateFormationRadiusAndSurroundedFormationMaximumNum = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattleTeamSnapshot*, const ::MethodInfo*);
    struct Hook_CalculateFormationRadiusAndSurroundedFormationMaximumNum { static constexpr ::std::uintptr_t rva = 0xDCC1D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateFormationRadiusAndSurroundedFormationMaximumNum"; using Fn = Fn_CalculateFormationRadiusAndSurroundedFormationMaximumNum; };
    ::System::Void CalculateFormationRadiusAndSurroundedFormationMaximumNum(::RPG::Client::ChenLingBattleTeamSnapshot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_CALCULATEFORMATIONRADIUSANDSURROUNDEDFORMATIONMAXIMUMNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattleTeamSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_CALCULATEFORMATIONRADIUSANDSURROUNDEDFORMATIONMAXIMUMNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CalculateFormationRadius = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattleTeamSnapshot*, const ::MethodInfo*);
    struct Hook_m_CalculateFormationRadius { static constexpr ::std::uintptr_t rva = 0xDCC7190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateFormationRadius"; using Fn = Fn_m_CalculateFormationRadius; };
    ::System::Void m_CalculateFormationRadius(::RPG::Client::ChenLingBattleTeamSnapshot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_CALCULATEFORMATIONRADIUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattleTeamSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_CALCULATEFORMATIONRADIUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CalculateSurroundedFormationMaximumNum = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattleTeamSnapshot*, const ::MethodInfo*);
    struct Hook_m_CalculateSurroundedFormationMaximumNum { static constexpr ::std::uintptr_t rva = 0xDCC75E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateSurroundedFormationMaximumNum"; using Fn = Fn_m_CalculateSurroundedFormationMaximumNum; };
    ::System::Void m_CalculateSurroundedFormationMaximumNum(::RPG::Client::ChenLingBattleTeamSnapshot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_CALCULATESURROUNDEDFORMATIONMAXIMUMNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattleTeamSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_CALCULATESURROUNDEDFORMATIONMAXIMUMNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CalculateMaximumUnitSize = ::RPG::GameCore::FixPoint (*)(void*, ::Il2CppList<::DKEFAMNAFAK*>*, const ::MethodInfo*);
    struct Hook_m_CalculateMaximumUnitSize { static constexpr ::std::uintptr_t rva = 0xDCC7770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateMaximumUnitSize"; using Fn = Fn_m_CalculateMaximumUnitSize; };
    ::RPG::GameCore::FixPoint m_CalculateMaximumUnitSize(::Il2CppList<::DKEFAMNAFAK*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_CALCULATEMAXIMUMUNITSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::Il2CppList<::DKEFAMNAFAK*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_CALCULATEMAXIMUMUNITSIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageID { static constexpr ::std::uintptr_t rva = 0xDCC77C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageID"; using Fn = Fn_get_StageID; };
    ::System::UInt32 get_StageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_GET_STAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_GET_STAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StageID { static constexpr ::std::uintptr_t rva = 0xDCC77D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageID"; using Fn = Fn_set_StageID; };
    ::System::Void set_StageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_SET_STAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_SET_STAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Wave = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Wave { static constexpr ::std::uintptr_t rva = 0xDCC77E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Wave"; using Fn = Fn_get_Wave; };
    ::System::UInt32 get_Wave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_GET_WAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_GET_WAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Wave = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Wave { static constexpr ::std::uintptr_t rva = 0xDCC77F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Wave"; using Fn = Fn_set_Wave; };
    ::System::Void set_Wave(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_SET_WAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_SET_WAVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FormationRadius = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_FormationRadius { static constexpr ::std::uintptr_t rva = 0xDCC7800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FormationRadius"; using Fn = Fn_get_FormationRadius; };
    ::RPG::GameCore::FixPoint get_FormationRadius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_GET_FORMATIONRADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_GET_FORMATIONRADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FormationRadius = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_FormationRadius { static constexpr ::std::uintptr_t rva = 0xDCC7810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FormationRadius"; using Fn = Fn_set_FormationRadius; };
    ::System::Void set_FormationRadius(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_SET_FORMATIONRADIUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_SET_FORMATIONRADIUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SurroundedFormationMaximumNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SurroundedFormationMaximumNum { static constexpr ::std::uintptr_t rva = 0xDCC7820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SurroundedFormationMaximumNum"; using Fn = Fn_get_SurroundedFormationMaximumNum; };
    ::System::Int32 get_SurroundedFormationMaximumNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_GET_SURROUNDEDFORMATIONMAXIMUMNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_GET_SURROUNDEDFORMATIONMAXIMUMNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SurroundedFormationMaximumNum = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SurroundedFormationMaximumNum { static constexpr ::std::uintptr_t rva = 0xDCC7830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SurroundedFormationMaximumNum"; using Fn = Fn_set_SurroundedFormationMaximumNum; };
    ::System::Void set_SurroundedFormationMaximumNum(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_SET_SURROUNDEDFORMATIONMAXIMUMNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_SET_SURROUNDEDFORMATIONMAXIMUMNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SoldierProfiles = ::Il2CppList<::DKEFAMNAFAK*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SoldierProfiles { static constexpr ::std::uintptr_t rva = 0xDCC7730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SoldierProfiles"; using Fn = Fn_get_SoldierProfiles; };
    ::Il2CppList<::DKEFAMNAFAK*>* get_SoldierProfiles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_GET_SOLDIERPROFILES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::DKEFAMNAFAK*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_GET_SOLDIERPROFILES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeamOwnerName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamOwnerName { static constexpr ::std::uintptr_t rva = 0xDCC7840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamOwnerName"; using Fn = Fn_get_TeamOwnerName; };
    ::System::String* get_TeamOwnerName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_GET_TEAMOWNERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_GET_TEAMOWNERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalSoldierCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalSoldierCount { static constexpr ::std::uintptr_t rva = 0xDCC7880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalSoldierCount"; using Fn = Fn_get_TotalSoldierCount; };
    ::System::UInt32 get_TotalSoldierCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_GET_TOTALSOLDIERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_GET_TOTALSOLDIERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeamIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamIconPath { static constexpr ::std::uintptr_t rva = 0xDCC7A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamIconPath"; using Fn = Fn_get_TeamIconPath; };
    ::System::String* get_TeamIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_GET_TEAMICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_GET_TEAMICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_TeamIconPath { static constexpr ::std::uintptr_t rva = 0xDCC7A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamIconPath"; using Fn = Fn_set_TeamIconPath; };
    ::System::Void set_TeamIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_SET_TEAMICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLETEAMSNAPSHOT_SET_TEAMICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleTeamSnapshot) == 0x48, "ChenLingBattleTeamSnapshot size mismatch");
static_assert(offsetof(ChenLingBattleTeamSnapshot, m_SoldierProfiles) == 0x10, "ChenLingBattleTeamSnapshot.m_SoldierProfiles offset mismatch");
static_assert(offsetof(ChenLingBattleTeamSnapshot, m_TeamIconPath_k_u_BackingField) == 0x18, "ChenLingBattleTeamSnapshot.m_TeamIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingBattleTeamSnapshot, m_TeamOwnerName) == 0x20, "ChenLingBattleTeamSnapshot.m_TeamOwnerName offset mismatch");
static_assert(offsetof(ChenLingBattleTeamSnapshot, m_SoldierUIDToProfiler) == 0x28, "ChenLingBattleTeamSnapshot.m_SoldierUIDToProfiler offset mismatch");
static_assert(offsetof(ChenLingBattleTeamSnapshot, m_SurroundedFormationMaximumNum_k_u_BackingField) == 0x30, "ChenLingBattleTeamSnapshot.m_SurroundedFormationMaximumNum_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingBattleTeamSnapshot, m_Wave_k_u_BackingField) == 0x34, "ChenLingBattleTeamSnapshot.m_Wave_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingBattleTeamSnapshot, m_StageID_k_u_BackingField) == 0x38, "ChenLingBattleTeamSnapshot.m_StageID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingBattleTeamSnapshot, m_FormationRadius_k_u_BackingField) == 0x40, "ChenLingBattleTeamSnapshot.m_FormationRadius_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
