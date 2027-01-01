#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueResidentActivityPanelData.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF465240)
#define RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_CREATEBYROW_OFFSET UNITYSDK_OFFSET(0xF465250)
#define RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xF465360)
#define RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_ISSHOWNOPASSNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xF4655B0)
#define RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_ISSHOWNEWREDDOT_OFFSET UNITYSDK_OFFSET(0xF4655F0)
#define RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_ISHIDEALLREDDOT_OFFSET UNITYSDK_OFFSET(0xF465630)
#define RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_GET_INTROBUTTONTEXT_OFFSET UNITYSDK_OFFSET(0xF465670)
#define RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_GET_INTROTITLE_OFFSET UNITYSDK_OFFSET(0xF465810)
#define RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_GET_INTRODESC_OFFSET UNITYSDK_OFFSET(0xF4658F0)
#define RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_GET_LEFTCOUNTTEXT_OFFSET UNITYSDK_OFFSET(0xF465980)
#define RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_GET_CURSTATE_OFFSET UNITYSDK_OFFSET(0xF4653C0)
#define RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_GET_ACTIVITYPANELDATA_OFFSET UNITYSDK_OFFSET(0xF465750)
#define RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_RPG_CLIENT_IACTIVITYPANELREPORTABLE_GET_RELATEDACTIVITYID_OFFSET UNITYSDK_OFFSET(0xF465A30)
#define RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_RPG_CLIENT_IACTIVITYPANELREPORTABLE_GET_PANELID_OFFSET UNITYSDK_OFFSET(0xF465A70)
#define RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_RPG_CLIENT_IACTIVITYPANELREPORTABLE_GET_GUIDETAKEMISSION_OFFSET UNITYSDK_OFFSET(0xF465AB0)
#define RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_RPG_CLIENT_IACTIVITYPANELREPORTABLE_GET_GUIDEGOTO_OFFSET UNITYSDK_OFFSET(0xF465C10)
#define RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_RPG_CLIENT_IACTIVITYPANELREPORTABLE_GET_ACTIVITYGOTO_OFFSET UNITYSDK_OFFSET(0xF465D70)

