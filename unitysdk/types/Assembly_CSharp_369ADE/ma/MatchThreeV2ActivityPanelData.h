#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE9C68D0)
#define RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_GET_ACTIVITYENTRANCEID_OFFSET UNITYSDK_OFFSET(0xE9C67C0)
#define RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_ISENTRYFINISHCONDITIONSCOMPLETED_OFFSET UNITYSDK_OFFSET(0xE9C68E0)
#define RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_HASRESIDENTREWARDTOTAKE_OFFSET UNITYSDK_OFFSET(0xE9C6930)
#define RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_HASTIMELIMITQUESTREWARDTOTAKE_OFFSET UNITYSDK_OFFSET(0xE9C6B30)
#define RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_HASTIMELIMITOFFERINGREWARDTOTAKE_OFFSET UNITYSDK_OFFSET(0xE9C6D10)
#define RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_HASTIMELIMITREWARDTOTAKE_OFFSET UNITYSDK_OFFSET(0xE9C6E80)
#define RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xE9C6EE0)
#define RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_ISSHOWV2GOTOBTNREDDOT_OFFSET UNITYSDK_OFFSET(0xE9C6F90)
#define RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_ISSHOWGOTOBTNREDDOT_OFFSET UNITYSDK_OFFSET(0xE9C7000)
#define RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET UNITYSDK_OFFSET(0xE9C7080)
#define RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xE9C70C0)
#define RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_ISMULTIPLAYERACTIVITYACTIVE_OFFSET UNITYSDK_OFFSET(0xE9C7110)
#define RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_GOTOENTRANCEPAGE_OFFSET UNITYSDK_OFFSET(0xE9C7270)
#define RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_GOTOACTIVITYMAINPAGE_OFFSET UNITYSDK_OFFSET(0xE9C7360)
#define RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_GOTOACTIVITYMULTIPLAYERPAGE_OFFSET UNITYSDK_OFFSET(0xE9C7470)

