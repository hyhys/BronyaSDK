#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/re/ResidentActivityPanelIndexKey.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_CTOR_OFFSET UNITYSDK_OFFSET(0xD751310)
#define RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xD756F90)
#define RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xD755670)
#define RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_ISSHOWNOPASSNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xD755860)
#define RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_ISSHOWNEWREDDOT_OFFSET UNITYSDK_OFFSET(0xD755920)
#define RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_ISHIDEALLREDDOT_OFFSET UNITYSDK_OFFSET(0xD7559E0)
#define RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_SETPANELSEEN_OFFSET UNITYSDK_OFFSET(0xD755AA0)
#define RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_ACTIVITYPANELDATA_OFFSET UNITYSDK_OFFSET(0xD755B60)
#define RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_INDEXKEY_OFFSET UNITYSDK_OFFSET(0xD755BA0)
#define RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_ACTIVITYNAME_OFFSET UNITYSDK_OFFSET(0xD755C00)
#define RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_LISTITEMIMGPATH_OFFSET UNITYSDK_OFFSET(0xD755CB0)
#define RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_BRIEFDESC_OFFSET UNITYSDK_OFFSET(0xD755D90)
#define RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_IPDESC_OFFSET UNITYSDK_OFFSET(0xD755E40)
#define RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_INTROBUTTONTEXT_OFFSET UNITYSDK_OFFSET(0xD755EB0)
#define RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_INTROTITLE_OFFSET UNITYSDK_OFFSET(0xD755F60)
#define RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_INTRODESC_OFFSET UNITYSDK_OFFSET(0xD756010)
#define RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_LEFTCOUNTTEXT_OFFSET UNITYSDK_OFFSET(0xD756080)
#define RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_EXPECTEDPLAYINGHOURS_OFFSET UNITYSDK_OFFSET(0xD756130)
#define RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_TAGS_OFFSET UNITYSDK_OFFSET(0xD756520)
#define RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_DISPLAYREWARDS_OFFSET UNITYSDK_OFFSET(0xD756590)
#define RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_SORTWEIGHT_OFFSET UNITYSDK_OFFSET(0xD756620)
#define RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_GAMEPLAYINTROGUIDEVIDEOID_OFFSET UNITYSDK_OFFSET(0xD756670)
#define RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_GAMEPLAYINTROIMGPATH_OFFSET UNITYSDK_OFFSET(0xD756750)
#define RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_REWARDCOUNT_OFFSET UNITYSDK_OFFSET(0xD756830)
#define RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_CURSTATE_OFFSET UNITYSDK_OFFSET(0xD756930)
#define RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_SCHEDULE_OFFSET UNITYSDK_OFFSET(0xD756D10)
#define RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_ISSHOWREMAINTIME_OFFSET UNITYSDK_OFFSET(0xD756DD0)
#define RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_DEBUGGERDISPLAY_OFFSET UNITYSDK_OFFSET(0xD756E10)

