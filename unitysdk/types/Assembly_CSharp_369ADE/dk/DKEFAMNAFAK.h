#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ch/ChenLingSoldierTeamType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingBattleInitPosition.h"

#define DKEFAMNAFAK_CTOR_OFFSET UNITYSDK_OFFSET(0x1104BEF0)
#define DKEFAMNAFAK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1104D620)
#define DKEFAMNAFAK_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1104DD50)
#define DKEFAMNAFAK_KIMBHEDCNGA_OFFSET UNITYSDK_OFFSET(0x1104BE30)
#define DKEFAMNAFAK_MMDAAEJLJEM_OFFSET UNITYSDK_OFFSET(0x1104C400)
#define DKEFAMNAFAK_GDNPCDNMCKF_OFFSET UNITYSDK_OFFSET(0x1104DC60)
#define DKEFAMNAFAK_NIACGFIECGC_OFFSET UNITYSDK_OFFSET(0x1104DCF0)
#define DKEFAMNAFAK_NMCEDHPGBKJ_OFFSET UNITYSDK_OFFSET(0x1104C1F0)
#define DKEFAMNAFAK_NMCEDHPGBKJ_OFFSET_2 UNITYSDK_OFFSET(0x1104DA40)
#define DKEFAMNAFAK_CGDDCCHMNPP_OFFSET UNITYSDK_OFFSET(0x1104D560)
#define DKEFAMNAFAK_IEIDKMPLPDF_OFFSET UNITYSDK_OFFSET(0x1104DF30)
#define DKEFAMNAFAK_FOOABFNJPKB_OFFSET UNITYSDK_OFFSET(0x1104D510)
#define DKEFAMNAFAK_JFGAKHGGFIC_OFFSET UNITYSDK_OFFSET(0x1104E320)
#define DKEFAMNAFAK_GET_SOLDIERID_OFFSET UNITYSDK_OFFSET(0x1104E370)
#define DKEFAMNAFAK_SET_SOLDIERID_OFFSET UNITYSDK_OFFSET(0x1104E380)
#define DKEFAMNAFAK_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x1104E390)
#define DKEFAMNAFAK_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x1104E3A0)
#define DKEFAMNAFAK_HFFHIOFCCBG_OFFSET UNITYSDK_OFFSET(0x1104E3B0)
#define DKEFAMNAFAK_GET_TEAMTYPE_OFFSET UNITYSDK_OFFSET(0x1104E400)
#define DKEFAMNAFAK_SET_TEAMTYPE_OFFSET UNITYSDK_OFFSET(0x1104E410)
#define DKEFAMNAFAK_CDIMDHMPJND_OFFSET UNITYSDK_OFFSET(0x1104E420)
#define DKEFAMNAFAK_GET_INITPOSITION_OFFSET UNITYSDK_OFFSET(0x1104E480)
#define DKEFAMNAFAK_SET_INITPOSITION_OFFSET UNITYSDK_OFFSET(0x1104E490)
#define DKEFAMNAFAK_CAKKGPJIKIJ_OFFSET UNITYSDK_OFFSET(0x1104E270)
#define DKEFAMNAFAK_FEMNHOPLLIO_OFFSET UNITYSDK_OFFSET(0x1104E4A0)
#define DKEFAMNAFAK_GET_MODELPATH_OFFSET UNITYSDK_OFFSET(0x1104E550)
#define DKEFAMNAFAK_SET_MODELPATH_OFFSET UNITYSDK_OFFSET(0x1104E560)
#define DKEFAMNAFAK_GET_ISRANGEATTACK_OFFSET UNITYSDK_OFFSET(0x1104E570)
#define DKEFAMNAFAK_SET_ISRANGEATTACK_OFFSET UNITYSDK_OFFSET(0x1104E580)
#define DKEFAMNAFAK_GET_SKILLIDLIST_OFFSET UNITYSDK_OFFSET(0x1104E590)
#define DKEFAMNAFAK_SET_SKILLIDLIST_OFFSET UNITYSDK_OFFSET(0x1104E5A0)
#define DKEFAMNAFAK_GET_ATKSKILLIDLIST_OFFSET UNITYSDK_OFFSET(0x1104E5B0)
#define DKEFAMNAFAK_SET_ATKSKILLIDLIST_OFFSET UNITYSDK_OFFSET(0x1104E5C0)
#define DKEFAMNAFAK_GET_EXTRAADDSKILLIDLIST_OFFSET UNITYSDK_OFFSET(0x1104E5D0)
#define DKEFAMNAFAK_SET_EXTRAADDSKILLIDLIST_OFFSET UNITYSDK_OFFSET(0x1104E5E0)
#define DKEFAMNAFAK_GET_ISPROMOTED_OFFSET UNITYSDK_OFFSET(0x1104E5F0)
#define DKEFAMNAFAK_SET_ISPROMOTED_OFFSET UNITYSDK_OFFSET(0x1104E600)
#define DKEFAMNAFAK_GET_ENHANCEMENTS_OFFSET UNITYSDK_OFFSET(0x1104E610)
#define DKEFAMNAFAK_SET_ENHANCEMENTS_OFFSET UNITYSDK_OFFSET(0x1104E620)
#define DKEFAMNAFAK_GET_OVERRIDEMATERIALPATH_OFFSET UNITYSDK_OFFSET(0x1104E630)
#define DKEFAMNAFAK_SET_OVERRIDEMATERIALPATH_OFFSET UNITYSDK_OFFSET(0x1104E640)
#define DKEFAMNAFAK_GET_UNITPROFILERLIST_OFFSET UNITYSDK_OFFSET(0x1104E650)
#define DKEFAMNAFAK_SET_UNITPROFILERLIST_OFFSET UNITYSDK_OFFSET(0x1104E660)
#define DKEFAMNAFAK_GET_RECOMMENDEDGRIDINDEX_OFFSET UNITYSDK_OFFSET(0x1104E670)
#define DKEFAMNAFAK_SET_RECOMMENDEDGRIDINDEX_OFFSET UNITYSDK_OFFSET(0x1104E680)
#define DKEFAMNAFAK_HPJLBFPJAJA_OFFSET UNITYSDK_OFFSET(0x1104E690)