namespace RPG::Client {
namespace offsets {
struct MatchThreeV2ActivityPanelData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64213u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9C68D0u;
    static constexpr ::std::uintptr_t kRva_get_u_ActivityEntranceID = 0xE9C67C0u;
    static constexpr ::std::uintptr_t kRva_IsEntryFinishConditionsCompleted = 0xE9C68E0u;
    static constexpr int kSlot_IsEntryFinishConditionsCompleted = 56;
    static constexpr ::std::uintptr_t kRva_m_HasResidentRewardToTake = 0xE9C6930u;
    static constexpr ::std::uintptr_t kRva_m_HasTimeLimitQuestRewardToTake = 0xE9C6B30u;
    static constexpr ::std::uintptr_t kRva_m_HasTimeLimitOfferingRewardToTake = 0xE9C6D10u;
    static constexpr ::std::uintptr_t kRva_m_HasTimeLimitRewardToTake = 0xE9C6E80u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xE9C6EE0u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_IsShowV2GotoBtnRedDot = 0xE9C6F90u;
    static constexpr ::std::uintptr_t kRva_IsShowGotoBtnRedDot = 0xE9C7000u;
    static constexpr int kSlot_IsShowGotoBtnRedDot = 46;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoNewContentRedDot = 0xE9C7080u;
    static constexpr int kSlot_IsShowMappingInfoNewContentRedDot = 43;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoRewardRedDot = 0xE9C70C0u;
    static constexpr int kSlot_IsShowMappingInfoRewardRedDot = 44;
    static constexpr ::std::uintptr_t kRva_IsMultiPlayerActivityActive = 0xE9C7110u;
    static constexpr int kSlot_IsMultiPlayerActivityActive = 53;
    static constexpr ::std::uintptr_t kRva_m_GotoEntrancePage = 0xE9C7270u;
    static constexpr ::std::uintptr_t kRva_GotoActivityMainPage = 0xE9C7360u;
    static constexpr int kSlot_GotoActivityMainPage = 54;
    static constexpr ::std::uintptr_t kRva_GotoActivityMultiPlayerPage = 0xE9C7470u;
    static constexpr int kSlot_GotoActivityMultiPlayerPage = 55;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2ActivityPanelData_TypeDefinitionIndex = 64213u;
#pragma pack(push, 1)
class MatchThreeV2ActivityPanelData : public ::RPG::Client::ActivityPanelData {
public:
    using u_u_c_u_DisplayClass14_0 = ::RPG::Client::MatchThreeV2ActivityPanelData__u_u_c_u_DisplayClass14_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9C68D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_ActivityEntranceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ActivityEntranceID { static constexpr ::std::uintptr_t rva = 0xE9C67C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ActivityEntranceID"; using Fn = Fn_get_u_ActivityEntranceID; };
    ::System::UInt32 get_u_ActivityEntranceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_GET_ACTIVITYENTRANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_GET_ACTIVITYENTRANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEntryFinishConditionsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEntryFinishConditionsCompleted { static constexpr ::std::uintptr_t rva = 0xE9C68E0u; static constexpr int slot = 56; static constexpr ::std::string_view name = "IsEntryFinishConditionsCompleted"; using Fn = Fn_IsEntryFinishConditionsCompleted; };
    ::System::Boolean IsEntryFinishConditionsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_ISENTRYFINISHCONDITIONSCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_ISENTRYFINISHCONDITIONSCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEntryFinishConditionsCompleted() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 56);
    }
    using Fn_m_HasResidentRewardToTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasResidentRewardToTake { static constexpr ::std::uintptr_t rva = 0xE9C6930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasResidentRewardToTake"; using Fn = Fn_m_HasResidentRewardToTake; };
    ::System::Boolean m_HasResidentRewardToTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_HASRESIDENTREWARDTOTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_HASRESIDENTREWARDTOTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasTimeLimitQuestRewardToTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasTimeLimitQuestRewardToTake { static constexpr ::std::uintptr_t rva = 0xE9C6B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasTimeLimitQuestRewardToTake"; using Fn = Fn_m_HasTimeLimitQuestRewardToTake; };
    ::System::Boolean m_HasTimeLimitQuestRewardToTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_HASTIMELIMITQUESTREWARDTOTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_HASTIMELIMITQUESTREWARDTOTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasTimeLimitOfferingRewardToTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasTimeLimitOfferingRewardToTake { static constexpr ::std::uintptr_t rva = 0xE9C6D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasTimeLimitOfferingRewardToTake"; using Fn = Fn_m_HasTimeLimitOfferingRewardToTake; };
    ::System::Boolean m_HasTimeLimitOfferingRewardToTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_HASTIMELIMITOFFERINGREWARDTOTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_HASTIMELIMITOFFERINGREWARDTOTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasTimeLimitRewardToTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasTimeLimitRewardToTake { static constexpr ::std::uintptr_t rva = 0xE9C6E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasTimeLimitRewardToTake"; using Fn = Fn_m_HasTimeLimitRewardToTake; };
    ::System::Boolean m_HasTimeLimitRewardToTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_HASTIMELIMITREWARDTOTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_HASTIMELIMITREWARDTOTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xE9C6EE0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_IsShowV2GotoBtnRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowV2GotoBtnRedDot { static constexpr ::std::uintptr_t rva = 0xE9C6F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowV2GotoBtnRedDot"; using Fn = Fn_IsShowV2GotoBtnRedDot; };
    ::System::Boolean IsShowV2GotoBtnRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_ISSHOWV2GOTOBTNREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_ISSHOWV2GOTOBTNREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowGotoBtnRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowGotoBtnRedDot { static constexpr ::std::uintptr_t rva = 0xE9C7000u; static constexpr int slot = 46; static constexpr ::std::string_view name = "IsShowGotoBtnRedDot"; using Fn = Fn_IsShowGotoBtnRedDot; };
    ::System::Boolean IsShowGotoBtnRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_ISSHOWGOTOBTNREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_ISSHOWGOTOBTNREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowGotoBtnRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
    using Fn_IsShowMappingInfoNewContentRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoNewContentRedDot { static constexpr ::std::uintptr_t rva = 0xE9C7080u; static constexpr int slot = 43; static constexpr ::std::string_view name = "IsShowMappingInfoNewContentRedDot"; using Fn = Fn_IsShowMappingInfoNewContentRedDot; };
    ::System::Boolean IsShowMappingInfoNewContentRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMappingInfoNewContentRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_IsShowMappingInfoRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoRewardRedDot { static constexpr ::std::uintptr_t rva = 0xE9C70C0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "IsShowMappingInfoRewardRedDot"; using Fn = Fn_IsShowMappingInfoRewardRedDot; };
    ::System::Boolean IsShowMappingInfoRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMappingInfoRewardRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_IsMultiPlayerActivityActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsMultiPlayerActivityActive { static constexpr ::std::uintptr_t rva = 0xE9C7110u; static constexpr int slot = 53; static constexpr ::std::string_view name = "IsMultiPlayerActivityActive"; using Fn = Fn_IsMultiPlayerActivityActive; };
    ::System::Boolean IsMultiPlayerActivityActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_ISMULTIPLAYERACTIVITYACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_ISMULTIPLAYERACTIVITYACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsMultiPlayerActivityActive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 53);
    }
    using Fn_m_GotoEntrancePage = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GotoEntrancePage { static constexpr ::std::uintptr_t rva = 0xE9C7270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GotoEntrancePage"; using Fn = Fn_m_GotoEntrancePage; };
    ::System::Void m_GotoEntrancePage(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_GOTOENTRANCEPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_GOTOENTRANCEPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GotoActivityMainPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GotoActivityMainPage { static constexpr ::std::uintptr_t rva = 0xE9C7360u; static constexpr int slot = 54; static constexpr ::std::string_view name = "GotoActivityMainPage"; using Fn = Fn_GotoActivityMainPage; };
    ::System::Void GotoActivityMainPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_GOTOACTIVITYMAINPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_GOTOACTIVITYMAINPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GotoActivityMainPage() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 54);
    }
    using Fn_GotoActivityMultiPlayerPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GotoActivityMultiPlayerPage { static constexpr ::std::uintptr_t rva = 0xE9C7470u; static constexpr int slot = 55; static constexpr ::std::string_view name = "GotoActivityMultiPlayerPage"; using Fn = Fn_GotoActivityMultiPlayerPage; };
    ::System::Void GotoActivityMultiPlayerPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_GOTOACTIVITYMULTIPLAYERPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_GOTOACTIVITYMULTIPLAYERPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GotoActivityMultiPlayerPage() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 55);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2ActivityPanelData) == 0xA0, "MatchThreeV2ActivityPanelData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
