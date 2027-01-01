#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_TEAMTOWERSACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF6AB090)
#define RPG_CLIENT_TEAMTOWERSACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xF6AB1B0)
#define RPG_CLIENT_TEAMTOWERSACTIVITYDATA_ISSHOWGOTOBTNREDDOT_OFFSET UNITYSDK_OFFSET(0xF6AB290)
#define RPG_CLIENT_TEAMTOWERSACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xF6AB220)
#define RPG_CLIENT_TEAMTOWERSACTIVITYDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET UNITYSDK_OFFSET(0xF6AB580)
#define RPG_CLIENT_TEAMTOWERSACTIVITYDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET UNITYSDK_OFFSET(0xF6AB6C0)
#define RPG_CLIENT_TEAMTOWERSACTIVITYDATA_ISALLRESIDENTREWARDGOT_OFFSET UNITYSDK_OFFSET(0xF6AB660)
#define RPG_CLIENT_TEAMTOWERSACTIVITYDATA_ISSHOWTIMELIMITREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xF6AB370)
#define RPG_CLIENT_TEAMTOWERSACTIVITYDATA_ISSHOWTIMELIMITREWARDNEW_OFFSET UNITYSDK_OFFSET(0xF6AB800)
#define RPG_CLIENT_TEAMTOWERSACTIVITYDATA_ISSHOWRESIDENTREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xF6AB860)
#define RPG_CLIENT_TEAMTOWERSACTIVITYDATA_ONOPENTIMELIMITREWARDPAGE_OFFSET UNITYSDK_OFFSET(0xF6AB8C0)
#define RPG_CLIENT_TEAMTOWERSACTIVITYDATA_GETSINGLEMODESHOWNEWSUBKEYS_OFFSET UNITYSDK_OFFSET(0xF6AB920)
#define RPG_CLIENT_TEAMTOWERSACTIVITYDATA_GETMULTIMODESHOWNEWSUBKEYS_OFFSET UNITYSDK_OFFSET(0xF6AB980)
#define RPG_CLIENT_TEAMTOWERSACTIVITYDATA_ISMULTIPLAYERACTIVITYACTIVE_OFFSET UNITYSDK_OFFSET(0xF6AB9E0)
#define RPG_CLIENT_TEAMTOWERSACTIVITYDATA_GOTOACTIVITYMAINPAGE_OFFSET UNITYSDK_OFFSET(0xF6ABA60)
#define RPG_CLIENT_TEAMTOWERSACTIVITYDATA_GOTOACTIVITYMULTIPLAYERPAGE_OFFSET UNITYSDK_OFFSET(0xF6ABAC0)
#define RPG_CLIENT_TEAMTOWERSACTIVITYDATA_INITALLDICONTAINERS_OFFSET UNITYSDK_OFFSET(0xF6AB0B0)
#define RPG_CLIENT_TEAMTOWERSACTIVITYDATA_HASRESIDENTREWARDTOTAKE_OFFSET UNITYSDK_OFFSET(0xF6AB520)
#define RPG_CLIENT_TEAMTOWERSACTIVITYDATA_ISANYCONTENTNOTFINISHED_OFFSET UNITYSDK_OFFSET(0xF6AB4A0)
#define RPG_CLIENT_TEAMTOWERSACTIVITYDATA_GET_LIMITREWARDID_OFFSET UNITYSDK_OFFSET(0xF6AB780)
#define RPG_CLIENT_TEAMTOWERSACTIVITYDATA_GET_SHOULDCHECKSINGLEMODEREDDOT_OFFSET UNITYSDK_OFFSET(0xF6ABB20)
#define RPG_CLIENT_TEAMTOWERSACTIVITYDATA_GET_SHOULDCHECKMULTIMODEREDDOT_OFFSET UNITYSDK_OFFSET(0xF6ABBA0)
#define RPG_CLIENT_TEAMTOWERSACTIVITYDATA_GET_GUIDEVIDEOID_OFFSET UNITYSDK_OFFSET(0xF6ABC20)