namespace RPG::Client {
namespace offsets {
struct ActivityPanelDataResidentAdaptor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64351u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PanelData = 0x10u;
    static constexpr ::std::size_t kField_m_IndexKey = 0x18u;
    static constexpr ::std::uint32_t kStatic_m_ExpectedPlayingHoursFloatFormat = 0xE330u;
    static constexpr ::std::uint32_t kStatic_m_ExpectedPlayingHoursIntegerFormat = 0xE340u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD751310u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD756F90u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xD755670u;
    static constexpr int kSlot_IsShowNormalRedDot = 23;
    static constexpr ::std::uintptr_t kRva_IsShowNoPassNormalRedDot = 0xD755860u;
    static constexpr int kSlot_IsShowNoPassNormalRedDot = 24;
    static constexpr ::std::uintptr_t kRva_IsShowNewRedDot = 0xD755920u;
    static constexpr int kSlot_IsShowNewRedDot = 25;
    static constexpr ::std::uintptr_t kRva_IsHideAllRedDot = 0xD7559E0u;
    static constexpr int kSlot_IsHideAllRedDot = 26;
    static constexpr ::std::uintptr_t kRva_SetPanelSeen = 0xD755AA0u;
    static constexpr int kSlot_SetPanelSeen = 27;
    static constexpr ::std::uintptr_t kRva_get_ActivityPanelData = 0xD755B60u;
    static constexpr ::std::uintptr_t kRva_get_IndexKey = 0xD755BA0u;
    static constexpr int kSlot_get_IndexKey = 4;
    static constexpr ::std::uintptr_t kRva_get_ActivityName = 0xD755C00u;
    static constexpr int kSlot_get_ActivityName = 5;
    static constexpr ::std::uintptr_t kRva_get_ListItemImgPath = 0xD755CB0u;
    static constexpr int kSlot_get_ListItemImgPath = 6;
    static constexpr ::std::uintptr_t kRva_get_BriefDesc = 0xD755D90u;
    static constexpr int kSlot_get_BriefDesc = 7;
    static constexpr ::std::uintptr_t kRva_get_IPDesc = 0xD755E40u;
    static constexpr int kSlot_get_IPDesc = 8;
    static constexpr ::std::uintptr_t kRva_get_IntroButtonText = 0xD755EB0u;
    static constexpr int kSlot_get_IntroButtonText = 9;
    static constexpr ::std::uintptr_t kRva_get_IntroTitle = 0xD755F60u;
    static constexpr int kSlot_get_IntroTitle = 10;
    static constexpr ::std::uintptr_t kRva_get_IntroDesc = 0xD756010u;
    static constexpr int kSlot_get_IntroDesc = 11;
    static constexpr ::std::uintptr_t kRva_get_LeftCountText = 0xD756080u;
    static constexpr int kSlot_get_LeftCountText = 12;
    static constexpr ::std::uintptr_t kRva_get_ExpectedPlayingHours = 0xD756130u;
    static constexpr int kSlot_get_ExpectedPlayingHours = 13;
    static constexpr ::std::uintptr_t kRva_get_Tags = 0xD756520u;
    static constexpr int kSlot_get_Tags = 14;
    static constexpr ::std::uintptr_t kRva_get_DisplayRewards = 0xD756590u;
    static constexpr int kSlot_get_DisplayRewards = 15;
    static constexpr ::std::uintptr_t kRva_get_SortWeight = 0xD756620u;
    static constexpr int kSlot_get_SortWeight = 16;
    static constexpr ::std::uintptr_t kRva_get_GameplayIntroGuideVideoID = 0xD756670u;
    static constexpr int kSlot_get_GameplayIntroGuideVideoID = 17;
    static constexpr ::std::uintptr_t kRva_get_GameplayIntroImgPath = 0xD756750u;
    static constexpr int kSlot_get_GameplayIntroImgPath = 18;
    static constexpr ::std::uintptr_t kRva_get_RewardCount = 0xD756830u;
    static constexpr int kSlot_get_RewardCount = 19;
    static constexpr ::std::uintptr_t kRva_get_CurState = 0xD756930u;
    static constexpr int kSlot_get_CurState = 20;
    static constexpr ::std::uintptr_t kRva_get_Schedule = 0xD756D10u;
    static constexpr int kSlot_get_Schedule = 21;
    static constexpr ::std::uintptr_t kRva_get_IsShowRemainTime = 0xD756DD0u;
    static constexpr int kSlot_get_IsShowRemainTime = 22;
    static constexpr ::std::uintptr_t kRva_get_u_DebuggerDisplay = 0xD756E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityPanelDataResidentAdaptor_TypeDefinitionIndex = 64351u;
#pragma pack(push, 1)
class ActivityPanelDataResidentAdaptor : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityPanelData* m_PanelData; // 0x10
    ::RPG::Client::ResidentActivityPanelIndexKey m_IndexKey; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_m_ExpectedPlayingHoursFloatFormat() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(ActivityPanelDataResidentAdaptor_TypeDefinitionIndex, 0xE330u));
    }
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_m_ExpectedPlayingHoursIntegerFormat() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(ActivityPanelDataResidentAdaptor_TypeDefinitionIndex, 0xE340u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityPanelData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD751310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityPanelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityPanelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD756F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xD755670u; static constexpr int slot = 23; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_IsShowNoPassNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNoPassNormalRedDot { static constexpr ::std::uintptr_t rva = 0xD755860u; static constexpr int slot = 24; static constexpr ::std::string_view name = "IsShowNoPassNormalRedDot"; using Fn = Fn_IsShowNoPassNormalRedDot; };
    ::System::Boolean IsShowNoPassNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_ISSHOWNOPASSNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_ISSHOWNOPASSNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNoPassNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_IsShowNewRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNewRedDot { static constexpr ::std::uintptr_t rva = 0xD755920u; static constexpr int slot = 25; static constexpr ::std::string_view name = "IsShowNewRedDot"; using Fn = Fn_IsShowNewRedDot; };
    ::System::Boolean IsShowNewRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_ISSHOWNEWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_ISSHOWNEWREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNewRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_IsHideAllRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsHideAllRedDot { static constexpr ::std::uintptr_t rva = 0xD7559E0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "IsHideAllRedDot"; using Fn = Fn_IsHideAllRedDot; };
    ::System::Boolean IsHideAllRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_ISHIDEALLREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_ISHIDEALLREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsHideAllRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_SetPanelSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetPanelSeen { static constexpr ::std::uintptr_t rva = 0xD755AA0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "SetPanelSeen"; using Fn = Fn_SetPanelSeen; };
    ::System::Void SetPanelSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_SETPANELSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_SETPANELSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetPanelSeen() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_get_ActivityPanelData = ::RPG::Client::ActivityPanelData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityPanelData { static constexpr ::std::uintptr_t rva = 0xD755B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityPanelData"; using Fn = Fn_get_ActivityPanelData; };
    ::RPG::Client::ActivityPanelData* get_ActivityPanelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_ACTIVITYPANELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityPanelData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_ACTIVITYPANELDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IndexKey = ::RPG::Client::ResidentActivityPanelIndexKey (*)(void*, const ::MethodInfo*);
    struct Hook_get_IndexKey { static constexpr ::std::uintptr_t rva = 0xD755BA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IndexKey"; using Fn = Fn_get_IndexKey; };
    ::RPG::Client::ResidentActivityPanelIndexKey get_IndexKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_INDEXKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ResidentActivityPanelIndexKey (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_INDEXKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ResidentActivityPanelIndexKey CallVirtual_get_IndexKey() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ResidentActivityPanelIndexKey>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ActivityName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityName { static constexpr ::std::uintptr_t rva = 0xD755C00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ActivityName"; using Fn = Fn_get_ActivityName; };
    ::RPG::Client::TextID get_ActivityName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_ACTIVITYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_ACTIVITYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_ActivityName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_ListItemImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ListItemImgPath { static constexpr ::std::uintptr_t rva = 0xD755CB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ListItemImgPath"; using Fn = Fn_get_ListItemImgPath; };
    ::System::String* get_ListItemImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_LISTITEMIMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_LISTITEMIMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ListItemImgPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_BriefDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BriefDesc { static constexpr ::std::uintptr_t rva = 0xD755D90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_BriefDesc"; using Fn = Fn_get_BriefDesc; };
    ::RPG::Client::TextID get_BriefDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_BRIEFDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_BRIEFDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_BriefDesc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_IPDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_IPDesc { static constexpr ::std::uintptr_t rva = 0xD755E40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_IPDesc"; using Fn = Fn_get_IPDesc; };
    ::RPG::Client::TextID get_IPDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_IPDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_IPDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_IPDesc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_IntroButtonText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntroButtonText { static constexpr ::std::uintptr_t rva = 0xD755EB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_IntroButtonText"; using Fn = Fn_get_IntroButtonText; };
    ::RPG::Client::TextID get_IntroButtonText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_INTROBUTTONTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_INTROBUTTONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_IntroButtonText() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_IntroTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntroTitle { static constexpr ::std::uintptr_t rva = 0xD755F60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_IntroTitle"; using Fn = Fn_get_IntroTitle; };
    ::RPG::Client::TextID get_IntroTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_INTROTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_INTROTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_IntroTitle() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_IntroDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntroDesc { static constexpr ::std::uintptr_t rva = 0xD756010u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_IntroDesc"; using Fn = Fn_get_IntroDesc; };
    ::RPG::Client::TextID get_IntroDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_INTRODESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_INTRODESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_IntroDesc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_LeftCountText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftCountText { static constexpr ::std::uintptr_t rva = 0xD756080u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_LeftCountText"; using Fn = Fn_get_LeftCountText; };
    ::RPG::Client::TextID get_LeftCountText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_LEFTCOUNTTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_LEFTCOUNTTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_LeftCountText() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_ExpectedPlayingHours = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpectedPlayingHours { static constexpr ::std::uintptr_t rva = 0xD756130u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_ExpectedPlayingHours"; using Fn = Fn_get_ExpectedPlayingHours; };
    ::System::String* get_ExpectedPlayingHours(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_EXPECTEDPLAYINGHOURS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_EXPECTEDPLAYINGHOURS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ExpectedPlayingHours() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_Tags = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tags { static constexpr ::std::uintptr_t rva = 0xD756520u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_Tags"; using Fn = Fn_get_Tags; };
    ::Il2CppObject* get_Tags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_TAGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_TAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Tags() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_DisplayRewards = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayRewards { static constexpr ::std::uintptr_t rva = 0xD756590u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_DisplayRewards"; using Fn = Fn_get_DisplayRewards; };
    ::Il2CppObject* get_DisplayRewards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_DISPLAYREWARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_DISPLAYREWARDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_DisplayRewards() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_SortWeight = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortWeight { static constexpr ::std::uintptr_t rva = 0xD756620u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_SortWeight"; using Fn = Fn_get_SortWeight; };
    ::System::UInt32 get_SortWeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_SORTWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_SORTWEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_SortWeight() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_GameplayIntroGuideVideoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameplayIntroGuideVideoID { static constexpr ::std::uintptr_t rva = 0xD756670u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_GameplayIntroGuideVideoID"; using Fn = Fn_get_GameplayIntroGuideVideoID; };
    ::System::UInt32 get_GameplayIntroGuideVideoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_GAMEPLAYINTROGUIDEVIDEOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_GAMEPLAYINTROGUIDEVIDEOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_GameplayIntroGuideVideoID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_GameplayIntroImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameplayIntroImgPath { static constexpr ::std::uintptr_t rva = 0xD756750u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_GameplayIntroImgPath"; using Fn = Fn_get_GameplayIntroImgPath; };
    ::System::String* get_GameplayIntroImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_GAMEPLAYINTROIMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_GAMEPLAYINTROIMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_GameplayIntroImgPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_RewardCount = ::RPG::Client::ActivityRewardCountData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardCount { static constexpr ::std::uintptr_t rva = 0xD756830u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_RewardCount"; using Fn = Fn_get_RewardCount; };
    ::RPG::Client::ActivityRewardCountData* get_RewardCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_REWARDCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityRewardCountData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_REWARDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ActivityRewardCountData* CallVirtual_get_RewardCount() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityRewardCountData*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_CurState = ::RPG::Client::ResidentActivityState (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurState { static constexpr ::std::uintptr_t rva = 0xD756930u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_CurState"; using Fn = Fn_get_CurState; };
    ::RPG::Client::ResidentActivityState get_CurState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_CURSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ResidentActivityState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_CURSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ResidentActivityState CallVirtual_get_CurState() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ResidentActivityState>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_Schedule = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Schedule { static constexpr ::std::uintptr_t rva = 0xD756D10u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_Schedule"; using Fn = Fn_get_Schedule; };
    ::RPG::Client::ScheduleData* get_Schedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_SCHEDULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_SCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ScheduleData* CallVirtual_get_Schedule() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ScheduleData*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_IsShowRemainTime = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowRemainTime { static constexpr ::std::uintptr_t rva = 0xD756DD0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_IsShowRemainTime"; using Fn = Fn_get_IsShowRemainTime; };
    ::System::Boolean get_IsShowRemainTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_ISSHOWREMAINTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_ISSHOWREMAINTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShowRemainTime() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_u_DebuggerDisplay = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_DebuggerDisplay { static constexpr ::std::uintptr_t rva = 0xD756E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__DebuggerDisplay"; using Fn = Fn_get_u_DebuggerDisplay; };
    ::System::String* get_u_DebuggerDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_DEBUGGERDISPLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATARESIDENTADAPTOR_GET_DEBUGGERDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityPanelDataResidentAdaptor) == 0x20, "ActivityPanelDataResidentAdaptor size mismatch");
static_assert(offsetof(ActivityPanelDataResidentAdaptor, m_PanelData) == 0x10, "ActivityPanelDataResidentAdaptor.m_PanelData offset mismatch");
static_assert(offsetof(ActivityPanelDataResidentAdaptor, m_IndexKey) == 0x18, "ActivityPanelDataResidentAdaptor.m_IndexKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
