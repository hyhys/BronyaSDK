#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_PERSONALIZEMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xEEBA870)
#define RPG_CLIENT_PERSONALIZEMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xEEB94A0)
#define RPG_CLIENT_PERSONALIZEMODULE_FETCHUNLOCKDATA_OFFSET UNITYSDK_OFFSET(0xEEB94F0)
#define RPG_CLIENT_PERSONALIZEMODULE_FETCHPERSONALIZEDATA_OFFSET UNITYSDK_OFFSET(0xEEB9590)
#define RPG_CLIENT_PERSONALIZEMODULE_SETCHATBUBBLE_OFFSET UNITYSDK_OFFSET(0xEEB9650)
#define RPG_CLIENT_PERSONALIZEMODULE_SETPHONETHEME_OFFSET UNITYSDK_OFFSET(0xEEB9720)
#define RPG_CLIENT_PERSONALIZEMODULE_SETPHONECASE_OFFSET UNITYSDK_OFFSET(0xEEB97F0)
#define RPG_CLIENT_PERSONALIZEMODULE_SETPERSONALCARD_OFFSET UNITYSDK_OFFSET(0xEEB98C0)
#define RPG_CLIENT_PERSONALIZEMODULE_RECORDSEENBUBBLES_OFFSET UNITYSDK_OFFSET(0xEEB9990)
#define RPG_CLIENT_PERSONALIZEMODULE_RECORDSEENBUBBLE_OFFSET UNITYSDK_OFFSET(0xEEB9B10)
#define RPG_CLIENT_PERSONALIZEMODULE_RECORDSEENTHEMES_OFFSET UNITYSDK_OFFSET(0xEEB9B70)
#define RPG_CLIENT_PERSONALIZEMODULE_RECORDSEENTHEME_OFFSET UNITYSDK_OFFSET(0xEEB9C70)
#define RPG_CLIENT_PERSONALIZEMODULE_ISPHONETHEMEUNLOCKED_OFFSET UNITYSDK_OFFSET(0xEEB9D80)
#define RPG_CLIENT_PERSONALIZEMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xEEB9E10)
#define RPG_CLIENT_PERSONALIZEMODULE_ONGETPHONEDATASCRSP_OFFSET UNITYSDK_OFFSET(0xEEBA290)
#define RPG_CLIENT_PERSONALIZEMODULE_ONUNLOCKCHATBUBBLESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xEEBA460)
#define RPG_CLIENT_PERSONALIZEMODULE_ONUNLOCKPHONECASESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xEEBA500)
#define RPG_CLIENT_PERSONALIZEMODULE_ONSELECTPHONETHEMESCRSP_OFFSET UNITYSDK_OFFSET(0xEEBA5A0)
#define RPG_CLIENT_PERSONALIZEMODULE_ONSELECTPHONECASESCRSP_OFFSET UNITYSDK_OFFSET(0xEEBA630)
#define RPG_CLIENT_PERSONALIZEMODULE_ONUNLOCKPHONETHEMESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xEEBA6C0)
#define RPG_CLIENT_PERSONALIZEMODULE_ONSELECTCHATBUBBLESCRSP_OFFSET UNITYSDK_OFFSET(0xEEBA760)
#define RPG_CLIENT_PERSONALIZEMODULE_GET_CHATBUBBLEDATA_OFFSET UNITYSDK_OFFSET(0xEEBA7F0)
#define RPG_CLIENT_PERSONALIZEMODULE_SET_CHATBUBBLEDATA_OFFSET UNITYSDK_OFFSET(0xEEBA800)
#define RPG_CLIENT_PERSONALIZEMODULE_GET_PHONETHEMEDATA_OFFSET UNITYSDK_OFFSET(0xEEBA810)
#define RPG_CLIENT_PERSONALIZEMODULE_SET_PHONETHEMEDATA_OFFSET UNITYSDK_OFFSET(0xEEBA820)
#define RPG_CLIENT_PERSONALIZEMODULE_GET_PHONECASEDATAMGR_OFFSET UNITYSDK_OFFSET(0xEEBA830)
#define RPG_CLIENT_PERSONALIZEMODULE_SET_PHONECASEDATAMGR_OFFSET UNITYSDK_OFFSET(0xEEBA840)
#define RPG_CLIENT_PERSONALIZEMODULE_GET_CARDDATAMGR_OFFSET UNITYSDK_OFFSET(0xEEBA850)
#define RPG_CLIENT_PERSONALIZEMODULE_SET_CARDDATAMGR_OFFSET UNITYSDK_OFFSET(0xEEBA860)

