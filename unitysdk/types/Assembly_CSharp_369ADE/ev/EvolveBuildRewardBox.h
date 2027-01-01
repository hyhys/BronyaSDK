#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ev/EvolveBuildTreasureType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_CTOR_OFFSET UNITYSDK_OFFSET(0xFB0C690)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_CCTOR_OFFSET UNITYSDK_OFFSET(0xFB11610)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_CREATE_OFFSET UNITYSDK_OFFSET(0xFB0C490)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_CREATEFAKE_OFFSET UNITYSDK_OFFSET(0xFB0C8F0)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GETTITLE_OFFSET UNITYSDK_OFFSET(0xFB0CB00)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GETFINDREWARDSUBTITLE_OFFSET UNITYSDK_OFFSET(0xFB0CE10)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GETFINDREWARDTITLE_OFFSET UNITYSDK_OFFSET(0xFB0D090)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_CHECKOPENPHASERESULTDIALOG_OFFSET UNITYSDK_OFFSET(0xFB0D140)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_TRYOPENPHASERESULTDIALOG_OFFSET UNITYSDK_OFFSET(0xFB0D2A0)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GETNOEMPTYBOXDATA_OFFSET UNITYSDK_OFFSET(0xFB0D3C0)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_PLAYANIMATIONFROMEVENTBEGIN_OFFSET UNITYSDK_OFFSET(0xFB0D700)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GETUPWAVEDATA_OFFSET UNITYSDK_OFFSET(0xFB0D900)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_CONTINUELEVELINBATTLEPHASE_OFFSET UNITYSDK_OFFSET(0xFB0D990)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_CREATEFROMSOLUTIONS_OFFSET UNITYSDK_OFFSET(0xFB0C790)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_INITFROMSOLUTIONS_OFFSET UNITYSDK_OFFSET(0xFB0DA60)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_REFRESHUPWAVEDATA_OFFSET UNITYSDK_OFFSET(0xFB0E190)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GETFIRSTWAVEDATA_OFFSET UNITYSDK_OFFSET(0xFB0E5F0)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GETULTRAFORGEORDUELFORGEWEAPONID_OFFSET UNITYSDK_OFFSET(0xFB0E890)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_ADDTOWAVEDATA_OFFSET UNITYSDK_OFFSET(0xFB0E990)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_ADDTOWAVEDATABYGEARID_OFFSET UNITYSDK_OFFSET(0xFB0EC50)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_TRYREFRESHNEXTWAVEDATA_OFFSET UNITYSDK_OFFSET(0xFB0E7E0)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_REFRESHNEXTWAVEDATA_OFFSET UNITYSDK_OFFSET(0xFB0F2B0)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GETNEXTEFFECTGEARTYPE_OFFSET UNITYSDK_OFFSET(0xFB0EF10)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_LINKGEARDATA_OFFSET UNITYSDK_OFFSET(0xFB0DFD0)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_LINKDUELFORGEDATA_OFFSET UNITYSDK_OFFSET(0xFB0FFD0)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_LINKULTRAFORGEDATA_OFFSET UNITYSDK_OFFSET(0xFB0FE50)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_LINKFORGEDATA_OFFSET UNITYSDK_OFFSET(0xFB10140)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_CREATEANDLINKUPDATA_OFFSET UNITYSDK_OFFSET(0xFB101D0)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_CREATEANDLINKMIXUPDATA_OFFSET UNITYSDK_OFFSET(0xFB102B0)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_CREATEANDLINKUPDATA_OFFSET_2 UNITYSDK_OFFSET(0xFB10410)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_COMPAREBOXGEARDATA_OFFSET UNITYSDK_OFFSET(0xFB109D0)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_TRYGETGEARLEVEL_OFFSET UNITYSDK_OFFSET(0xFB0E490)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_REFRESHRANDOMGEARDATA_OFFSET UNITYSDK_OFFSET(0xFB0E340)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GETINDEXRANDOMGEARS_OFFSET UNITYSDK_OFFSET(0xFB10B70)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_ENSURECOINDATA_OFFSET UNITYSDK_OFFSET(0xFB0D4E0)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GET_RANDOMGEARSDATA_OFFSET UNITYSDK_OFFSET(0xFB10E30)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_SET_RANDOMGEARSDATA_OFFSET UNITYSDK_OFFSET(0xFB10E40)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GET_COINNUM_OFFSET UNITYSDK_OFFSET(0xFB10E50)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_SET_COINNUM_OFFSET UNITYSDK_OFFSET(0xFB10E60)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GET_UPWAVEDATA_OFFSET UNITYSDK_OFFSET(0xFB10E70)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_SET_UPWAVEDATA_OFFSET UNITYSDK_OFFSET(0xFB10E80)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GET_CONFIRMTEXT_OFFSET UNITYSDK_OFFSET(0xFB10E90)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GET_HASLASTFINISHNOTIFY_OFFSET UNITYSDK_OFFSET(0xFB10F90)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GET_ISEXTRAREWARD_OFFSET UNITYSDK_OFFSET(0xFB11080)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GET_ISINTUTORIALSTAGE_OFFSET UNITYSDK_OFFSET(0xFB110E0)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GET_UIANIMENDTUTORIALUNLOCKID_OFFSET UNITYSDK_OFFSET(0xFB111B0)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GET_COINICON_OFFSET UNITYSDK_OFFSET(0xFB11520)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GET_ISEXTRAREWARD_OFFSET_2 UNITYSDK_OFFSET(0xFB0D250)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GET_MODULE_OFFSET UNITYSDK_OFFSET(0xFB0CD80)

