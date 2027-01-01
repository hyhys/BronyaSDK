#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETSTATTYPECOUNT_OFFSET UNITYSDK_OFFSET(0xD6605B0)
#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETSTATGRADETYPE_OFFSET UNITYSDK_OFFSET(0xD6605F0)
#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_CHECKSTATGRADEUP_OFFSET UNITYSDK_OFFSET(0xD6609C0)
#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_SHOWLOADINGPAGE_OFFSET UNITYSDK_OFFSET(0xD660A10)
#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETINTERACTCONFIG_OFFSET UNITYSDK_OFFSET(0xD660A80)
#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETHIPPLENINTERACTTYPECOUNT_OFFSET UNITYSDK_OFFSET(0xD660AE0)
#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETHIPPLENENTITY_OFFSET UNITYSDK_OFFSET(0xD660B20)
#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETGAMEGRADECONFIG_OFFSET UNITYSDK_OFFSET(0xD660C30)
#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETGAMEGRADETYPEINT_OFFSET UNITYSDK_OFFSET(0xD660C90)
#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETOUTFITTYPEINT_OFFSET UNITYSDK_OFFSET(0xD660CD0)
#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETSTATCONFIG_OFFSET UNITYSDK_OFFSET(0xD660D10)
#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETSENTENCEIDLIST_OFFSET UNITYSDK_OFFSET(0xD660D70)
#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETSENTENCEDATA_OFFSET UNITYSDK_OFFSET(0xD660DE0)
#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETFIRSTSENTENCEDESC_OFFSET UNITYSDK_OFFSET(0xD660E80)
#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETINTERACTPLANEANCHORNAME_OFFSET UNITYSDK_OFFSET(0xD661000)
#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETINTERACTCAMERANAME_OFFSET UNITYSDK_OFFSET(0xD661150)
#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_CHECKPHASEUNLOCKAUTOTRIAL_OFFSET UNITYSDK_OFFSET(0xD6612A0)
#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_CHECKPHASESTATVALUETARGETWITHCHANGEVALUE_OFFSET UNITYSDK_OFFSET(0xD6613D0)
#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_TRYGETTARGETENTITY_OFFSET UNITYSDK_OFFSET(0xD661510)
#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_CALCULATEGRADETYPE_OFFSET UNITYSDK_OFFSET(0xD6536A0)
#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_FETCHMAXREQUIRETIMES_OFFSET UNITYSDK_OFFSET(0xD652A40)
#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_CHECKREQUIRESTATGRADE_OFFSET UNITYSDK_OFFSET(0xD64D240)
#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETHIPPLENGAMEENERGYTYPE_OFFSET UNITYSDK_OFFSET(0xD661590)
#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_CHECKWORKDATAISOPTIONINCIDENT_OFFSET UNITYSDK_OFFSET(0xD661720)
#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETWORKDATABEFORECURWORKDATA_OFFSET UNITYSDK_OFFSET(0xD6617D0)
#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETNEWUNLOCKEDINTERACTPROPS_OFFSET UNITYSDK_OFFSET(0xD661940)
#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETCYCLEGROWTHPHASETRIALNAMELIST_OFFSET UNITYSDK_OFFSET(0xD661DF0)
#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETOVERRIDESORTINGORDER_OFFSET UNITYSDK_OFFSET(0xD662370)
#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETITEMDISPLAYDATAFROMGIFTLIST_OFFSET UNITYSDK_OFFSET(0xD6624D0)
#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETEVENTNAMEBYEMOTION_OFFSET UNITYSDK_OFFSET(0xD6626F0)
#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_SMOOTHEXITGAME_OFFSET UNITYSDK_OFFSET(0xD6627F0)
#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_OPENHIPPLENMAINPAGE_OFFSET UNITYSDK_OFFSET(0xD660310)
#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_ISMAINPAGEOPEND_OFFSET UNITYSDK_OFFSET(0xD65E450)