namespace RPG::Client {
namespace offsets {
struct PersonalizeModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69579u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PhoneCaseDataMgr_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ChatBubbleData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PhoneThemeData_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CardDataMgr_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEBA870u;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xEEB94A0u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_FetchUnlockData = 0xEEB94F0u;
    static constexpr ::std::uintptr_t kRva_FetchPersonalizeData = 0xEEB9590u;
    static constexpr ::std::uintptr_t kRva_SetChatBubble = 0xEEB9650u;
    static constexpr ::std::uintptr_t kRva_SetPhoneTheme = 0xEEB9720u;
    static constexpr ::std::uintptr_t kRva_SetPhoneCase = 0xEEB97F0u;
    static constexpr ::std::uintptr_t kRva_SetPersonalCard = 0xEEB98C0u;
    static constexpr ::std::uintptr_t kRva_RecordSeenBubbles = 0xEEB9990u;
    static constexpr ::std::uintptr_t kRva_RecordSeenBubble = 0xEEB9B10u;
    static constexpr ::std::uintptr_t kRva_RecordSeenThemes = 0xEEB9B70u;
    static constexpr ::std::uintptr_t kRva_RecordSeenTheme = 0xEEB9C70u;
    static constexpr ::std::uintptr_t kRva_IsPhoneThemeUnlocked = 0xEEB9D80u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xEEB9E10u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnGetPhoneDataScRsp = 0xEEBA290u;
    static constexpr ::std::uintptr_t kRva_m_OnUnlockChatBubbleScNotify = 0xEEBA460u;
    static constexpr ::std::uintptr_t kRva_m_OnUnlockPhoneCaseScNotify = 0xEEBA500u;
    static constexpr ::std::uintptr_t kRva_m_OnSelectPhoneThemeScRsp = 0xEEBA5A0u;
    static constexpr ::std::uintptr_t kRva_m_OnSelectPhoneCaseScRsp = 0xEEBA630u;
    static constexpr ::std::uintptr_t kRva_m_OnUnlockPhoneThemeScNotify = 0xEEBA6C0u;
    static constexpr ::std::uintptr_t kRva_m_OnSelectChatBubbleScRsp = 0xEEBA760u;
    static constexpr ::std::uintptr_t kRva_get_ChatBubbleData = 0xEEBA7F0u;
    static constexpr ::std::uintptr_t kRva_set_ChatBubbleData = 0xEEBA800u;
    static constexpr ::std::uintptr_t kRva_get_PhoneThemeData = 0xEEBA810u;
    static constexpr ::std::uintptr_t kRva_set_PhoneThemeData = 0xEEBA820u;
    static constexpr ::std::uintptr_t kRva_get_PhoneCaseDataMgr = 0xEEBA830u;
    static constexpr ::std::uintptr_t kRva_set_PhoneCaseDataMgr = 0xEEBA840u;
    static constexpr ::std::uintptr_t kRva_get_CardDataMgr = 0xEEBA850u;
    static constexpr ::std::uintptr_t kRva_set_CardDataMgr = 0xEEBA860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PersonalizeModule_TypeDefinitionIndex = 69579u;
#pragma pack(push, 1)
class PersonalizeModule : public ::RPG::Client::BaseModule {
public:
    ::RPG::Client::PhoneCaseDataManager* m_PhoneCaseDataMgr_k_u_BackingField; // 0x10
    ::RPG::Client::ChatBubbleData* m_ChatBubbleData_k_u_BackingField; // 0x18
    ::RPG::Client::PhoneThemeData* m_PhoneThemeData_k_u_BackingField; // 0x20
    ::RPG::Client::PersonalizeCardDataManager* m_CardDataMgr_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEBA870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZEMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZEMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xEEB94A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZEMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZEMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FetchUnlockData = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_FetchUnlockData { static constexpr ::std::uintptr_t rva = 0xEEB94F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FetchUnlockData"; using Fn = Fn_FetchUnlockData; };
    ::RPG::Client::Promises::IPromise* FetchUnlockData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZEMODULE_FETCHUNLOCKDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZEMODULE_FETCHUNLOCKDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FetchPersonalizeData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FetchPersonalizeData { static constexpr ::std::uintptr_t rva = 0xEEB9590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FetchPersonalizeData"; using Fn = Fn_FetchPersonalizeData; };
    ::System::Void FetchPersonalizeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZEMODULE_FETCHPERSONALIZEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZEMODULE_FETCHPERSONALIZEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetChatBubble = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetChatBubble { static constexpr ::std::uintptr_t rva = 0xEEB9650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetChatBubble"; using Fn = Fn_SetChatBubble; };
    ::System::Void SetChatBubble(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZEMODULE_SETCHATBUBBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZEMODULE_SETCHATBUBBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPhoneTheme = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetPhoneTheme { static constexpr ::std::uintptr_t rva = 0xEEB9720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPhoneTheme"; using Fn = Fn_SetPhoneTheme; };
    ::System::Void SetPhoneTheme(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZEMODULE_SETPHONETHEME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZEMODULE_SETPHONETHEME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPhoneCase = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetPhoneCase { static constexpr ::std::uintptr_t rva = 0xEEB97F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPhoneCase"; using Fn = Fn_SetPhoneCase; };
    ::System::Void SetPhoneCase(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZEMODULE_SETPHONECASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZEMODULE_SETPHONECASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPersonalCard = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetPersonalCard { static constexpr ::std::uintptr_t rva = 0xEEB98C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPersonalCard"; using Fn = Fn_SetPersonalCard; };
    ::System::Void SetPersonalCard(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZEMODULE_SETPERSONALCARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZEMODULE_SETPERSONALCARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecordSeenBubbles = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecordSeenBubbles { static constexpr ::std::uintptr_t rva = 0xEEB9990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordSeenBubbles"; using Fn = Fn_RecordSeenBubbles; };
    ::System::Void RecordSeenBubbles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZEMODULE_RECORDSEENBUBBLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZEMODULE_RECORDSEENBUBBLES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RecordSeenBubble = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RecordSeenBubble { static constexpr ::std::uintptr_t rva = 0xEEB9B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordSeenBubble"; using Fn = Fn_RecordSeenBubble; };
    ::System::Void RecordSeenBubble(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZEMODULE_RECORDSEENBUBBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZEMODULE_RECORDSEENBUBBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecordSeenThemes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecordSeenThemes { static constexpr ::std::uintptr_t rva = 0xEEB9B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordSeenThemes"; using Fn = Fn_RecordSeenThemes; };
    ::System::Void RecordSeenThemes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZEMODULE_RECORDSEENTHEMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZEMODULE_RECORDSEENTHEMES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RecordSeenTheme = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RecordSeenTheme { static constexpr ::std::uintptr_t rva = 0xEEB9C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordSeenTheme"; using Fn = Fn_RecordSeenTheme; };
    ::System::Void RecordSeenTheme(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZEMODULE_RECORDSEENTHEME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZEMODULE_RECORDSEENTHEME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPhoneThemeUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPhoneThemeUnlocked { static constexpr ::std::uintptr_t rva = 0xEEB9D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPhoneThemeUnlocked"; using Fn = Fn_IsPhoneThemeUnlocked; };
    ::System::Boolean IsPhoneThemeUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZEMODULE_ISPHONETHEMEUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZEMODULE_ISPHONETHEMEUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xEEB9E10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZEMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZEMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnGetPhoneDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetPhoneDataScRsp { static constexpr ::std::uintptr_t rva = 0xEEBA290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetPhoneDataScRsp"; using Fn = Fn_m_OnGetPhoneDataScRsp; };
    ::System::Void m_OnGetPhoneDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZEMODULE_ONGETPHONEDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZEMODULE_ONGETPHONEDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnUnlockChatBubbleScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUnlockChatBubbleScNotify { static constexpr ::std::uintptr_t rva = 0xEEBA460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUnlockChatBubbleScNotify"; using Fn = Fn_m_OnUnlockChatBubbleScNotify; };
    ::System::Void m_OnUnlockChatBubbleScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZEMODULE_ONUNLOCKCHATBUBBLESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZEMODULE_ONUNLOCKCHATBUBBLESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnUnlockPhoneCaseScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUnlockPhoneCaseScNotify { static constexpr ::std::uintptr_t rva = 0xEEBA500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUnlockPhoneCaseScNotify"; using Fn = Fn_m_OnUnlockPhoneCaseScNotify; };
    ::System::Void m_OnUnlockPhoneCaseScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZEMODULE_ONUNLOCKPHONECASESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZEMODULE_ONUNLOCKPHONECASESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSelectPhoneThemeScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSelectPhoneThemeScRsp { static constexpr ::std::uintptr_t rva = 0xEEBA5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSelectPhoneThemeScRsp"; using Fn = Fn_m_OnSelectPhoneThemeScRsp; };
    ::System::Void m_OnSelectPhoneThemeScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZEMODULE_ONSELECTPHONETHEMESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZEMODULE_ONSELECTPHONETHEMESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSelectPhoneCaseScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSelectPhoneCaseScRsp { static constexpr ::std::uintptr_t rva = 0xEEBA630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSelectPhoneCaseScRsp"; using Fn = Fn_m_OnSelectPhoneCaseScRsp; };
    ::System::Void m_OnSelectPhoneCaseScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZEMODULE_ONSELECTPHONECASESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZEMODULE_ONSELECTPHONECASESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnUnlockPhoneThemeScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUnlockPhoneThemeScNotify { static constexpr ::std::uintptr_t rva = 0xEEBA6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUnlockPhoneThemeScNotify"; using Fn = Fn_m_OnUnlockPhoneThemeScNotify; };
    ::System::Void m_OnUnlockPhoneThemeScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZEMODULE_ONUNLOCKPHONETHEMESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZEMODULE_ONUNLOCKPHONETHEMESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSelectChatBubbleScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSelectChatBubbleScRsp { static constexpr ::std::uintptr_t rva = 0xEEBA760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSelectChatBubbleScRsp"; using Fn = Fn_m_OnSelectChatBubbleScRsp; };
    ::System::Void m_OnSelectChatBubbleScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZEMODULE_ONSELECTCHATBUBBLESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZEMODULE_ONSELECTCHATBUBBLESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ChatBubbleData = ::RPG::Client::ChatBubbleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChatBubbleData { static constexpr ::std::uintptr_t rva = 0xEEBA7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChatBubbleData"; using Fn = Fn_get_ChatBubbleData; };
    ::RPG::Client::ChatBubbleData* get_ChatBubbleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZEMODULE_GET_CHATBUBBLEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChatBubbleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZEMODULE_GET_CHATBUBBLEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChatBubbleData = ::System::Void (*)(void*, ::RPG::Client::ChatBubbleData*, const ::MethodInfo*);
    struct Hook_set_ChatBubbleData { static constexpr ::std::uintptr_t rva = 0xEEBA800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChatBubbleData"; using Fn = Fn_set_ChatBubbleData; };
    ::System::Void set_ChatBubbleData(::RPG::Client::ChatBubbleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZEMODULE_SET_CHATBUBBLEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChatBubbleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZEMODULE_SET_CHATBUBBLEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PhoneThemeData = ::RPG::Client::PhoneThemeData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhoneThemeData { static constexpr ::std::uintptr_t rva = 0xEEBA810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhoneThemeData"; using Fn = Fn_get_PhoneThemeData; };
    ::RPG::Client::PhoneThemeData* get_PhoneThemeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZEMODULE_GET_PHONETHEMEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PhoneThemeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZEMODULE_GET_PHONETHEMEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PhoneThemeData = ::System::Void (*)(void*, ::RPG::Client::PhoneThemeData*, const ::MethodInfo*);
    struct Hook_set_PhoneThemeData { static constexpr ::std::uintptr_t rva = 0xEEBA820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PhoneThemeData"; using Fn = Fn_set_PhoneThemeData; };
    ::System::Void set_PhoneThemeData(::RPG::Client::PhoneThemeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZEMODULE_SET_PHONETHEMEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PhoneThemeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZEMODULE_SET_PHONETHEMEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PhoneCaseDataMgr = ::RPG::Client::PhoneCaseDataManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhoneCaseDataMgr { static constexpr ::std::uintptr_t rva = 0xEEBA830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhoneCaseDataMgr"; using Fn = Fn_get_PhoneCaseDataMgr; };
    ::RPG::Client::PhoneCaseDataManager* get_PhoneCaseDataMgr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZEMODULE_GET_PHONECASEDATAMGR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PhoneCaseDataManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZEMODULE_GET_PHONECASEDATAMGR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PhoneCaseDataMgr = ::System::Void (*)(void*, ::RPG::Client::PhoneCaseDataManager*, const ::MethodInfo*);
    struct Hook_set_PhoneCaseDataMgr { static constexpr ::std::uintptr_t rva = 0xEEBA840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PhoneCaseDataMgr"; using Fn = Fn_set_PhoneCaseDataMgr; };
    ::System::Void set_PhoneCaseDataMgr(::RPG::Client::PhoneCaseDataManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZEMODULE_SET_PHONECASEDATAMGR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PhoneCaseDataManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZEMODULE_SET_PHONECASEDATAMGR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CardDataMgr = ::RPG::Client::PersonalizeCardDataManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardDataMgr { static constexpr ::std::uintptr_t rva = 0xEEBA850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardDataMgr"; using Fn = Fn_get_CardDataMgr; };
    ::RPG::Client::PersonalizeCardDataManager* get_CardDataMgr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZEMODULE_GET_CARDDATAMGR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PersonalizeCardDataManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZEMODULE_GET_CARDDATAMGR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CardDataMgr = ::System::Void (*)(void*, ::RPG::Client::PersonalizeCardDataManager*, const ::MethodInfo*);
    struct Hook_set_CardDataMgr { static constexpr ::std::uintptr_t rva = 0xEEBA860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CardDataMgr"; using Fn = Fn_set_CardDataMgr; };
    ::System::Void set_CardDataMgr(::RPG::Client::PersonalizeCardDataManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZEMODULE_SET_CARDDATAMGR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PersonalizeCardDataManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZEMODULE_SET_CARDDATAMGR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PersonalizeModule) == 0x30, "PersonalizeModule size mismatch");
static_assert(offsetof(PersonalizeModule, m_PhoneCaseDataMgr_k_u_BackingField) == 0x10, "PersonalizeModule.m_PhoneCaseDataMgr_k_u_BackingField offset mismatch");
static_assert(offsetof(PersonalizeModule, m_ChatBubbleData_k_u_BackingField) == 0x18, "PersonalizeModule.m_ChatBubbleData_k_u_BackingField offset mismatch");
static_assert(offsetof(PersonalizeModule, m_PhoneThemeData_k_u_BackingField) == 0x20, "PersonalizeModule.m_PhoneThemeData_k_u_BackingField offset mismatch");
static_assert(offsetof(PersonalizeModule, m_CardDataMgr_k_u_BackingField) == 0x28, "PersonalizeModule.m_CardDataMgr_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