namespace RPG::GameCore {
namespace offsets {
struct EvolveBuildRewardBox_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55859u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UpWaveData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CointData = 0x18u;
    static constexpr ::std::size_t kField_m_BoxData = 0x20u;
    static constexpr ::std::size_t kField_m_RandomGearsData_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Manager = 0x30u;
    static constexpr ::std::size_t kField_m_LevelUpData = 0x38u;
    static constexpr ::std::size_t kField_m_GearsDisplayData = 0x40u;
    static constexpr ::std::size_t kField_m_GearsDetail = 0x48u;
    static constexpr ::std::size_t kField_m_TreasureType = 0x50u;
    static constexpr ::std::size_t kField_m_CoinNum_k_u_BackingField = 0x54u;
    static constexpr ::std::uint32_t kStatic_m_ExtraEffectGearType = 0x6AC70u;
    static constexpr ::std::uint32_t kStatic_m_GearTypeSort = 0x6AC78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB0C690u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFB11610u;
    static constexpr ::std::uintptr_t kRva_Create = 0xFB0C490u;
    static constexpr ::std::uintptr_t kRva_CreateFake = 0xFB0C8F0u;
    static constexpr ::std::uintptr_t kRva_GetTitle = 0xFB0CB00u;
    static constexpr ::std::uintptr_t kRva_GetFindRewardSubTitle = 0xFB0CE10u;
    static constexpr ::std::uintptr_t kRva_GetFindRewardTitle = 0xFB0D090u;
    static constexpr ::std::uintptr_t kRva_CheckOpenPhaseResultDialog = 0xFB0D140u;
    static constexpr ::std::uintptr_t kRva_TryOpenPhaseResultDialog = 0xFB0D2A0u;
    static constexpr ::std::uintptr_t kRva_GetNoEmptyBoxData = 0xFB0D3C0u;
    static constexpr ::std::uintptr_t kRva_PlayAnimationFromEventBegin = 0xFB0D700u;
    static constexpr ::std::uintptr_t kRva_GetUpWaveData = 0xFB0D900u;
    static constexpr ::std::uintptr_t kRva_ContinueLevelInBattlePhase = 0xFB0D990u;
    static constexpr ::std::uintptr_t kRva_m_CreateFromSolutions = 0xFB0C790u;
    static constexpr ::std::uintptr_t kRva_m_InitFromSolutions = 0xFB0DA60u;
    static constexpr ::std::uintptr_t kRva_m_RefreshUpWaveData = 0xFB0E190u;
    static constexpr ::std::uintptr_t kRva_m_GetFirstWaveData = 0xFB0E5F0u;
    static constexpr ::std::uintptr_t kRva_m_GetUltraForgeOrDuelForgeWeaponID = 0xFB0E890u;
    static constexpr ::std::uintptr_t kRva_m_AddToWaveData = 0xFB0E990u;
    static constexpr ::std::uintptr_t kRva_m_AddToWaveDataByGearID = 0xFB0EC50u;
    static constexpr ::std::uintptr_t kRva_m_TryRefreshNextWaveData = 0xFB0E7E0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshNextWaveData = 0xFB0F2B0u;
    static constexpr ::std::uintptr_t kRva_m_GetNextEffectGearType = 0xFB0EF10u;
    static constexpr ::std::uintptr_t kRva_m_LinkGearData = 0xFB0DFD0u;
    static constexpr ::std::uintptr_t kRva_m_LinkDuelForgeData = 0xFB0FFD0u;
    static constexpr ::std::uintptr_t kRva_m_LinkUltraForgeData = 0xFB0FE50u;
    static constexpr ::std::uintptr_t kRva_m_LinkForgeData = 0xFB10140u;
    static constexpr ::std::uintptr_t kRva_m_CreateAndLinkUpData = 0xFB101D0u;
    static constexpr ::std::uintptr_t kRva_m_CreateAndLinkMixUpData = 0xFB102B0u;
    static constexpr ::std::uintptr_t kRva_m_CreateAndLinkUpData_2 = 0xFB10410u;
    static constexpr ::std::uintptr_t kRva_m_CompareBoxGearData = 0xFB109D0u;
    static constexpr ::std::uintptr_t kRva_m_TryGetGearLevel = 0xFB0E490u;
    static constexpr ::std::uintptr_t kRva_m_RefreshRandomGearData = 0xFB0E340u;
    static constexpr ::std::uintptr_t kRva_m_GetIndexRandomGears = 0xFB10B70u;
    static constexpr ::std::uintptr_t kRva_m_EnsureCoinData = 0xFB0D4E0u;
    static constexpr ::std::uintptr_t kRva_get_RandomGearsData = 0xFB10E30u;
    static constexpr ::std::uintptr_t kRva_set_RandomGearsData = 0xFB10E40u;
    static constexpr ::std::uintptr_t kRva_get_CoinNum = 0xFB10E50u;
    static constexpr ::std::uintptr_t kRva_set_CoinNum = 0xFB10E60u;
    static constexpr ::std::uintptr_t kRva_get_UpWaveData = 0xFB10E70u;
    static constexpr ::std::uintptr_t kRva_set_UpWaveData = 0xFB10E80u;
    static constexpr ::std::uintptr_t kRva_get_ConfirmText = 0xFB10E90u;
    static constexpr ::std::uintptr_t kRva_get_HasLastFinishNotify = 0xFB10F90u;
    static constexpr ::std::uintptr_t kRva_get_IsExtraReward = 0xFB11080u;
    static constexpr ::std::uintptr_t kRva_get_IsInTutorialStage = 0xFB110E0u;
    static constexpr ::std::uintptr_t kRva_get_UIAnimEndTutorialUnlockID = 0xFB111B0u;
    static constexpr ::std::uintptr_t kRva_get_CoinIcon = 0xFB11520u;
    static constexpr ::std::uintptr_t kRva_get_u_IsExtraReward = 0xFB0D250u;
    static constexpr ::std::uintptr_t kRva_get_u_Module = 0xFB0CD80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildRewardBox_TypeDefinitionIndex = 55859u;
#pragma pack(push, 1)
class EvolveBuildRewardBox : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass16_0 = ::RPG::GameCore::EvolveBuildRewardBox__u_u_c_u_DisplayClass16_0;
    using u_u_c_u_DisplayClass17_0 = ::RPG::GameCore::EvolveBuildRewardBox__u_u_c_u_DisplayClass17_0;
    ::Il2CppList<::Il2CppList<::RPG::GameCore::EvolveBuildRewardBoxGearUpgrade*>*>* m_UpWaveData_k_u_BackingField; // 0x10
    ::RPG::Client::EvolveBuildCoinData* m_CointData; // 0x18
    ::Il2CppList<::RPG::Client::IEvolveBuildCollectionGear*>* m_BoxData; // 0x20
    ::Il2CppList<::Il2CppList<::RPG::Client::IEvolveBuildCollectionGear*>*>* m_RandomGearsData_k_u_BackingField; // 0x28
    ::RPG::GameCore::EvolveBuildGearManager* m_Manager; // 0x30
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::EvolveBuildRewardBoxGear*>* m_LevelUpData; // 0x38
    ::Il2CppList<::RPG::Client::EvolveBuildCollectionGearDisplayData*>* m_GearsDisplayData; // 0x40
    ::RPG::Client::EvolveBuildGearsDetail* m_GearsDetail; // 0x48
    ::RPG::GameCore::EvolveBuildTreasureType m_TreasureType; // 0x50
    ::System::UInt32 m_CoinNum_k_u_BackingField; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::RPG::GameCore::EvolveGearType>** StaticGet_m_ExtraEffectGearType() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::GameCore::EvolveGearType>**>(::Il2CppClass::GetStaticFieldFromIndex(EvolveBuildRewardBox_TypeDefinitionIndex, 0x6AC70u));
    }
    [[nodiscard]] static ::Il2CppArray<::RPG::GameCore::EvolveGearType>** StaticGet_m_GearTypeSort() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::GameCore::EvolveGearType>**>(::Il2CppClass::GetStaticFieldFromIndex(EvolveBuildRewardBox_TypeDefinitionIndex, 0x6AC78u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB0C690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFB11610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Create = ::RPG::GameCore::EvolveBuildRewardBox* (*)(::Il2CppList<::RPG::Client::EvolveBuildTreasureSolution*>*, ::System::UInt32, ::RPG::GameCore::EvolveBuildTreasureType, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xFB0C490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::GameCore::EvolveBuildRewardBox* Create(::Il2CppList<::RPG::Client::EvolveBuildTreasureSolution*>* a1, ::System::UInt32 a2, ::RPG::GameCore::EvolveBuildTreasureType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildRewardBox* (*)(::Il2CppList<::RPG::Client::EvolveBuildTreasureSolution*>*, ::System::UInt32, ::RPG::GameCore::EvolveBuildTreasureType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateFake = ::RPG::GameCore::EvolveBuildRewardBox* (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_CreateFake { static constexpr ::std::uintptr_t rva = 0xFB0C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFake"; using Fn = Fn_CreateFake; };
    static ::RPG::GameCore::EvolveBuildRewardBox* CreateFake(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_CREATEFAKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildRewardBox* (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_CREATEFAKE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetTitle { static constexpr ::std::uintptr_t rva = 0xFB0CB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTitle"; using Fn = Fn_GetTitle; };
    ::RPG::Client::TextID GetTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GETTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GETTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFindRewardSubTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetFindRewardSubTitle { static constexpr ::std::uintptr_t rva = 0xFB0CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFindRewardSubTitle"; using Fn = Fn_GetFindRewardSubTitle; };
    ::RPG::Client::TextID GetFindRewardSubTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GETFINDREWARDSUBTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GETFINDREWARDSUBTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFindRewardTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetFindRewardTitle { static constexpr ::std::uintptr_t rva = 0xFB0D090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFindRewardTitle"; using Fn = Fn_GetFindRewardTitle; };
    ::RPG::Client::TextID GetFindRewardTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GETFINDREWARDTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GETFINDREWARDTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckOpenPhaseResultDialog = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckOpenPhaseResultDialog { static constexpr ::std::uintptr_t rva = 0xFB0D140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckOpenPhaseResultDialog"; using Fn = Fn_CheckOpenPhaseResultDialog; };
    ::System::Boolean CheckOpenPhaseResultDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_CHECKOPENPHASERESULTDIALOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_CHECKOPENPHASERESULTDIALOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryOpenPhaseResultDialog = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryOpenPhaseResultDialog { static constexpr ::std::uintptr_t rva = 0xFB0D2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryOpenPhaseResultDialog"; using Fn = Fn_TryOpenPhaseResultDialog; };
    ::System::Boolean TryOpenPhaseResultDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_TRYOPENPHASERESULTDIALOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_TRYOPENPHASERESULTDIALOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNoEmptyBoxData = ::Il2CppList<::RPG::Client::IEvolveBuildCollectionGear*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNoEmptyBoxData { static constexpr ::std::uintptr_t rva = 0xFB0D3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNoEmptyBoxData"; using Fn = Fn_GetNoEmptyBoxData; };
    ::Il2CppList<::RPG::Client::IEvolveBuildCollectionGear*>* GetNoEmptyBoxData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GETNOEMPTYBOXDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IEvolveBuildCollectionGear*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GETNOEMPTYBOXDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayAnimationFromEventBegin = ::System::Void (*)(::UnityEngine::Animation*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_PlayAnimationFromEventBegin { static constexpr ::std::uintptr_t rva = 0xFB0D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayAnimationFromEventBegin"; using Fn = Fn_PlayAnimationFromEventBegin; };
    static ::System::Void PlayAnimationFromEventBegin(::UnityEngine::Animation* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_PLAYANIMATIONFROMEVENTBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Animation*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_PLAYANIMATIONFROMEVENTBEGIN_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetUpWaveData = ::Il2CppList<::RPG::GameCore::EvolveBuildRewardBoxGearUpgrade*>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetUpWaveData { static constexpr ::std::uintptr_t rva = 0xFB0D900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUpWaveData"; using Fn = Fn_GetUpWaveData; };
    ::Il2CppList<::RPG::GameCore::EvolveBuildRewardBoxGearUpgrade*>* GetUpWaveData(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GETUPWAVEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::EvolveBuildRewardBoxGearUpgrade*>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GETUPWAVEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ContinueLevelInBattlePhase = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ContinueLevelInBattlePhase { static constexpr ::std::uintptr_t rva = 0xFB0D990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContinueLevelInBattlePhase"; using Fn = Fn_ContinueLevelInBattlePhase; };
    ::System::Void ContinueLevelInBattlePhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_CONTINUELEVELINBATTLEPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_CONTINUELEVELINBATTLEPHASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateFromSolutions = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EvolveBuildTreasureSolution*>*, const ::MethodInfo*);
    struct Hook_m_CreateFromSolutions { static constexpr ::std::uintptr_t rva = 0xFB0C790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateFromSolutions"; using Fn = Fn_m_CreateFromSolutions; };
    ::System::Void m_CreateFromSolutions(::Il2CppList<::RPG::Client::EvolveBuildTreasureSolution*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_CREATEFROMSOLUTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EvolveBuildTreasureSolution*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_CREATEFROMSOLUTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitFromSolutions = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EvolveBuildTreasureSolution*>*, const ::MethodInfo*);
    struct Hook_m_InitFromSolutions { static constexpr ::std::uintptr_t rva = 0xFB0DA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitFromSolutions"; using Fn = Fn_m_InitFromSolutions; };
    ::System::Void m_InitFromSolutions(::Il2CppList<::RPG::Client::EvolveBuildTreasureSolution*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_INITFROMSOLUTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EvolveBuildTreasureSolution*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_INITFROMSOLUTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshUpWaveData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshUpWaveData { static constexpr ::std::uintptr_t rva = 0xFB0E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshUpWaveData"; using Fn = Fn_m_RefreshUpWaveData; };
    ::System::Void m_RefreshUpWaveData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_REFRESHUPWAVEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_REFRESHUPWAVEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetFirstWaveData = ::Il2CppList<::RPG::GameCore::EvolveBuildRewardBoxGearUpgrade*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetFirstWaveData { static constexpr ::std::uintptr_t rva = 0xFB0E5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFirstWaveData"; using Fn = Fn_m_GetFirstWaveData; };
    ::Il2CppList<::RPG::GameCore::EvolveBuildRewardBoxGearUpgrade*>* m_GetFirstWaveData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GETFIRSTWAVEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::EvolveBuildRewardBoxGearUpgrade*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GETFIRSTWAVEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetUltraForgeOrDuelForgeWeaponID = ::System::UInt32 (*)(void*, ::RPG::GameCore::EvolveBuildRewardBoxGear*, const ::MethodInfo*);
    struct Hook_m_GetUltraForgeOrDuelForgeWeaponID { static constexpr ::std::uintptr_t rva = 0xFB0E890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetUltraForgeOrDuelForgeWeaponID"; using Fn = Fn_m_GetUltraForgeOrDuelForgeWeaponID; };
    ::System::UInt32 m_GetUltraForgeOrDuelForgeWeaponID(::RPG::GameCore::EvolveBuildRewardBoxGear* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GETULTRAFORGEORDUELFORGEWEAPONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::EvolveBuildRewardBoxGear*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GETULTRAFORGEORDUELFORGEWEAPONID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddToWaveData = ::System::Boolean (*)(void*, ::Il2CppList<::RPG::GameCore::EvolveBuildRewardBoxGearUpgrade*>*, ::RPG::GameCore::EvolveBuildRewardBoxGear*, const ::MethodInfo*);
    struct Hook_m_AddToWaveData { static constexpr ::std::uintptr_t rva = 0xFB0E990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddToWaveData"; using Fn = Fn_m_AddToWaveData; };
    ::System::Boolean m_AddToWaveData(::Il2CppList<::RPG::GameCore::EvolveBuildRewardBoxGearUpgrade*>* a1, ::RPG::GameCore::EvolveBuildRewardBoxGear* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_ADDTOWAVEDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::RPG::GameCore::EvolveBuildRewardBoxGearUpgrade*>*, ::RPG::GameCore::EvolveBuildRewardBoxGear*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_ADDTOWAVEDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddToWaveDataByGearID = ::System::Boolean (*)(void*, ::Il2CppList<::RPG::GameCore::EvolveBuildRewardBoxGearUpgrade*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_AddToWaveDataByGearID { static constexpr ::std::uintptr_t rva = 0xFB0EC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddToWaveDataByGearID"; using Fn = Fn_m_AddToWaveDataByGearID; };
    ::System::Boolean m_AddToWaveDataByGearID(::Il2CppList<::RPG::GameCore::EvolveBuildRewardBoxGearUpgrade*>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_ADDTOWAVEDATABYGEARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::RPG::GameCore::EvolveBuildRewardBoxGearUpgrade*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_ADDTOWAVEDATABYGEARID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryRefreshNextWaveData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryRefreshNextWaveData { static constexpr ::std::uintptr_t rva = 0xFB0E7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRefreshNextWaveData"; using Fn = Fn_m_TryRefreshNextWaveData; };
    ::System::Boolean m_TryRefreshNextWaveData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_TRYREFRESHNEXTWAVEDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_TRYREFRESHNEXTWAVEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshNextWaveData = ::System::Void (*)(void*, ::RPG::GameCore::EvolveGearType, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_RefreshNextWaveData { static constexpr ::std::uintptr_t rva = 0xFB0F2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshNextWaveData"; using Fn = Fn_m_RefreshNextWaveData; };
    ::System::Void m_RefreshNextWaveData(::RPG::GameCore::EvolveGearType a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_REFRESHNEXTWAVEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EvolveGearType, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_REFRESHNEXTWAVEDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetNextEffectGearType = ::System::Boolean (*)(void*, ::RPG::GameCore::EvolveGearType*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_m_GetNextEffectGearType { static constexpr ::std::uintptr_t rva = 0xFB0EF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetNextEffectGearType"; using Fn = Fn_m_GetNextEffectGearType; };
    ::System::Boolean m_GetNextEffectGearType(::RPG::GameCore::EvolveGearType* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GETNEXTEFFECTGEARTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::EvolveGearType*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GETNEXTEFFECTGEARTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_LinkGearData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LinkGearData { static constexpr ::std::uintptr_t rva = 0xFB0DFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LinkGearData"; using Fn = Fn_m_LinkGearData; };
    ::System::Void m_LinkGearData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_LINKGEARDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_LINKGEARDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LinkDuelForgeData = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_LinkDuelForgeData { static constexpr ::std::uintptr_t rva = 0xFB0FFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LinkDuelForgeData"; using Fn = Fn_m_LinkDuelForgeData; };
    ::System::Void m_LinkDuelForgeData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_LINKDUELFORGEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_LINKDUELFORGEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_LinkUltraForgeData = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_LinkUltraForgeData { static constexpr ::std::uintptr_t rva = 0xFB0FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LinkUltraForgeData"; using Fn = Fn_m_LinkUltraForgeData; };
    ::System::Void m_LinkUltraForgeData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_LINKULTRAFORGEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_LINKULTRAFORGEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_LinkForgeData = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_LinkForgeData { static constexpr ::std::uintptr_t rva = 0xFB10140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LinkForgeData"; using Fn = Fn_m_LinkForgeData; };
    ::System::Void m_LinkForgeData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_LINKFORGEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_LINKFORGEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateAndLinkUpData = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CreateAndLinkUpData { static constexpr ::std::uintptr_t rva = 0xFB101D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateAndLinkUpData"; using Fn = Fn_m_CreateAndLinkUpData; };
    ::System::Void m_CreateAndLinkUpData(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_CREATEANDLINKUPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_CREATEANDLINKUPDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CreateAndLinkMixUpData = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CreateAndLinkMixUpData { static constexpr ::std::uintptr_t rva = 0xFB102B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateAndLinkMixUpData"; using Fn = Fn_m_CreateAndLinkMixUpData; };
    ::System::Void m_CreateAndLinkMixUpData(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_CREATEANDLINKMIXUPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_CREATEANDLINKMIXUPDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CreateAndLinkUpData_2 = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::EvolveBuildRewardBoxGear*, const ::MethodInfo*);
    struct Hook_m_CreateAndLinkUpData_2 { static constexpr ::std::uintptr_t rva = 0xFB10410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateAndLinkUpData"; using Fn = Fn_m_CreateAndLinkUpData_2; };
    ::System::Void m_CreateAndLinkUpData_2(::System::UInt32 a1, ::RPG::GameCore::EvolveBuildRewardBoxGear* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_CREATEANDLINKUPDATA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::EvolveBuildRewardBoxGear*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_CREATEANDLINKUPDATA_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CompareBoxGearData = ::System::Int32 (*)(void*, ::RPG::Client::EvolveBuildCollectionGearDisplayData*, ::RPG::Client::EvolveBuildCollectionGearDisplayData*, const ::MethodInfo*);
    struct Hook_m_CompareBoxGearData { static constexpr ::std::uintptr_t rva = 0xFB109D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CompareBoxGearData"; using Fn = Fn_m_CompareBoxGearData; };
    ::System::Int32 m_CompareBoxGearData(::RPG::Client::EvolveBuildCollectionGearDisplayData* a1, ::RPG::Client::EvolveBuildCollectionGearDisplayData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_COMPAREBOXGEARDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::EvolveBuildCollectionGearDisplayData*, ::RPG::Client::EvolveBuildCollectionGearDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_COMPAREBOXGEARDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryGetGearLevel = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryGetGearLevel { static constexpr ::std::uintptr_t rva = 0xFB0E490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetGearLevel"; using Fn = Fn_m_TryGetGearLevel; };
    ::System::UInt32 m_TryGetGearLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_TRYGETGEARLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_TRYGETGEARLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshRandomGearData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshRandomGearData { static constexpr ::std::uintptr_t rva = 0xFB0E340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshRandomGearData"; using Fn = Fn_m_RefreshRandomGearData; };
    ::System::Void m_RefreshRandomGearData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_REFRESHRANDOMGEARDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_REFRESHRANDOMGEARDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetIndexRandomGears = ::Il2CppList<::RPG::Client::IEvolveBuildCollectionGear*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetIndexRandomGears { static constexpr ::std::uintptr_t rva = 0xFB10B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetIndexRandomGears"; using Fn = Fn_m_GetIndexRandomGears; };
    ::Il2CppList<::RPG::Client::IEvolveBuildCollectionGear*>* m_GetIndexRandomGears(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GETINDEXRANDOMGEARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IEvolveBuildCollectionGear*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GETINDEXRANDOMGEARS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_EnsureCoinData = ::RPG::Client::EvolveBuildCoinData* (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnsureCoinData { static constexpr ::std::uintptr_t rva = 0xFB0D4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsureCoinData"; using Fn = Fn_m_EnsureCoinData; };
    ::RPG::Client::EvolveBuildCoinData* m_EnsureCoinData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_ENSURECOINDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildCoinData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_ENSURECOINDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RandomGearsData = ::Il2CppList<::Il2CppList<::RPG::Client::IEvolveBuildCollectionGear*>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RandomGearsData { static constexpr ::std::uintptr_t rva = 0xFB10E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RandomGearsData"; using Fn = Fn_get_RandomGearsData; };
    ::Il2CppList<::Il2CppList<::RPG::Client::IEvolveBuildCollectionGear*>*>* get_RandomGearsData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GET_RANDOMGEARSDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppList<::RPG::Client::IEvolveBuildCollectionGear*>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GET_RANDOMGEARSDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RandomGearsData = ::System::Void (*)(void*, ::Il2CppList<::Il2CppList<::RPG::Client::IEvolveBuildCollectionGear*>*>*, const ::MethodInfo*);
    struct Hook_set_RandomGearsData { static constexpr ::std::uintptr_t rva = 0xFB10E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RandomGearsData"; using Fn = Fn_set_RandomGearsData; };
    ::System::Void set_RandomGearsData(::Il2CppList<::Il2CppList<::RPG::Client::IEvolveBuildCollectionGear*>*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_SET_RANDOMGEARSDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::Il2CppList<::RPG::Client::IEvolveBuildCollectionGear*>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_SET_RANDOMGEARSDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CoinNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoinNum { static constexpr ::std::uintptr_t rva = 0xFB10E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinNum"; using Fn = Fn_get_CoinNum; };
    ::System::UInt32 get_CoinNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GET_COINNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GET_COINNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CoinNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CoinNum { static constexpr ::std::uintptr_t rva = 0xFB10E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CoinNum"; using Fn = Fn_set_CoinNum; };
    ::System::Void set_CoinNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_SET_COINNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_SET_COINNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UpWaveData = ::Il2CppList<::Il2CppList<::RPG::GameCore::EvolveBuildRewardBoxGearUpgrade*>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpWaveData { static constexpr ::std::uintptr_t rva = 0xFB10E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpWaveData"; using Fn = Fn_get_UpWaveData; };
    ::Il2CppList<::Il2CppList<::RPG::GameCore::EvolveBuildRewardBoxGearUpgrade*>*>* get_UpWaveData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GET_UPWAVEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppList<::RPG::GameCore::EvolveBuildRewardBoxGearUpgrade*>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GET_UPWAVEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UpWaveData = ::System::Void (*)(void*, ::Il2CppList<::Il2CppList<::RPG::GameCore::EvolveBuildRewardBoxGearUpgrade*>*>*, const ::MethodInfo*);
    struct Hook_set_UpWaveData { static constexpr ::std::uintptr_t rva = 0xFB10E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UpWaveData"; using Fn = Fn_set_UpWaveData; };
    ::System::Void set_UpWaveData(::Il2CppList<::Il2CppList<::RPG::GameCore::EvolveBuildRewardBoxGearUpgrade*>*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_SET_UPWAVEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::Il2CppList<::RPG::GameCore::EvolveBuildRewardBoxGearUpgrade*>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_SET_UPWAVEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConfirmText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfirmText { static constexpr ::std::uintptr_t rva = 0xFB10E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfirmText"; using Fn = Fn_get_ConfirmText; };
    ::RPG::Client::TextID get_ConfirmText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GET_CONFIRMTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GET_CONFIRMTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasLastFinishNotify = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasLastFinishNotify { static constexpr ::std::uintptr_t rva = 0xFB10F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasLastFinishNotify"; using Fn = Fn_get_HasLastFinishNotify; };
    ::System::Boolean get_HasLastFinishNotify(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GET_HASLASTFINISHNOTIFY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GET_HASLASTFINISHNOTIFY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsExtraReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExtraReward { static constexpr ::std::uintptr_t rva = 0xFB11080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExtraReward"; using Fn = Fn_get_IsExtraReward; };
    ::System::Boolean get_IsExtraReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GET_ISEXTRAREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GET_ISEXTRAREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInTutorialStage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInTutorialStage { static constexpr ::std::uintptr_t rva = 0xFB110E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInTutorialStage"; using Fn = Fn_get_IsInTutorialStage; };
    ::System::Boolean get_IsInTutorialStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GET_ISINTUTORIALSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GET_ISINTUTORIALSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UIAnimEndTutorialUnlockID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIAnimEndTutorialUnlockID { static constexpr ::std::uintptr_t rva = 0xFB111B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIAnimEndTutorialUnlockID"; using Fn = Fn_get_UIAnimEndTutorialUnlockID; };
    ::System::String* get_UIAnimEndTutorialUnlockID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GET_UIANIMENDTUTORIALUNLOCKID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GET_UIANIMENDTUTORIALUNLOCKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CoinIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoinIcon { static constexpr ::std::uintptr_t rva = 0xFB11520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinIcon"; using Fn = Fn_get_CoinIcon; };
    ::System::String* get_CoinIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GET_COINICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GET_COINICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_IsExtraReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsExtraReward { static constexpr ::std::uintptr_t rva = 0xFB0D250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsExtraReward"; using Fn = Fn_get_u_IsExtraReward; };
    ::System::Boolean get_u_IsExtraReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GET_ISEXTRAREWARD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GET_ISEXTRAREWARD_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Module = ::RPG::Client::EvolveBuildModule* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Module { static constexpr ::std::uintptr_t rva = 0xFB0CD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Module"; using Fn = Fn_get_u_Module; };
    ::RPG::Client::EvolveBuildModule* get_u_Module(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GET_MODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_GET_MODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildRewardBox) == 0x58, "EvolveBuildRewardBox size mismatch");
static_assert(offsetof(EvolveBuildRewardBox, m_UpWaveData_k_u_BackingField) == 0x10, "EvolveBuildRewardBox.m_UpWaveData_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildRewardBox, m_CointData) == 0x18, "EvolveBuildRewardBox.m_CointData offset mismatch");
static_assert(offsetof(EvolveBuildRewardBox, m_BoxData) == 0x20, "EvolveBuildRewardBox.m_BoxData offset mismatch");
static_assert(offsetof(EvolveBuildRewardBox, m_RandomGearsData_k_u_BackingField) == 0x28, "EvolveBuildRewardBox.m_RandomGearsData_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildRewardBox, m_Manager) == 0x30, "EvolveBuildRewardBox.m_Manager offset mismatch");
static_assert(offsetof(EvolveBuildRewardBox, m_LevelUpData) == 0x38, "EvolveBuildRewardBox.m_LevelUpData offset mismatch");
static_assert(offsetof(EvolveBuildRewardBox, m_GearsDisplayData) == 0x40, "EvolveBuildRewardBox.m_GearsDisplayData offset mismatch");
static_assert(offsetof(EvolveBuildRewardBox, m_GearsDetail) == 0x48, "EvolveBuildRewardBox.m_GearsDetail offset mismatch");
static_assert(offsetof(EvolveBuildRewardBox, m_TreasureType) == 0x50, "EvolveBuildRewardBox.m_TreasureType offset mismatch");
static_assert(offsetof(EvolveBuildRewardBox, m_CoinNum_k_u_BackingField) == 0x54, "EvolveBuildRewardBox.m_CoinNum_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