namespace offsets {
struct DKEFAMNAFAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63998u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UnitProfilerList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ExtraAddSkillIDList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OverrideMaterialPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ModelPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_SkillIDList_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Enhancements_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_AtkSkillIDList_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_GDHFONDLNIC = 0x48u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_InitPosition_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_IsPromoted_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_IsRangeAttack_k_u_BackingField = 0x55u;
    static constexpr ::std::size_t kField_m_SoldierID_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_TeamType_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_RecommendedGridIndex_k_u_BackingField = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1104BEF0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1104D620u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1104DD50u;
    static constexpr ::std::uintptr_t kRva_KIMBHEDCNGA = 0x1104BE30u;
    static constexpr ::std::uintptr_t kRva_MMDAAEJLJEM = 0x1104C400u;
    static constexpr ::std::uintptr_t kRva_GDNPCDNMCKF = 0x1104DC60u;
    static constexpr ::std::uintptr_t kRva_NIACGFIECGC = 0x1104DCF0u;
    static constexpr ::std::uintptr_t kRva_NMCEDHPGBKJ = 0x1104C1F0u;
    static constexpr ::std::uintptr_t kRva_NMCEDHPGBKJ_2 = 0x1104DA40u;
    static constexpr ::std::uintptr_t kRva_CGDDCCHMNPP = 0x1104D560u;
    static constexpr ::std::uintptr_t kRva_IEIDKMPLPDF = 0x1104DF30u;
    static constexpr ::std::uintptr_t kRva_FOOABFNJPKB = 0x1104D510u;
    static constexpr ::std::uintptr_t kRva_JFGAKHGGFIC = 0x1104E320u;
    static constexpr ::std::uintptr_t kRva_get_SoldierID = 0x1104E370u;
    static constexpr ::std::uintptr_t kRva_set_SoldierID = 0x1104E380u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0x1104E390u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0x1104E3A0u;
    static constexpr ::std::uintptr_t kRva_HFFHIOFCCBG = 0x1104E3B0u;
    static constexpr ::std::uintptr_t kRva_get_TeamType = 0x1104E400u;
    static constexpr ::std::uintptr_t kRva_set_TeamType = 0x1104E410u;
    static constexpr ::std::uintptr_t kRva_CDIMDHMPJND = 0x1104E420u;
    static constexpr ::std::uintptr_t kRva_get_InitPosition = 0x1104E480u;
    static constexpr ::std::uintptr_t kRva_set_InitPosition = 0x1104E490u;
    static constexpr ::std::uintptr_t kRva_CAKKGPJIKIJ = 0x1104E270u;
    static constexpr ::std::uintptr_t kRva_FEMNHOPLLIO = 0x1104E4A0u;
    static constexpr ::std::uintptr_t kRva_get_ModelPath = 0x1104E550u;
    static constexpr ::std::uintptr_t kRva_set_ModelPath = 0x1104E560u;
    static constexpr ::std::uintptr_t kRva_get_IsRangeAttack = 0x1104E570u;
    static constexpr ::std::uintptr_t kRva_set_IsRangeAttack = 0x1104E580u;
    static constexpr ::std::uintptr_t kRva_get_SkillIDList = 0x1104E590u;
    static constexpr ::std::uintptr_t kRva_set_SkillIDList = 0x1104E5A0u;
    static constexpr ::std::uintptr_t kRva_get_AtkSkillIDList = 0x1104E5B0u;
    static constexpr ::std::uintptr_t kRva_set_AtkSkillIDList = 0x1104E5C0u;
    static constexpr ::std::uintptr_t kRva_get_ExtraAddSkillIDList = 0x1104E5D0u;
    static constexpr ::std::uintptr_t kRva_set_ExtraAddSkillIDList = 0x1104E5E0u;
    static constexpr ::std::uintptr_t kRva_get_IsPromoted = 0x1104E5F0u;
    static constexpr ::std::uintptr_t kRva_set_IsPromoted = 0x1104E600u;
    static constexpr ::std::uintptr_t kRva_get_Enhancements = 0x1104E610u;
    static constexpr ::std::uintptr_t kRva_set_Enhancements = 0x1104E620u;
    static constexpr ::std::uintptr_t kRva_get_OverrideMaterialPath = 0x1104E630u;
    static constexpr ::std::uintptr_t kRva_set_OverrideMaterialPath = 0x1104E640u;
    static constexpr ::std::uintptr_t kRva_get_UnitProfilerList = 0x1104E650u;
    static constexpr ::std::uintptr_t kRva_set_UnitProfilerList = 0x1104E660u;
    static constexpr ::std::uintptr_t kRva_get_RecommendedGridIndex = 0x1104E670u;
    static constexpr ::std::uintptr_t kRva_set_RecommendedGridIndex = 0x1104E680u;
    static constexpr ::std::uintptr_t kRva_HPJLBFPJAJA = 0x1104E690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKEFAMNAFAK_TypeDefinitionIndex = 63998u;
#pragma pack(push, 1)
class DKEFAMNAFAK : public ::Il2CppObject {
public:
    ::Il2CppList<::PNFAENKDBIJ*>* m_UnitProfilerList_k_u_BackingField; // 0x10
    ::Il2CppList<::System::UInt32>* m_ExtraAddSkillIDList_k_u_BackingField; // 0x18
    ::System::String* m_OverrideMaterialPath_k_u_BackingField; // 0x20
    ::System::String* m_ModelPath_k_u_BackingField; // 0x28
    ::Il2CppArray<::System::UInt32>* m_SkillIDList_k_u_BackingField; // 0x30
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_Enhancements_k_u_BackingField; // 0x38
    ::Il2CppArray<::System::UInt32>* m_AtkSkillIDList_k_u_BackingField; // 0x40
    ::System::UInt32 GDHFONDLNIC; // 0x48
    ::System::UInt32 m_Level_k_u_BackingField; // 0x4C
    ::RPG::GameCore::ChenLingBattleInitPosition m_InitPosition_k_u_BackingField; // 0x50
    ::System::Boolean m_IsPromoted_k_u_BackingField; // 0x54
    ::System::Boolean m_IsRangeAttack_k_u_BackingField; // 0x55
    ::std::uint8_t _pad_0x56[0x2];
    ::System::UInt32 m_SoldierID_k_u_BackingField; // 0x58
    ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierTeamType m_TeamType_k_u_BackingField; // 0x5C
    ::System::Int32 m_RecommendedGridIndex_k_u_BackingField; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierTeamType, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChenLingBattle::Enchant*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1104BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierTeamType a3, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChenLingBattle::Enchant*>* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierTeamType, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChenLingBattle::Enchant*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::Soldier*, ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierTeamType, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1104D620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::ChenLingBattle::Soldier* a1, ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierTeamType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::Soldier*, ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierTeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1104DD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KIMBHEDCNGA = ::DKEFAMNAFAK* (*)(::System::UInt32, ::System::UInt32, ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierTeamType, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_KIMBHEDCNGA { static constexpr ::std::uintptr_t rva = 0x1104BE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIMBHEDCNGA"; using Fn = Fn_KIMBHEDCNGA; };
    static ::DKEFAMNAFAK* KIMBHEDCNGA(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierTeamType a3, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_KIMBHEDCNGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DKEFAMNAFAK* (*)(::System::UInt32, ::System::UInt32, ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierTeamType, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_KIMBHEDCNGA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MMDAAEJLJEM = ::DKEFAMNAFAK* (*)(::RPG::GameCore::ChenLingBattlePresetArmyConfig*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MMDAAEJLJEM { static constexpr ::std::uintptr_t rva = 0x1104C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMDAAEJLJEM"; using Fn = Fn_MMDAAEJLJEM; };
    static ::DKEFAMNAFAK* MMDAAEJLJEM(::RPG::GameCore::ChenLingBattlePresetArmyConfig* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_MMDAAEJLJEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DKEFAMNAFAK* (*)(::RPG::GameCore::ChenLingBattlePresetArmyConfig*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_MMDAAEJLJEM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GDNPCDNMCKF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GDNPCDNMCKF { static constexpr ::std::uintptr_t rva = 0x1104DC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDNPCDNMCKF"; using Fn = Fn_GDNPCDNMCKF; };
    ::System::Void GDNPCDNMCKF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_GDNPCDNMCKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_GDNPCDNMCKF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NIACGFIECGC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NIACGFIECGC { static constexpr ::std::uintptr_t rva = 0x1104DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIACGFIECGC"; using Fn = Fn_NIACGFIECGC; };
    ::System::Void NIACGFIECGC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_NIACGFIECGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_NIACGFIECGC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMCEDHPGBKJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NMCEDHPGBKJ { static constexpr ::std::uintptr_t rva = 0x1104C1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMCEDHPGBKJ"; using Fn = Fn_NMCEDHPGBKJ; };
    ::System::Void NMCEDHPGBKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_NMCEDHPGBKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_NMCEDHPGBKJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NMCEDHPGBKJ_2 = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::Soldier*, const ::MethodInfo*);
    struct Hook_NMCEDHPGBKJ_2 { static constexpr ::std::uintptr_t rva = 0x1104DA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMCEDHPGBKJ"; using Fn = Fn_NMCEDHPGBKJ_2; };
    ::System::Void NMCEDHPGBKJ_2(::RPG::Client::ChenLingBattle::Soldier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_NMCEDHPGBKJ_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::Soldier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_NMCEDHPGBKJ_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CGDDCCHMNPP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGDDCCHMNPP { static constexpr ::std::uintptr_t rva = 0x1104D560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGDDCCHMNPP"; using Fn = Fn_CGDDCCHMNPP; };
    ::System::Void CGDDCCHMNPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_CGDDCCHMNPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_CGDDCCHMNPP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IEIDKMPLPDF = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IEIDKMPLPDF { static constexpr ::std::uintptr_t rva = 0x1104DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEIDKMPLPDF"; using Fn = Fn_IEIDKMPLPDF; };
    ::System::Void IEIDKMPLPDF(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_IEIDKMPLPDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_IEIDKMPLPDF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FOOABFNJPKB = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FOOABFNJPKB { static constexpr ::std::uintptr_t rva = 0x1104D510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOOABFNJPKB"; using Fn = Fn_FOOABFNJPKB; };
    ::System::Void FOOABFNJPKB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_FOOABFNJPKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_FOOABFNJPKB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFGAKHGGFIC = ::System::Void (*)(void*, ::RPG::GameCore::ChenLingBattleInitPosition, const ::MethodInfo*);
    struct Hook_JFGAKHGGFIC { static constexpr ::std::uintptr_t rva = 0x1104E320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFGAKHGGFIC"; using Fn = Fn_JFGAKHGGFIC; };
    ::System::Void JFGAKHGGFIC(::RPG::GameCore::ChenLingBattleInitPosition a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_JFGAKHGGFIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChenLingBattleInitPosition, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_JFGAKHGGFIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SoldierID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SoldierID { static constexpr ::std::uintptr_t rva = 0x1104E370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SoldierID"; using Fn = Fn_get_SoldierID; };
    ::System::UInt32 get_SoldierID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_GET_SOLDIERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_GET_SOLDIERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SoldierID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SoldierID { static constexpr ::std::uintptr_t rva = 0x1104E380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SoldierID"; using Fn = Fn_set_SoldierID; };
    ::System::Void set_SoldierID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_SET_SOLDIERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_SET_SOLDIERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0x1104E390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0x1104E3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFFHIOFCCBG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HFFHIOFCCBG { static constexpr ::std::uintptr_t rva = 0x1104E3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFFHIOFCCBG"; using Fn = Fn_HFFHIOFCCBG; };
    ::System::UInt32 HFFHIOFCCBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_HFFHIOFCCBG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_HFFHIOFCCBG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeamType = ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierTeamType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamType { static constexpr ::std::uintptr_t rva = 0x1104E400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamType"; using Fn = Fn_get_TeamType; };
    ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierTeamType get_TeamType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_GET_TEAMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ChenLing::ChenLingSoldierTeamType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_GET_TEAMTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamType = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierTeamType, const ::MethodInfo*);
    struct Hook_set_TeamType { static constexpr ::std::uintptr_t rva = 0x1104E410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamType"; using Fn = Fn_set_TeamType; };
    ::System::Void set_TeamType(::RPG::Client::LittleGame::ChenLing::ChenLingSoldierTeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_SET_TEAMTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierTeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_SET_TEAMTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CDIMDHMPJND = ::RPG::GameCore::ChenLingBattleInitPosition (*)(void*, const ::MethodInfo*);
    struct Hook_CDIMDHMPJND { static constexpr ::std::uintptr_t rva = 0x1104E420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDIMDHMPJND"; using Fn = Fn_CDIMDHMPJND; };
    ::RPG::GameCore::ChenLingBattleInitPosition CDIMDHMPJND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_CDIMDHMPJND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChenLingBattleInitPosition (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_CDIMDHMPJND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InitPosition = ::RPG::GameCore::ChenLingBattleInitPosition (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitPosition { static constexpr ::std::uintptr_t rva = 0x1104E480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitPosition"; using Fn = Fn_get_InitPosition; };
    ::RPG::GameCore::ChenLingBattleInitPosition get_InitPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_GET_INITPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChenLingBattleInitPosition (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_GET_INITPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InitPosition = ::System::Void (*)(void*, ::RPG::GameCore::ChenLingBattleInitPosition, const ::MethodInfo*);
    struct Hook_set_InitPosition { static constexpr ::std::uintptr_t rva = 0x1104E490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InitPosition"; using Fn = Fn_set_InitPosition; };
    ::System::Void set_InitPosition(::RPG::GameCore::ChenLingBattleInitPosition a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_SET_INITPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChenLingBattleInitPosition, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_SET_INITPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CAKKGPJIKIJ = ::RPG::Client::ChenLingBattleSoldierConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_CAKKGPJIKIJ { static constexpr ::std::uintptr_t rva = 0x1104E270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAKKGPJIKIJ"; using Fn = Fn_CAKKGPJIKIJ; };
    ::RPG::Client::ChenLingBattleSoldierConfig* CAKKGPJIKIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_CAKKGPJIKIJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattleSoldierConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_CAKKGPJIKIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FEMNHOPLLIO = ::RPG::Client::ChenLingBattleSoldierLevelConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_FEMNHOPLLIO { static constexpr ::std::uintptr_t rva = 0x1104E4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEMNHOPLLIO"; using Fn = Fn_FEMNHOPLLIO; };
    ::RPG::Client::ChenLingBattleSoldierLevelConfig* FEMNHOPLLIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_FEMNHOPLLIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattleSoldierLevelConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_FEMNHOPLLIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModelPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelPath { static constexpr ::std::uintptr_t rva = 0x1104E550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModelPath"; using Fn = Fn_get_ModelPath; };
    ::System::String* get_ModelPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_GET_MODELPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_GET_MODELPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ModelPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ModelPath { static constexpr ::std::uintptr_t rva = 0x1104E560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModelPath"; using Fn = Fn_set_ModelPath; };
    ::System::Void set_ModelPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_SET_MODELPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_SET_MODELPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsRangeAttack = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRangeAttack { static constexpr ::std::uintptr_t rva = 0x1104E570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRangeAttack"; using Fn = Fn_get_IsRangeAttack; };
    ::System::Boolean get_IsRangeAttack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_GET_ISRANGEATTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_GET_ISRANGEATTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRangeAttack = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRangeAttack { static constexpr ::std::uintptr_t rva = 0x1104E580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRangeAttack"; using Fn = Fn_set_IsRangeAttack; };
    ::System::Void set_IsRangeAttack(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_SET_ISRANGEATTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_SET_ISRANGEATTACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillIDList { static constexpr ::std::uintptr_t rva = 0x1104E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillIDList"; using Fn = Fn_get_SkillIDList; };
    ::Il2CppArray<::System::UInt32>* get_SkillIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_GET_SKILLIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_GET_SKILLIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillIDList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_SkillIDList { static constexpr ::std::uintptr_t rva = 0x1104E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillIDList"; using Fn = Fn_set_SkillIDList; };
    ::System::Void set_SkillIDList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_SET_SKILLIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_SET_SKILLIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AtkSkillIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AtkSkillIDList { static constexpr ::std::uintptr_t rva = 0x1104E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AtkSkillIDList"; using Fn = Fn_get_AtkSkillIDList; };
    ::Il2CppArray<::System::UInt32>* get_AtkSkillIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_GET_ATKSKILLIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_GET_ATKSKILLIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AtkSkillIDList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_AtkSkillIDList { static constexpr ::std::uintptr_t rva = 0x1104E5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AtkSkillIDList"; using Fn = Fn_set_AtkSkillIDList; };
    ::System::Void set_AtkSkillIDList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_SET_ATKSKILLIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_SET_ATKSKILLIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtraAddSkillIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraAddSkillIDList { static constexpr ::std::uintptr_t rva = 0x1104E5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraAddSkillIDList"; using Fn = Fn_get_ExtraAddSkillIDList; };
    ::Il2CppList<::System::UInt32>* get_ExtraAddSkillIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_GET_EXTRAADDSKILLIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_GET_EXTRAADDSKILLIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExtraAddSkillIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_ExtraAddSkillIDList { static constexpr ::std::uintptr_t rva = 0x1104E5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtraAddSkillIDList"; using Fn = Fn_set_ExtraAddSkillIDList; };
    ::System::Void set_ExtraAddSkillIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_SET_EXTRAADDSKILLIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_SET_EXTRAADDSKILLIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPromoted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPromoted { static constexpr ::std::uintptr_t rva = 0x1104E5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPromoted"; using Fn = Fn_get_IsPromoted; };
    ::System::Boolean get_IsPromoted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_GET_ISPROMOTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_GET_ISPROMOTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPromoted = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPromoted { static constexpr ::std::uintptr_t rva = 0x1104E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPromoted"; using Fn = Fn_set_IsPromoted; };
    ::System::Void set_IsPromoted(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_SET_ISPROMOTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_SET_ISPROMOTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Enhancements = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Enhancements { static constexpr ::std::uintptr_t rva = 0x1104E610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Enhancements"; using Fn = Fn_get_Enhancements; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* get_Enhancements(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_GET_ENHANCEMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_GET_ENHANCEMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Enhancements = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_Enhancements { static constexpr ::std::uintptr_t rva = 0x1104E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Enhancements"; using Fn = Fn_set_Enhancements; };
    ::System::Void set_Enhancements(::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_SET_ENHANCEMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_SET_ENHANCEMENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OverrideMaterialPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideMaterialPath { static constexpr ::std::uintptr_t rva = 0x1104E630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideMaterialPath"; using Fn = Fn_get_OverrideMaterialPath; };
    ::System::String* get_OverrideMaterialPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_GET_OVERRIDEMATERIALPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_GET_OVERRIDEMATERIALPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverrideMaterialPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_OverrideMaterialPath { static constexpr ::std::uintptr_t rva = 0x1104E640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverrideMaterialPath"; using Fn = Fn_set_OverrideMaterialPath; };
    ::System::Void set_OverrideMaterialPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_SET_OVERRIDEMATERIALPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_SET_OVERRIDEMATERIALPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnitProfilerList = ::Il2CppList<::PNFAENKDBIJ*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnitProfilerList { static constexpr ::std::uintptr_t rva = 0x1104E650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnitProfilerList"; using Fn = Fn_get_UnitProfilerList; };
    ::Il2CppList<::PNFAENKDBIJ*>* get_UnitProfilerList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_GET_UNITPROFILERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::PNFAENKDBIJ*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_GET_UNITPROFILERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnitProfilerList = ::System::Void (*)(void*, ::Il2CppList<::PNFAENKDBIJ*>*, const ::MethodInfo*);
    struct Hook_set_UnitProfilerList { static constexpr ::std::uintptr_t rva = 0x1104E660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnitProfilerList"; using Fn = Fn_set_UnitProfilerList; };
    ::System::Void set_UnitProfilerList(::Il2CppList<::PNFAENKDBIJ*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_SET_UNITPROFILERLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::PNFAENKDBIJ*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_SET_UNITPROFILERLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecommendedGridIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendedGridIndex { static constexpr ::std::uintptr_t rva = 0x1104E670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendedGridIndex"; using Fn = Fn_get_RecommendedGridIndex; };
    ::System::Int32 get_RecommendedGridIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_GET_RECOMMENDEDGRIDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_GET_RECOMMENDEDGRIDINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecommendedGridIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_RecommendedGridIndex { static constexpr ::std::uintptr_t rva = 0x1104E680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecommendedGridIndex"; using Fn = Fn_set_RecommendedGridIndex; };
    ::System::Void set_RecommendedGridIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_SET_RECOMMENDEDGRIDINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_SET_RECOMMENDEDGRIDINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPJLBFPJAJA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HPJLBFPJAJA { static constexpr ::std::uintptr_t rva = 0x1104E690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPJLBFPJAJA"; using Fn = Fn_HPJLBFPJAJA; };
    ::System::Int32 HPJLBFPJAJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEFAMNAFAK_HPJLBFPJAJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEFAMNAFAK_HPJLBFPJAJA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKEFAMNAFAK) == 0x68, "DKEFAMNAFAK size mismatch");
static_assert(offsetof(DKEFAMNAFAK, m_UnitProfilerList_k_u_BackingField) == 0x10, "DKEFAMNAFAK.m_UnitProfilerList_k_u_BackingField offset mismatch");
static_assert(offsetof(DKEFAMNAFAK, m_ExtraAddSkillIDList_k_u_BackingField) == 0x18, "DKEFAMNAFAK.m_ExtraAddSkillIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(DKEFAMNAFAK, m_OverrideMaterialPath_k_u_BackingField) == 0x20, "DKEFAMNAFAK.m_OverrideMaterialPath_k_u_BackingField offset mismatch");
static_assert(offsetof(DKEFAMNAFAK, m_ModelPath_k_u_BackingField) == 0x28, "DKEFAMNAFAK.m_ModelPath_k_u_BackingField offset mismatch");
static_assert(offsetof(DKEFAMNAFAK, m_SkillIDList_k_u_BackingField) == 0x30, "DKEFAMNAFAK.m_SkillIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(DKEFAMNAFAK, m_Enhancements_k_u_BackingField) == 0x38, "DKEFAMNAFAK.m_Enhancements_k_u_BackingField offset mismatch");
static_assert(offsetof(DKEFAMNAFAK, m_AtkSkillIDList_k_u_BackingField) == 0x40, "DKEFAMNAFAK.m_AtkSkillIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(DKEFAMNAFAK, GDHFONDLNIC) == 0x48, "DKEFAMNAFAK.GDHFONDLNIC offset mismatch");
static_assert(offsetof(DKEFAMNAFAK, m_Level_k_u_BackingField) == 0x4C, "DKEFAMNAFAK.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(DKEFAMNAFAK, m_InitPosition_k_u_BackingField) == 0x50, "DKEFAMNAFAK.m_InitPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(DKEFAMNAFAK, m_IsPromoted_k_u_BackingField) == 0x54, "DKEFAMNAFAK.m_IsPromoted_k_u_BackingField offset mismatch");
static_assert(offsetof(DKEFAMNAFAK, m_IsRangeAttack_k_u_BackingField) == 0x55, "DKEFAMNAFAK.m_IsRangeAttack_k_u_BackingField offset mismatch");
static_assert(offsetof(DKEFAMNAFAK, m_SoldierID_k_u_BackingField) == 0x58, "DKEFAMNAFAK.m_SoldierID_k_u_BackingField offset mismatch");
static_assert(offsetof(DKEFAMNAFAK, m_TeamType_k_u_BackingField) == 0x5C, "DKEFAMNAFAK.m_TeamType_k_u_BackingField offset mismatch");
static_assert(offsetof(DKEFAMNAFAK, m_RecommendedGridIndex_k_u_BackingField) == 0x60, "DKEFAMNAFAK.m_RecommendedGridIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