namespace RPG::Client {
namespace offsets {
struct RogueTournResidentActivityPanelData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64366u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RelatedPanelProxy = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF465240u;
    static constexpr ::std::uintptr_t kRva_CreateByRow = 0xF465250u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xF465360u;
    static constexpr int kSlot_IsShowNormalRedDot = 28;
    static constexpr ::std::uintptr_t kRva_IsShowNoPassNormalRedDot = 0xF4655B0u;
    static constexpr int kSlot_IsShowNoPassNormalRedDot = 29;
    static constexpr ::std::uintptr_t kRva_IsShowNewRedDot = 0xF4655F0u;
    static constexpr int kSlot_IsShowNewRedDot = 30;
    static constexpr ::std::uintptr_t kRva_IsHideAllRedDot = 0xF465630u;
    static constexpr int kSlot_IsHideAllRedDot = 31;
    static constexpr ::std::uintptr_t kRva_get_IntroButtonText = 0xF465670u;
    static constexpr int kSlot_get_IntroButtonText = 32;
    static constexpr ::std::uintptr_t kRva_get_IntroTitle = 0xF465810u;
    static constexpr int kSlot_get_IntroTitle = 33;
    static constexpr ::std::uintptr_t kRva_get_IntroDesc = 0xF4658F0u;
    static constexpr int kSlot_get_IntroDesc = 34;
    static constexpr ::std::uintptr_t kRva_get_LeftCountText = 0xF465980u;
    static constexpr int kSlot_get_LeftCountText = 35;
    static constexpr ::std::uintptr_t kRva_get_CurState = 0xF4653C0u;
    static constexpr int kSlot_get_CurState = 36;
    static constexpr ::std::uintptr_t kRva_get_ActivityPanelData = 0xF465750u;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IActivityPanelReportable_get_RelatedActivityID = 0xF465A30u;
    static constexpr int kSlot_RPG_Client_IActivityPanelReportable_get_RelatedActivityID = 38;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IActivityPanelReportable_get_PanelID = 0xF465A70u;
    static constexpr int kSlot_RPG_Client_IActivityPanelReportable_get_PanelID = 39;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IActivityPanelReportable_get_GuideTakeMission = 0xF465AB0u;
    static constexpr int kSlot_RPG_Client_IActivityPanelReportable_get_GuideTakeMission = 40;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IActivityPanelReportable_get_GuideGoto = 0xF465C10u;
    static constexpr int kSlot_RPG_Client_IActivityPanelReportable_get_GuideGoto = 41;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IActivityPanelReportable_get_ActivityGoto = 0xF465D70u;
    static constexpr int kSlot_RPG_Client_IActivityPanelReportable_get_ActivityGoto = 42;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournResidentActivityPanelData_TypeDefinitionIndex = 64366u;
#pragma pack(push, 1)
class RogueTournResidentActivityPanelData : public ::RPG::Client::RogueResidentActivityPanelData {
public:
    ::IGLMIKHOHFB* m_RelatedPanelProxy; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF465240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateByRow = ::RPG::Client::RogueTournResidentActivityPanelData* (*)(::RPG::GameCore::RogueActivityResidentConfigRow*, ::LKFAPBHAHCK*, ::PHOPKKBKAID*, ::AKPCNJCFFCI*, const ::MethodInfo*);
    struct Hook_CreateByRow { static constexpr ::std::uintptr_t rva = 0xF465250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByRow"; using Fn = Fn_CreateByRow; };
    static ::RPG::Client::RogueTournResidentActivityPanelData* CreateByRow(::RPG::GameCore::RogueActivityResidentConfigRow* a1, ::LKFAPBHAHCK* a2, ::PHOPKKBKAID* a3, ::AKPCNJCFFCI* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_CREATEBYROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournResidentActivityPanelData* (*)(::RPG::GameCore::RogueActivityResidentConfigRow*, ::LKFAPBHAHCK*, ::PHOPKKBKAID*, ::AKPCNJCFFCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_CREATEBYROW_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xF465360u; static constexpr int slot = 28; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_IsShowNoPassNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNoPassNormalRedDot { static constexpr ::std::uintptr_t rva = 0xF4655B0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "IsShowNoPassNormalRedDot"; using Fn = Fn_IsShowNoPassNormalRedDot; };
    ::System::Boolean IsShowNoPassNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_ISSHOWNOPASSNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_ISSHOWNOPASSNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNoPassNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_IsShowNewRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNewRedDot { static constexpr ::std::uintptr_t rva = 0xF4655F0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "IsShowNewRedDot"; using Fn = Fn_IsShowNewRedDot; };
    ::System::Boolean IsShowNewRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_ISSHOWNEWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_ISSHOWNEWREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNewRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_IsHideAllRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsHideAllRedDot { static constexpr ::std::uintptr_t rva = 0xF465630u; static constexpr int slot = 31; static constexpr ::std::string_view name = "IsHideAllRedDot"; using Fn = Fn_IsHideAllRedDot; };
    ::System::Boolean IsHideAllRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_ISHIDEALLREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_ISHIDEALLREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsHideAllRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_get_IntroButtonText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntroButtonText { static constexpr ::std::uintptr_t rva = 0xF465670u; static constexpr int slot = 32; static constexpr ::std::string_view name = "get_IntroButtonText"; using Fn = Fn_get_IntroButtonText; };
    ::RPG::Client::TextID get_IntroButtonText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_GET_INTROBUTTONTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_GET_INTROBUTTONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_IntroButtonText() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_get_IntroTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntroTitle { static constexpr ::std::uintptr_t rva = 0xF465810u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_IntroTitle"; using Fn = Fn_get_IntroTitle; };
    ::RPG::Client::TextID get_IntroTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_GET_INTROTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_GET_INTROTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_IntroTitle() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_get_IntroDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntroDesc { static constexpr ::std::uintptr_t rva = 0xF4658F0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "get_IntroDesc"; using Fn = Fn_get_IntroDesc; };
    ::RPG::Client::TextID get_IntroDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_GET_INTRODESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_GET_INTRODESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_IntroDesc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_get_LeftCountText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftCountText { static constexpr ::std::uintptr_t rva = 0xF465980u; static constexpr int slot = 35; static constexpr ::std::string_view name = "get_LeftCountText"; using Fn = Fn_get_LeftCountText; };
    ::RPG::Client::TextID get_LeftCountText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_GET_LEFTCOUNTTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_GET_LEFTCOUNTTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_LeftCountText() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_get_CurState = ::RPG::Client::ResidentActivityState (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurState { static constexpr ::std::uintptr_t rva = 0xF4653C0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "get_CurState"; using Fn = Fn_get_CurState; };
    ::RPG::Client::ResidentActivityState get_CurState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_GET_CURSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ResidentActivityState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_GET_CURSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ResidentActivityState CallVirtual_get_CurState() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ResidentActivityState>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_get_ActivityPanelData = ::RPG::Client::ActivityPanelData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityPanelData { static constexpr ::std::uintptr_t rva = 0xF465750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityPanelData"; using Fn = Fn_get_ActivityPanelData; };
    ::RPG::Client::ActivityPanelData* get_ActivityPanelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_GET_ACTIVITYPANELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityPanelData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_GET_ACTIVITYPANELDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RPG_Client_IActivityPanelReportable_get_RelatedActivityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IActivityPanelReportable_get_RelatedActivityID { static constexpr ::std::uintptr_t rva = 0xF465A30u; static constexpr int slot = 38; static constexpr ::std::string_view name = "RPG.Client.IActivityPanelReportable.get_RelatedActivityID"; using Fn = Fn_RPG_Client_IActivityPanelReportable_get_RelatedActivityID; };
    ::System::UInt32 RPG_Client_IActivityPanelReportable_get_RelatedActivityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_RPG_CLIENT_IACTIVITYPANELREPORTABLE_GET_RELATEDACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_RPG_CLIENT_IACTIVITYPANELREPORTABLE_GET_RELATEDACTIVITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_RPG_Client_IActivityPanelReportable_get_RelatedActivityID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_RPG_Client_IActivityPanelReportable_get_PanelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IActivityPanelReportable_get_PanelID { static constexpr ::std::uintptr_t rva = 0xF465A70u; static constexpr int slot = 39; static constexpr ::std::string_view name = "RPG.Client.IActivityPanelReportable.get_PanelID"; using Fn = Fn_RPG_Client_IActivityPanelReportable_get_PanelID; };
    ::System::UInt32 RPG_Client_IActivityPanelReportable_get_PanelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_RPG_CLIENT_IACTIVITYPANELREPORTABLE_GET_PANELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_RPG_CLIENT_IACTIVITYPANELREPORTABLE_GET_PANELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_RPG_Client_IActivityPanelReportable_get_PanelID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_RPG_Client_IActivityPanelReportable_get_GuideTakeMission = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IActivityPanelReportable_get_GuideTakeMission { static constexpr ::std::uintptr_t rva = 0xF465AB0u; static constexpr int slot = 40; static constexpr ::std::string_view name = "RPG.Client.IActivityPanelReportable.get_GuideTakeMission"; using Fn = Fn_RPG_Client_IActivityPanelReportable_get_GuideTakeMission; };
    ::System::UInt32 RPG_Client_IActivityPanelReportable_get_GuideTakeMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_RPG_CLIENT_IACTIVITYPANELREPORTABLE_GET_GUIDETAKEMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_RPG_CLIENT_IACTIVITYPANELREPORTABLE_GET_GUIDETAKEMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_RPG_Client_IActivityPanelReportable_get_GuideTakeMission() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
    using Fn_RPG_Client_IActivityPanelReportable_get_GuideGoto = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IActivityPanelReportable_get_GuideGoto { static constexpr ::std::uintptr_t rva = 0xF465C10u; static constexpr int slot = 41; static constexpr ::std::string_view name = "RPG.Client.IActivityPanelReportable.get_GuideGoto"; using Fn = Fn_RPG_Client_IActivityPanelReportable_get_GuideGoto; };
    ::System::UInt32 RPG_Client_IActivityPanelReportable_get_GuideGoto(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_RPG_CLIENT_IACTIVITYPANELREPORTABLE_GET_GUIDEGOTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_RPG_CLIENT_IACTIVITYPANELREPORTABLE_GET_GUIDEGOTO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_RPG_Client_IActivityPanelReportable_get_GuideGoto() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_RPG_Client_IActivityPanelReportable_get_ActivityGoto = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IActivityPanelReportable_get_ActivityGoto { static constexpr ::std::uintptr_t rva = 0xF465D70u; static constexpr int slot = 42; static constexpr ::std::string_view name = "RPG.Client.IActivityPanelReportable.get_ActivityGoto"; using Fn = Fn_RPG_Client_IActivityPanelReportable_get_ActivityGoto; };
    ::System::UInt32 RPG_Client_IActivityPanelReportable_get_ActivityGoto(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_RPG_CLIENT_IACTIVITYPANELREPORTABLE_GET_ACTIVITYGOTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRESIDENTACTIVITYPANELDATA_RPG_CLIENT_IACTIVITYPANELREPORTABLE_GET_ACTIVITYGOTO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_RPG_Client_IActivityPanelReportable_get_ActivityGoto() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournResidentActivityPanelData) == 0xB8, "RogueTournResidentActivityPanelData size mismatch");
static_assert(offsetof(RogueTournResidentActivityPanelData, m_RelatedPanelProxy) == 0xB0, "RogueTournResidentActivityPanelData.m_RelatedPanelProxy offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