namespace RPG::Client {
namespace offsets {
struct TeamTowersActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64253u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StageService = 0xA0u;
    static constexpr ::std::size_t kField_m_GameflowService = 0xA8u;
    static constexpr ::std::size_t kField_m_RewardService = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6AB090u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xF6AB1B0u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_IsShowGotoBtnRedDot = 0xF6AB290u;
    static constexpr int kSlot_IsShowGotoBtnRedDot = 46;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoRewardRedDot = 0xF6AB220u;
    static constexpr int kSlot_IsShowMappingInfoRewardRedDot = 44;
    static constexpr ::std::uintptr_t kRva_IsFinishConditionsCompleted = 0xF6AB580u;
    static constexpr int kSlot_IsFinishConditionsCompleted = 33;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoNewContentRedDot = 0xF6AB6C0u;
    static constexpr int kSlot_IsShowMappingInfoNewContentRedDot = 43;
    static constexpr ::std::uintptr_t kRva_IsAllResidentRewardGot = 0xF6AB660u;
    static constexpr ::std::uintptr_t kRva_IsShowTimeLimitRewardRedDot = 0xF6AB370u;
    static constexpr ::std::uintptr_t kRva_IsShowTimeLimitRewardNew = 0xF6AB800u;
    static constexpr ::std::uintptr_t kRva_IsShowResidentRewardRedDot = 0xF6AB860u;
    static constexpr ::std::uintptr_t kRva_OnOpenTimeLimitRewardPage = 0xF6AB8C0u;
    static constexpr ::std::uintptr_t kRva_GetSingleModeShowNewSubKeys = 0xF6AB920u;
    static constexpr ::std::uintptr_t kRva_GetMultiModeShowNewSubKeys = 0xF6AB980u;
    static constexpr ::std::uintptr_t kRva_IsMultiPlayerActivityActive = 0xF6AB9E0u;
    static constexpr int kSlot_IsMultiPlayerActivityActive = 53;
    static constexpr ::std::uintptr_t kRva_GotoActivityMainPage = 0xF6ABA60u;
    static constexpr int kSlot_GotoActivityMainPage = 54;
    static constexpr ::std::uintptr_t kRva_GotoActivityMultiPlayerPage = 0xF6ABAC0u;
    static constexpr int kSlot_GotoActivityMultiPlayerPage = 55;
    static constexpr ::std::uintptr_t kRva_m_InitAllDIContainers = 0xF6AB0B0u;
    static constexpr ::std::uintptr_t kRva_m_HasResidentRewardToTake = 0xF6AB520u;
    static constexpr ::std::uintptr_t kRva_m_IsAnyContentNotFinished = 0xF6AB4A0u;
    static constexpr ::std::uintptr_t kRva_get_LimitRewardID = 0xF6AB780u;
    static constexpr ::std::uintptr_t kRva_get_ShouldCheckSingleModeRedDot = 0xF6ABB20u;
    static constexpr ::std::uintptr_t kRva_get_ShouldCheckMultiModeRedDot = 0xF6ABBA0u;
    static constexpr ::std::uintptr_t kRva_get_GuideVideoID = 0xF6ABC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersActivityData_TypeDefinitionIndex = 64253u;
#pragma pack(push, 1)
class TeamTowersActivityData : public ::RPG::Client::ActivityPanelData {
public:
    ::HCOGFOGPKHI* m_StageService; // 0xA0
    ::ENENKPBKLDF* m_GameflowService; // 0xA8
    ::KDEGJHMJJOG* m_RewardService; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6AB090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERSACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERSACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xF6AB1B0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERSACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERSACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_IsShowGotoBtnRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowGotoBtnRedDot { static constexpr ::std::uintptr_t rva = 0xF6AB290u; static constexpr int slot = 46; static constexpr ::std::string_view name = "IsShowGotoBtnRedDot"; using Fn = Fn_IsShowGotoBtnRedDot; };
    ::System::Boolean IsShowGotoBtnRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERSACTIVITYDATA_ISSHOWGOTOBTNREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERSACTIVITYDATA_ISSHOWGOTOBTNREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowGotoBtnRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
    using Fn_IsShowMappingInfoRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoRewardRedDot { static constexpr ::std::uintptr_t rva = 0xF6AB220u; static constexpr int slot = 44; static constexpr ::std::string_view name = "IsShowMappingInfoRewardRedDot"; using Fn = Fn_IsShowMappingInfoRewardRedDot; };
    ::System::Boolean IsShowMappingInfoRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERSACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERSACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMappingInfoRewardRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_IsFinishConditionsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinishConditionsCompleted { static constexpr ::std::uintptr_t rva = 0xF6AB580u; static constexpr int slot = 33; static constexpr ::std::string_view name = "IsFinishConditionsCompleted"; using Fn = Fn_IsFinishConditionsCompleted; };
    ::System::Boolean IsFinishConditionsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERSACTIVITYDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERSACTIVITYDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsFinishConditionsCompleted() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_IsShowMappingInfoNewContentRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoNewContentRedDot { static constexpr ::std::uintptr_t rva = 0xF6AB6C0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "IsShowMappingInfoNewContentRedDot"; using Fn = Fn_IsShowMappingInfoNewContentRedDot; };
    ::System::Boolean IsShowMappingInfoNewContentRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERSACTIVITYDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERSACTIVITYDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMappingInfoNewContentRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_IsAllResidentRewardGot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllResidentRewardGot { static constexpr ::std::uintptr_t rva = 0xF6AB660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllResidentRewardGot"; using Fn = Fn_IsAllResidentRewardGot; };
    ::System::Boolean IsAllResidentRewardGot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERSACTIVITYDATA_ISALLRESIDENTREWARDGOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERSACTIVITYDATA_ISALLRESIDENTREWARDGOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowTimeLimitRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowTimeLimitRewardRedDot { static constexpr ::std::uintptr_t rva = 0xF6AB370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowTimeLimitRewardRedDot"; using Fn = Fn_IsShowTimeLimitRewardRedDot; };
    ::System::Boolean IsShowTimeLimitRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERSACTIVITYDATA_ISSHOWTIMELIMITREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERSACTIVITYDATA_ISSHOWTIMELIMITREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowTimeLimitRewardNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowTimeLimitRewardNew { static constexpr ::std::uintptr_t rva = 0xF6AB800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowTimeLimitRewardNew"; using Fn = Fn_IsShowTimeLimitRewardNew; };
    ::System::Boolean IsShowTimeLimitRewardNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERSACTIVITYDATA_ISSHOWTIMELIMITREWARDNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERSACTIVITYDATA_ISSHOWTIMELIMITREWARDNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowResidentRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowResidentRewardRedDot { static constexpr ::std::uintptr_t rva = 0xF6AB860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowResidentRewardRedDot"; using Fn = Fn_IsShowResidentRewardRedDot; };
    ::System::Boolean IsShowResidentRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERSACTIVITYDATA_ISSHOWRESIDENTREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERSACTIVITYDATA_ISSHOWRESIDENTREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnOpenTimeLimitRewardPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnOpenTimeLimitRewardPage { static constexpr ::std::uintptr_t rva = 0xF6AB8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnOpenTimeLimitRewardPage"; using Fn = Fn_OnOpenTimeLimitRewardPage; };
    ::System::Void OnOpenTimeLimitRewardPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERSACTIVITYDATA_ONOPENTIMELIMITREWARDPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERSACTIVITYDATA_ONOPENTIMELIMITREWARDPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSingleModeShowNewSubKeys = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSingleModeShowNewSubKeys { static constexpr ::std::uintptr_t rva = 0xF6AB920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSingleModeShowNewSubKeys"; using Fn = Fn_GetSingleModeShowNewSubKeys; };
    ::Il2CppList<::System::UInt32>* GetSingleModeShowNewSubKeys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERSACTIVITYDATA_GETSINGLEMODESHOWNEWSUBKEYS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERSACTIVITYDATA_GETSINGLEMODESHOWNEWSUBKEYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMultiModeShowNewSubKeys = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMultiModeShowNewSubKeys { static constexpr ::std::uintptr_t rva = 0xF6AB980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMultiModeShowNewSubKeys"; using Fn = Fn_GetMultiModeShowNewSubKeys; };
    ::Il2CppList<::System::UInt32>* GetMultiModeShowNewSubKeys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERSACTIVITYDATA_GETMULTIMODESHOWNEWSUBKEYS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERSACTIVITYDATA_GETMULTIMODESHOWNEWSUBKEYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsMultiPlayerActivityActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsMultiPlayerActivityActive { static constexpr ::std::uintptr_t rva = 0xF6AB9E0u; static constexpr int slot = 53; static constexpr ::std::string_view name = "IsMultiPlayerActivityActive"; using Fn = Fn_IsMultiPlayerActivityActive; };
    ::System::Boolean IsMultiPlayerActivityActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERSACTIVITYDATA_ISMULTIPLAYERACTIVITYACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERSACTIVITYDATA_ISMULTIPLAYERACTIVITYACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsMultiPlayerActivityActive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 53);
    }
    using Fn_GotoActivityMainPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GotoActivityMainPage { static constexpr ::std::uintptr_t rva = 0xF6ABA60u; static constexpr int slot = 54; static constexpr ::std::string_view name = "GotoActivityMainPage"; using Fn = Fn_GotoActivityMainPage; };
    ::System::Void GotoActivityMainPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERSACTIVITYDATA_GOTOACTIVITYMAINPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERSACTIVITYDATA_GOTOACTIVITYMAINPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GotoActivityMainPage() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 54);
    }
    using Fn_GotoActivityMultiPlayerPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GotoActivityMultiPlayerPage { static constexpr ::std::uintptr_t rva = 0xF6ABAC0u; static constexpr int slot = 55; static constexpr ::std::string_view name = "GotoActivityMultiPlayerPage"; using Fn = Fn_GotoActivityMultiPlayerPage; };
    ::System::Void GotoActivityMultiPlayerPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERSACTIVITYDATA_GOTOACTIVITYMULTIPLAYERPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERSACTIVITYDATA_GOTOACTIVITYMULTIPLAYERPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GotoActivityMultiPlayerPage() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 55);
    }
    using Fn_m_InitAllDIContainers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAllDIContainers { static constexpr ::std::uintptr_t rva = 0xF6AB0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAllDIContainers"; using Fn = Fn_m_InitAllDIContainers; };
    ::System::Void m_InitAllDIContainers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERSACTIVITYDATA_INITALLDICONTAINERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERSACTIVITYDATA_INITALLDICONTAINERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasResidentRewardToTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasResidentRewardToTake { static constexpr ::std::uintptr_t rva = 0xF6AB520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasResidentRewardToTake"; using Fn = Fn_m_HasResidentRewardToTake; };
    ::System::Boolean m_HasResidentRewardToTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERSACTIVITYDATA_HASRESIDENTREWARDTOTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERSACTIVITYDATA_HASRESIDENTREWARDTOTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsAnyContentNotFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsAnyContentNotFinished { static constexpr ::std::uintptr_t rva = 0xF6AB4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsAnyContentNotFinished"; using Fn = Fn_m_IsAnyContentNotFinished; };
    ::System::Boolean m_IsAnyContentNotFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERSACTIVITYDATA_ISANYCONTENTNOTFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERSACTIVITYDATA_ISANYCONTENTNOTFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LimitRewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LimitRewardID { static constexpr ::std::uintptr_t rva = 0xF6AB780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LimitRewardID"; using Fn = Fn_get_LimitRewardID; };
    ::System::UInt32 get_LimitRewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERSACTIVITYDATA_GET_LIMITREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERSACTIVITYDATA_GET_LIMITREWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShouldCheckSingleModeRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldCheckSingleModeRedDot { static constexpr ::std::uintptr_t rva = 0xF6ABB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldCheckSingleModeRedDot"; using Fn = Fn_get_ShouldCheckSingleModeRedDot; };
    ::System::Boolean get_ShouldCheckSingleModeRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERSACTIVITYDATA_GET_SHOULDCHECKSINGLEMODEREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERSACTIVITYDATA_GET_SHOULDCHECKSINGLEMODEREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShouldCheckMultiModeRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldCheckMultiModeRedDot { static constexpr ::std::uintptr_t rva = 0xF6ABBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldCheckMultiModeRedDot"; using Fn = Fn_get_ShouldCheckMultiModeRedDot; };
    ::System::Boolean get_ShouldCheckMultiModeRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERSACTIVITYDATA_GET_SHOULDCHECKMULTIMODEREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERSACTIVITYDATA_GET_SHOULDCHECKMULTIMODEREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GuideVideoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GuideVideoID { static constexpr ::std::uintptr_t rva = 0xF6ABC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GuideVideoID"; using Fn = Fn_get_GuideVideoID; };
    ::System::UInt32 get_GuideVideoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERSACTIVITYDATA_GET_GUIDEVIDEOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERSACTIVITYDATA_GET_GUIDEVIDEOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersActivityData) == 0xB8, "TeamTowersActivityData size mismatch");
static_assert(offsetof(TeamTowersActivityData, m_StageService) == 0xA0, "TeamTowersActivityData.m_StageService offset mismatch");
static_assert(offsetof(TeamTowersActivityData, m_GameflowService) == 0xA8, "TeamTowersActivityData.m_GameflowService offset mismatch");
static_assert(offsetof(TeamTowersActivityData, m_RewardService) == 0xB0, "TeamTowersActivityData.m_RewardService offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
