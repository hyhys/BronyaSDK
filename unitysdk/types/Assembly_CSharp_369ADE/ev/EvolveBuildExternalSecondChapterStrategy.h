#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EVOLVEBUILDEXTERNALSECONDCHAPTERSTRATEGY_CTOR_OFFSET UNITYSDK_OFFSET(0xE183310)
#define RPG_CLIENT_EVOLVEBUILDEXTERNALSECONDCHAPTERSTRATEGY_SHOWUIONBATTLEEND_OFFSET UNITYSDK_OFFSET(0xE182C60)
#define RPG_CLIENT_EVOLVEBUILDEXTERNALSECONDCHAPTERSTRATEGY_GETSORTEDGEAREQUIPINFO_OFFSET UNITYSDK_OFFSET(0xE182F40)
#define RPG_CLIENT_EVOLVEBUILDEXTERNALSECONDCHAPTERSTRATEGY_TRYSHOWDEMONKINGCARDUIONBATTLEEND_OFFSET UNITYSDK_OFFSET(0xE182D40)
#define RPG_CLIENT_EVOLVEBUILDEXTERNALSECONDCHAPTERSTRATEGY_GET_SEASON_OFFSET UNITYSDK_OFFSET(0xE182FD0)
#define RPG_CLIENT_EVOLVEBUILDEXTERNALSECONDCHAPTERSTRATEGY_GET_OFFERINGID_OFFSET UNITYSDK_OFFSET(0xE183020)
#define RPG_CLIENT_EVOLVEBUILDEXTERNALSECONDCHAPTERSTRATEGY_GET_LOADINGPAGEPATH_OFFSET UNITYSDK_OFFSET(0xE183070)
#define RPG_CLIENT_EVOLVEBUILDEXTERNALSECONDCHAPTERSTRATEGY_GET_RESULTPAGEPATH_OFFSET UNITYSDK_OFFSET(0xE1830E0)
#define RPG_CLIENT_EVOLVEBUILDEXTERNALSECONDCHAPTERSTRATEGY_GET_WEAPONINITIALSKILLID_OFFSET UNITYSDK_OFFSET(0xE183150)
#define RPG_CLIENT_EVOLVEBUILDEXTERNALSECONDCHAPTERSTRATEGY_GET_ENDLESSSTAGEID_OFFSET UNITYSDK_OFFSET(0xE1831A0)
#define RPG_CLIENT_EVOLVEBUILDEXTERNALSECONDCHAPTERSTRATEGY_GET_TUTORIALUNLOCKCONFIG_OFFSET UNITYSDK_OFFSET(0xE1831F0)
#define RPG_CLIENT_EVOLVEBUILDEXTERNALSECONDCHAPTERSTRATEGY_GET_NORANDOMBONUSNUM_OFFSET UNITYSDK_OFFSET(0xE183200)