namespace RPG::Client {
namespace offsets {
struct ActivityHipplenUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64087u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetStatTypeCount = 0xD6605B0u;
    static constexpr ::std::uintptr_t kRva_GetStatGradeType = 0xD6605F0u;
    static constexpr ::std::uintptr_t kRva_CheckStatGradeUp = 0xD6609C0u;
    static constexpr ::std::uintptr_t kRva_ShowLoadingPage = 0xD660A10u;
    static constexpr ::std::uintptr_t kRva_GetInteractConfig = 0xD660A80u;
    static constexpr ::std::uintptr_t kRva_GetHipplenInteractTypeCount = 0xD660AE0u;
    static constexpr ::std::uintptr_t kRva_GetHipplenEntity = 0xD660B20u;
    static constexpr ::std::uintptr_t kRva_GetGameGradeConfig = 0xD660C30u;
    static constexpr ::std::uintptr_t kRva_GetGameGradeTypeInt = 0xD660C90u;
    static constexpr ::std::uintptr_t kRva_GetOutfitTypeInt = 0xD660CD0u;
    static constexpr ::std::uintptr_t kRva_GetStatConfig = 0xD660D10u;
    static constexpr ::std::uintptr_t kRva_GetSentenceIDList = 0xD660D70u;
    static constexpr ::std::uintptr_t kRva_GetSentenceData = 0xD660DE0u;
    static constexpr ::std::uintptr_t kRva_GetFirstSentenceDesc = 0xD660E80u;
    static constexpr ::std::uintptr_t kRva_GetInteractPlaneAnchorName = 0xD661000u;
    static constexpr ::std::uintptr_t kRva_GetInteractCameraName = 0xD661150u;
    static constexpr ::std::uintptr_t kRva_CheckPhaseUnlockAutoTrial = 0xD6612A0u;
    static constexpr ::std::uintptr_t kRva_CheckPhaseStatValueTargetWithChangeValue = 0xD6613D0u;
    static constexpr ::std::uintptr_t kRva_TryGetTargetEntity = 0xD661510u;
    static constexpr ::std::uintptr_t kRva_CalculateGradeType = 0xD6536A0u;
    static constexpr ::std::uintptr_t kRva_FetchMaxRequireTimes = 0xD652A40u;
    static constexpr ::std::uintptr_t kRva_CheckRequireStatGrade = 0xD64D240u;
    static constexpr ::std::uintptr_t kRva_GetHipplenGameEnergyType = 0xD661590u;
    static constexpr ::std::uintptr_t kRva_CheckWorkDataIsOptionIncident = 0xD661720u;
    static constexpr ::std::uintptr_t kRva_GetWorkDataBeforeCurWorkData = 0xD6617D0u;
    static constexpr ::std::uintptr_t kRva_GetNewUnlockedInteractProps = 0xD661940u;
    static constexpr ::std::uintptr_t kRva_GetCycleGrowthPhaseTrialNameList = 0xD661DF0u;
    static constexpr ::std::uintptr_t kRva_GetOverrideSortingOrder = 0xD662370u;
    static constexpr ::std::uintptr_t kRva_GetItemDisplayDataFromGiftList = 0xD6624D0u;
    static constexpr ::std::uintptr_t kRva_GetEventNameByEmotion = 0xD6626F0u;
    static constexpr ::std::uintptr_t kRva_SmoothExitGame = 0xD6627F0u;
    static constexpr ::std::uintptr_t kRva_OpenHipplenMainPage = 0xD660310u;
    static constexpr ::std::uintptr_t kRva_IsMainPageOpend = 0xD65E450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenUtils_TypeDefinitionIndex = 64087u;
#pragma pack(push, 1)
class ActivityHipplenUtils : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityHipplenUtils__u_u_c;
    using u_u_c_u_DisplayClass30_0 = ::RPG::Client::ActivityHipplenUtils__u_u_c_u_DisplayClass30_0;
    using u_u_c_u_DisplayClass31_0 = ::RPG::Client::ActivityHipplenUtils__u_u_c_u_DisplayClass31_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetStatTypeCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetStatTypeCount { static constexpr ::std::uintptr_t rva = 0xD6605B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStatTypeCount"; using Fn = Fn_GetStatTypeCount; };
    static ::System::Int32 GetStatTypeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETSTATTYPECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETSTATTYPECOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetStatGradeType = ::RPG::GameCore::HipplenStatGradeType (*)(::System::Single, ::Il2CppArray<::KPHMLOHPAAD*>*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetStatGradeType { static constexpr ::std::uintptr_t rva = 0xD6605F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStatGradeType"; using Fn = Fn_GetStatGradeType; };
    static ::RPG::GameCore::HipplenStatGradeType GetStatGradeType(::System::Single a1, ::Il2CppArray<::KPHMLOHPAAD*>* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETSTATGRADETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HipplenStatGradeType (*)(::System::Single, ::Il2CppArray<::KPHMLOHPAAD*>*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETSTATGRADETYPE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CheckStatGradeUp = ::System::Boolean (*)(::RPG::GameCore::HipplenStatGradeType, ::RPG::GameCore::HipplenStatGradeType, const ::MethodInfo*);
    struct Hook_CheckStatGradeUp { static constexpr ::std::uintptr_t rva = 0xD6609C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckStatGradeUp"; using Fn = Fn_CheckStatGradeUp; };
    static ::System::Boolean CheckStatGradeUp(::RPG::GameCore::HipplenStatGradeType a1, ::RPG::GameCore::HipplenStatGradeType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_CHECKSTATGRADEUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::HipplenStatGradeType, ::RPG::GameCore::HipplenStatGradeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_CHECKSTATGRADEUP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShowLoadingPage = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_ShowLoadingPage { static constexpr ::std::uintptr_t rva = 0xD660A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowLoadingPage"; using Fn = Fn_ShowLoadingPage; };
    static ::System::Void ShowLoadingPage(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_SHOWLOADINGPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_SHOWLOADINGPAGE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetInteractConfig = ::RPG::GameCore::ActivityHipplenInteractInfoRow* (*)(::RPG::GameCore::HipplenInteractType, const ::MethodInfo*);
    struct Hook_GetInteractConfig { static constexpr ::std::uintptr_t rva = 0xD660A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInteractConfig"; using Fn = Fn_GetInteractConfig; };
    static ::RPG::GameCore::ActivityHipplenInteractInfoRow* GetInteractConfig(::RPG::GameCore::HipplenInteractType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETINTERACTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityHipplenInteractInfoRow* (*)(::RPG::GameCore::HipplenInteractType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETINTERACTCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetHipplenInteractTypeCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetHipplenInteractTypeCount { static constexpr ::std::uintptr_t rva = 0xD660AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHipplenInteractTypeCount"; using Fn = Fn_GetHipplenInteractTypeCount; };
    static ::System::Int32 GetHipplenInteractTypeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETHIPPLENINTERACTTYPECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETHIPPLENINTERACTTYPECOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetHipplenEntity = ::RPG::GameCore::GameEntity* (*)(const ::MethodInfo*);
    struct Hook_GetHipplenEntity { static constexpr ::std::uintptr_t rva = 0xD660B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHipplenEntity"; using Fn = Fn_GetHipplenEntity; };
    static ::RPG::GameCore::GameEntity* GetHipplenEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETHIPPLENENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETHIPPLENENTITY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGameGradeConfig = ::RPG::GameCore::ActivityHipplenGameGradeRow* (*)(::RPG::GameCore::HipplenGameGradeType, const ::MethodInfo*);
    struct Hook_GetGameGradeConfig { static constexpr ::std::uintptr_t rva = 0xD660C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGameGradeConfig"; using Fn = Fn_GetGameGradeConfig; };
    static ::RPG::GameCore::ActivityHipplenGameGradeRow* GetGameGradeConfig(::RPG::GameCore::HipplenGameGradeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETGAMEGRADECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityHipplenGameGradeRow* (*)(::RPG::GameCore::HipplenGameGradeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETGAMEGRADECONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGameGradeTypeInt = ::System::Int32 (*)(::RPG::GameCore::HipplenGameGradeType, const ::MethodInfo*);
    struct Hook_GetGameGradeTypeInt { static constexpr ::std::uintptr_t rva = 0xD660C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGameGradeTypeInt"; using Fn = Fn_GetGameGradeTypeInt; };
    static ::System::Int32 GetGameGradeTypeInt(::RPG::GameCore::HipplenGameGradeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETGAMEGRADETYPEINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::HipplenGameGradeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETGAMEGRADETYPEINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetOutfitTypeInt = ::System::UInt32 (*)(::RPG::GameCore::HipplenOutfitType, const ::MethodInfo*);
    struct Hook_GetOutfitTypeInt { static constexpr ::std::uintptr_t rva = 0xD660CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOutfitTypeInt"; using Fn = Fn_GetOutfitTypeInt; };
    static ::System::UInt32 GetOutfitTypeInt(::RPG::GameCore::HipplenOutfitType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETOUTFITTYPEINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::GameCore::HipplenOutfitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETOUTFITTYPEINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetStatConfig = ::RPG::GameCore::ActivityHipplenStatConfigRow* (*)(::RPG::GameCore::HipplenStatType, const ::MethodInfo*);
    struct Hook_GetStatConfig { static constexpr ::std::uintptr_t rva = 0xD660D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStatConfig"; using Fn = Fn_GetStatConfig; };
    static ::RPG::GameCore::ActivityHipplenStatConfigRow* GetStatConfig(::RPG::GameCore::HipplenStatType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETSTATCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityHipplenStatConfigRow* (*)(::RPG::GameCore::HipplenStatType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETSTATCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSentenceIDList = ::Il2CppArray<::System::UInt32>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSentenceIDList { static constexpr ::std::uintptr_t rva = 0xD660D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSentenceIDList"; using Fn = Fn_GetSentenceIDList; };
    static ::Il2CppArray<::System::UInt32>* GetSentenceIDList(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETSENTENCEIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETSENTENCEIDLIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSentenceData = ::RPG::Client::ActivityHipplen::ActivityHipplenIncidentSentence* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSentenceData { static constexpr ::std::uintptr_t rva = 0xD660DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSentenceData"; using Fn = Fn_GetSentenceData; };
    static ::RPG::Client::ActivityHipplen::ActivityHipplenIncidentSentence* GetSentenceData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETSENTENCEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenIncidentSentence* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETSENTENCEDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFirstSentenceDesc = ::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFirstSentenceDesc { static constexpr ::std::uintptr_t rva = 0xD660E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstSentenceDesc"; using Fn = Fn_GetFirstSentenceDesc; };
    static ::RPG::Client::TextID GetFirstSentenceDesc(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETFIRSTSENTENCEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETFIRSTSENTENCEDESC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetInteractPlaneAnchorName = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetInteractPlaneAnchorName { static constexpr ::std::uintptr_t rva = 0xD661000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInteractPlaneAnchorName"; using Fn = Fn_GetInteractPlaneAnchorName; };
    static ::System::String* GetInteractPlaneAnchorName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETINTERACTPLANEANCHORNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETINTERACTPLANEANCHORNAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetInteractCameraName = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetInteractCameraName { static constexpr ::std::uintptr_t rva = 0xD661150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInteractCameraName"; using Fn = Fn_GetInteractCameraName; };
    static ::System::String* GetInteractCameraName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETINTERACTCAMERANAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETINTERACTCAMERANAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CheckPhaseUnlockAutoTrial = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CheckPhaseUnlockAutoTrial { static constexpr ::std::uintptr_t rva = 0xD6612A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckPhaseUnlockAutoTrial"; using Fn = Fn_CheckPhaseUnlockAutoTrial; };
    static ::System::Boolean CheckPhaseUnlockAutoTrial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_CHECKPHASEUNLOCKAUTOTRIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_CHECKPHASEUNLOCKAUTOTRIAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CheckPhaseStatValueTargetWithChangeValue = ::System::Boolean (*)(::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*, ::RPG::GameCore::HipplenStatType, const ::MethodInfo*);
    struct Hook_CheckPhaseStatValueTargetWithChangeValue { static constexpr ::std::uintptr_t rva = 0xD6613D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckPhaseStatValueTargetWithChangeValue"; using Fn = Fn_CheckPhaseStatValueTargetWithChangeValue; };
    static ::System::Boolean CheckPhaseStatValueTargetWithChangeValue(::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* a1, ::RPG::GameCore::HipplenStatType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_CHECKPHASESTATVALUETARGETWITHCHANGEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*, ::RPG::GameCore::HipplenStatType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_CHECKPHASESTATVALUETARGETWITHCHANGEVALUE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryGetTargetEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::HipplenGameTargetType, ::System::String*, const ::MethodInfo*);
    struct Hook_TryGetTargetEntity { static constexpr ::std::uintptr_t rva = 0xD661510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetTargetEntity"; using Fn = Fn_TryGetTargetEntity; };
    static ::RPG::GameCore::GameEntity* TryGetTargetEntity(::RPG::GameCore::HipplenGameTargetType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_TRYGETTARGETENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::HipplenGameTargetType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_TRYGETTARGETENTITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CalculateGradeType = ::RPG::GameCore::HipplenGameGradeType (*)(::System::Int32, ::Il2CppArray<::RPG::GameCore::HipplenMiniGameGradeConfig*>*, const ::MethodInfo*);
    struct Hook_CalculateGradeType { static constexpr ::std::uintptr_t rva = 0xD6536A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateGradeType"; using Fn = Fn_CalculateGradeType; };
    static ::RPG::GameCore::HipplenGameGradeType CalculateGradeType(::System::Int32 a1, ::Il2CppArray<::RPG::GameCore::HipplenMiniGameGradeConfig*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_CALCULATEGRADETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HipplenGameGradeType (*)(::System::Int32, ::Il2CppArray<::RPG::GameCore::HipplenMiniGameGradeConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_CALCULATEGRADETYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FetchMaxRequireTimes = ::System::Int32 (*)(::Il2CppArray<::RPG::GameCore::HipplenMiniGameGradeConfig*>*, const ::MethodInfo*);
    struct Hook_FetchMaxRequireTimes { static constexpr ::std::uintptr_t rva = 0xD652A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FetchMaxRequireTimes"; using Fn = Fn_FetchMaxRequireTimes; };
    static ::System::Int32 FetchMaxRequireTimes(::Il2CppArray<::RPG::GameCore::HipplenMiniGameGradeConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_FETCHMAXREQUIRETIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::RPG::GameCore::HipplenMiniGameGradeConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_FETCHMAXREQUIRETIMES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckRequireStatGrade = ::System::Boolean (*)(::RPG::GameCore::HipplenRequireStatGrade*, const ::MethodInfo*);
    struct Hook_CheckRequireStatGrade { static constexpr ::std::uintptr_t rva = 0xD64D240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckRequireStatGrade"; using Fn = Fn_CheckRequireStatGrade; };
    static ::System::Boolean CheckRequireStatGrade(::RPG::GameCore::HipplenRequireStatGrade* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_CHECKREQUIRESTATGRADE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::HipplenRequireStatGrade*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_CHECKREQUIRESTATGRADE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetHipplenGameEnergyType = ::RPG::GameCore::HipplenGameEnergyType (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetHipplenGameEnergyType { static constexpr ::std::uintptr_t rva = 0xD661590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHipplenGameEnergyType"; using Fn = Fn_GetHipplenGameEnergyType; };
    static ::RPG::GameCore::HipplenGameEnergyType GetHipplenGameEnergyType(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETHIPPLENGAMEENERGYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HipplenGameEnergyType (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETHIPPLENGAMEENERGYTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckWorkDataIsOptionIncident = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckWorkDataIsOptionIncident { static constexpr ::std::uintptr_t rva = 0xD661720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckWorkDataIsOptionIncident"; using Fn = Fn_CheckWorkDataIsOptionIncident; };
    static ::System::Boolean CheckWorkDataIsOptionIncident(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_CHECKWORKDATAISOPTIONINCIDENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_CHECKWORKDATAISOPTIONINCIDENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetWorkDataBeforeCurWorkData = ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData* (*)(::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*, const ::MethodInfo*);
    struct Hook_GetWorkDataBeforeCurWorkData { static constexpr ::std::uintptr_t rva = 0xD6617D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorkDataBeforeCurWorkData"; using Fn = Fn_GetWorkDataBeforeCurWorkData; };
    static ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData* GetWorkDataBeforeCurWorkData(::RPG::Client::ActivityHipplen::ActivityHipplenWorkData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETWORKDATABEFORECURWORKDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData* (*)(::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETWORKDATABEFORECURWORKDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetNewUnlockedInteractProps = ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenInteractPropData*>* (*)(const ::MethodInfo*);
    struct Hook_GetNewUnlockedInteractProps { static constexpr ::std::uintptr_t rva = 0xD661940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewUnlockedInteractProps"; using Fn = Fn_GetNewUnlockedInteractProps; };
    static ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenInteractPropData*>* GetNewUnlockedInteractProps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETNEWUNLOCKEDINTERACTPROPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenInteractPropData*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETNEWUNLOCKEDINTERACTPROPS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCycleGrowthPhaseTrialNameList = ::Il2CppList<::RPG::Client::TextID>* (*)(const ::MethodInfo*);
    struct Hook_GetCycleGrowthPhaseTrialNameList { static constexpr ::std::uintptr_t rva = 0xD661DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCycleGrowthPhaseTrialNameList"; using Fn = Fn_GetCycleGrowthPhaseTrialNameList; };
    static ::Il2CppList<::RPG::Client::TextID>* GetCycleGrowthPhaseTrialNameList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETCYCLEGROWTHPHASETRIALNAMELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TextID>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETCYCLEGROWTHPHASETRIALNAMELIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetOverrideSortingOrder = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetOverrideSortingOrder { static constexpr ::std::uintptr_t rva = 0xD662370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOverrideSortingOrder"; using Fn = Fn_GetOverrideSortingOrder; };
    static ::System::Int32 GetOverrideSortingOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETOVERRIDESORTINGORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETOVERRIDESORTINGORDER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetItemDisplayDataFromGiftList = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenGiftData*>*, const ::MethodInfo*);
    struct Hook_GetItemDisplayDataFromGiftList { static constexpr ::std::uintptr_t rva = 0xD6624D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemDisplayDataFromGiftList"; using Fn = Fn_GetItemDisplayDataFromGiftList; };
    static ::Il2CppList<::RPG::Client::ItemDisplayData*>* GetItemDisplayDataFromGiftList(::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenGiftData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETITEMDISPLAYDATAFROMGIFTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenGiftData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETITEMDISPLAYDATAFROMGIFTLIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEventNameByEmotion = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetEventNameByEmotion { static constexpr ::std::uintptr_t rva = 0xD6626F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEventNameByEmotion"; using Fn = Fn_GetEventNameByEmotion; };
    static ::System::String* GetEventNameByEmotion(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETEVENTNAMEBYEMOTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_GETEVENTNAMEBYEMOTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SmoothExitGame = ::System::Void (*)(::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance*, const ::MethodInfo*);
    struct Hook_SmoothExitGame { static constexpr ::std::uintptr_t rva = 0xD6627F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SmoothExitGame"; using Fn = Fn_SmoothExitGame; };
    static ::System::Void SmoothExitGame(::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_SMOOTHEXITGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_SMOOTHEXITGAME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OpenHipplenMainPage = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_OpenHipplenMainPage { static constexpr ::std::uintptr_t rva = 0xD660310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenHipplenMainPage"; using Fn = Fn_OpenHipplenMainPage; };
    static ::System::Void OpenHipplenMainPage(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_OPENHIPPLENMAINPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_OPENHIPPLENMAINPAGE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsMainPageOpend = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsMainPageOpend { static constexpr ::std::uintptr_t rva = 0xD65E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMainPageOpend"; using Fn = Fn_IsMainPageOpend; };
    static ::System::Boolean IsMainPageOpend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_ISMAINPAGEOPEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_ISMAINPAGEOPEND_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenUtils) == 0x10, "ActivityHipplenUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