namespace RPG::Client {
namespace offsets {
struct EvolveBuildExternalSecondChapterStrategy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66454u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Sorter = 0x10u;
    static constexpr ::std::size_t kField_m_TutorialUnlockConfig_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE183310u;
    static constexpr ::std::uintptr_t kRva_ShowUIOnBattleEnd = 0xE182C60u;
    static constexpr int kSlot_ShowUIOnBattleEnd = 4;
    static constexpr ::std::uintptr_t kRva_GetSortedGearEquipInfo = 0xE182F40u;
    static constexpr int kSlot_GetSortedGearEquipInfo = 5;
    static constexpr ::std::uintptr_t kRva_TryShowDemonKingCardUIOnBattleEnd = 0xE182D40u;
    static constexpr ::std::uintptr_t kRva_get_Season = 0xE182FD0u;
    static constexpr ::std::uintptr_t kRva_get_OfferingID = 0xE183020u;
    static constexpr int kSlot_get_OfferingID = 6;
    static constexpr ::std::uintptr_t kRva_get_LoadingPagePath = 0xE183070u;
    static constexpr int kSlot_get_LoadingPagePath = 7;
    static constexpr ::std::uintptr_t kRva_get_ResultPagePath = 0xE1830E0u;
    static constexpr int kSlot_get_ResultPagePath = 8;
    static constexpr ::std::uintptr_t kRva_get_WeaponInitialSkillID = 0xE183150u;
    static constexpr int kSlot_get_WeaponInitialSkillID = 9;
    static constexpr ::std::uintptr_t kRva_get_EndLessStageID = 0xE1831A0u;
    static constexpr int kSlot_get_EndLessStageID = 10;
    static constexpr ::std::uintptr_t kRva_get_TutorialUnlockConfig = 0xE1831F0u;
    static constexpr int kSlot_get_TutorialUnlockConfig = 11;
    static constexpr ::std::uintptr_t kRva_get_NoRandomBonusNum = 0xE183200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildExternalSecondChapterStrategy_TypeDefinitionIndex = 66454u;
#pragma pack(push, 1)
class EvolveBuildExternalSecondChapterStrategy : public ::Il2CppObject {
public:
    ::BMBCAILHNBB* m_Sorter; // 0x10
    ::RPG::Client::IEvolveBuildFirstStageTutorialUnlockConfig* m_TutorialUnlockConfig_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE183310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDEXTERNALSECONDCHAPTERSTRATEGY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDEXTERNALSECONDCHAPTERSTRATEGY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowUIOnBattleEnd = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowUIOnBattleEnd { static constexpr ::std::uintptr_t rva = 0xE182C60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ShowUIOnBattleEnd"; using Fn = Fn_ShowUIOnBattleEnd; };
    ::System::Void ShowUIOnBattleEnd(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDEXTERNALSECONDCHAPTERSTRATEGY_SHOWUIONBATTLEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDEXTERNALSECONDCHAPTERSTRATEGY_SHOWUIONBATTLEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ShowUIOnBattleEnd(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetSortedGearEquipInfo = ::RPG::Client::SortedEvolveBuildGearEquipInfoLists* (*)(void*, ::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>*, ::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSortedGearEquipInfo { static constexpr ::std::uintptr_t rva = 0xE182F40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetSortedGearEquipInfo"; using Fn = Fn_GetSortedGearEquipInfo; };
    ::RPG::Client::SortedEvolveBuildGearEquipInfoLists* GetSortedGearEquipInfo(::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>* a1, ::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDEXTERNALSECONDCHAPTERSTRATEGY_GETSORTEDGEAREQUIPINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SortedEvolveBuildGearEquipInfoLists* (*)(void*, ::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>*, ::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDEXTERNALSECONDCHAPTERSTRATEGY_GETSORTEDGEAREQUIPINFO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::RPG::Client::SortedEvolveBuildGearEquipInfoLists* CallVirtual_GetSortedGearEquipInfo(::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>* a1, ::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>* a2, ::System::Int32 a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::RPG::Client::SortedEvolveBuildGearEquipInfoLists*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4);
    }
    using Fn_TryShowDemonKingCardUIOnBattleEnd = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TryShowDemonKingCardUIOnBattleEnd { static constexpr ::std::uintptr_t rva = 0xE182D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryShowDemonKingCardUIOnBattleEnd"; using Fn = Fn_TryShowDemonKingCardUIOnBattleEnd; };
    ::System::Boolean TryShowDemonKingCardUIOnBattleEnd(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDEXTERNALSECONDCHAPTERSTRATEGY_TRYSHOWDEMONKINGCARDUIONBATTLEEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDEXTERNALSECONDCHAPTERSTRATEGY_TRYSHOWDEMONKINGCARDUIONBATTLEEND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Season = ::RPG::GameCore::EvolveBuildSeason (*)(void*, const ::MethodInfo*);
    struct Hook_get_Season { static constexpr ::std::uintptr_t rva = 0xE182FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Season"; using Fn = Fn_get_Season; };
    ::RPG::GameCore::EvolveBuildSeason get_Season(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDEXTERNALSECONDCHAPTERSTRATEGY_GET_SEASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildSeason (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDEXTERNALSECONDCHAPTERSTRATEGY_GET_SEASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OfferingID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OfferingID { static constexpr ::std::uintptr_t rva = 0xE183020u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_OfferingID"; using Fn = Fn_get_OfferingID; };
    ::System::UInt32 get_OfferingID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDEXTERNALSECONDCHAPTERSTRATEGY_GET_OFFERINGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDEXTERNALSECONDCHAPTERSTRATEGY_GET_OFFERINGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_OfferingID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_LoadingPagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoadingPagePath { static constexpr ::std::uintptr_t rva = 0xE183070u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_LoadingPagePath"; using Fn = Fn_get_LoadingPagePath; };
    ::System::String* get_LoadingPagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDEXTERNALSECONDCHAPTERSTRATEGY_GET_LOADINGPAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDEXTERNALSECONDCHAPTERSTRATEGY_GET_LOADINGPAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_LoadingPagePath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ResultPagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResultPagePath { static constexpr ::std::uintptr_t rva = 0xE1830E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ResultPagePath"; using Fn = Fn_get_ResultPagePath; };
    ::System::String* get_ResultPagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDEXTERNALSECONDCHAPTERSTRATEGY_GET_RESULTPAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDEXTERNALSECONDCHAPTERSTRATEGY_GET_RESULTPAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ResultPagePath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_WeaponInitialSkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WeaponInitialSkillID { static constexpr ::std::uintptr_t rva = 0xE183150u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_WeaponInitialSkillID"; using Fn = Fn_get_WeaponInitialSkillID; };
    ::System::UInt32 get_WeaponInitialSkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDEXTERNALSECONDCHAPTERSTRATEGY_GET_WEAPONINITIALSKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDEXTERNALSECONDCHAPTERSTRATEGY_GET_WEAPONINITIALSKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_WeaponInitialSkillID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_EndLessStageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndLessStageID { static constexpr ::std::uintptr_t rva = 0xE1831A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_EndLessStageID"; using Fn = Fn_get_EndLessStageID; };
    ::System::UInt32 get_EndLessStageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDEXTERNALSECONDCHAPTERSTRATEGY_GET_ENDLESSSTAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDEXTERNALSECONDCHAPTERSTRATEGY_GET_ENDLESSSTAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_EndLessStageID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_TutorialUnlockConfig = ::RPG::Client::IEvolveBuildFirstStageTutorialUnlockConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TutorialUnlockConfig { static constexpr ::std::uintptr_t rva = 0xE1831F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_TutorialUnlockConfig"; using Fn = Fn_get_TutorialUnlockConfig; };
    ::RPG::Client::IEvolveBuildFirstStageTutorialUnlockConfig* get_TutorialUnlockConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDEXTERNALSECONDCHAPTERSTRATEGY_GET_TUTORIALUNLOCKCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IEvolveBuildFirstStageTutorialUnlockConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDEXTERNALSECONDCHAPTERSTRATEGY_GET_TUTORIALUNLOCKCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IEvolveBuildFirstStageTutorialUnlockConfig* CallVirtual_get_TutorialUnlockConfig() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IEvolveBuildFirstStageTutorialUnlockConfig*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_NoRandomBonusNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NoRandomBonusNum { static constexpr ::std::uintptr_t rva = 0xE183200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NoRandomBonusNum"; using Fn = Fn_get_NoRandomBonusNum; };
    ::System::UInt32 get_NoRandomBonusNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDEXTERNALSECONDCHAPTERSTRATEGY_GET_NORANDOMBONUSNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDEXTERNALSECONDCHAPTERSTRATEGY_GET_NORANDOMBONUSNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildExternalSecondChapterStrategy) == 0x20, "EvolveBuildExternalSecondChapterStrategy size mismatch");
static_assert(offsetof(EvolveBuildExternalSecondChapterStrategy, m_Sorter) == 0x10, "EvolveBuildExternalSecondChapterStrategy.m_Sorter offset mismatch");
static_assert(offsetof(EvolveBuildExternalSecondChapterStrategy, m_TutorialUnlockConfig_k_u_BackingField) == 0x18, "EvolveBuildExternalSecondChapterStrategy.m_TutorialUnlockConfig_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
