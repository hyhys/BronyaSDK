#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/PrefGroup.h"

#define RPG_CLIENT_SETTINGSPREFS_CTOR_OFFSET UNITYSDK_OFFSET(0xF4D8FB0)
#define RPG_CLIENT_SETTINGSPREFS_GET_GRAPHICS_OFFSET UNITYSDK_OFFSET(0xF4D8BE0)
#define RPG_CLIENT_SETTINGSPREFS_SET_GRAPHICS_OFFSET UNITYSDK_OFFSET(0xF4D93B0)
#define RPG_CLIENT_SETTINGSPREFS_GET_AUDIOS_OFFSET UNITYSDK_OFFSET(0xF4D9490)
#define RPG_CLIENT_SETTINGSPREFS_SET_AUDIOS_OFFSET UNITYSDK_OFFSET(0xF4D9550)
#define RPG_CLIENT_SETTINGSPREFS_GET_LANGUAGE_OFFSET UNITYSDK_OFFSET(0xF4D9630)
#define RPG_CLIENT_SETTINGSPREFS_SET_LANGUAGE_OFFSET UNITYSDK_OFFSET(0xF4D96F0)
#define RPG_CLIENT_SETTINGSPREFS_GET_HOTKEYS_OFFSET UNITYSDK_OFFSET(0xF4D8340)
#define RPG_CLIENT_SETTINGSPREFS_SET_HOTKEYS_OFFSET UNITYSDK_OFFSET(0xF4D97D0)
#define RPG_CLIENT_SETTINGSPREFS_GET_ACCOUNT_OFFSET UNITYSDK_OFFSET(0xF4D98B0)
#define RPG_CLIENT_SETTINGSPREFS_SET_ACCOUNT_OFFSET UNITYSDK_OFFSET(0xF4D99A0)
#define RPG_CLIENT_SETTINGSPREFS_GET_OTHER_OFFSET UNITYSDK_OFFSET(0xF4D9A80)
#define RPG_CLIENT_SETTINGSPREFS_SET_OTHER_OFFSET UNITYSDK_OFFSET(0xF4D9B40)
#define RPG_CLIENT_SETTINGSPREFS_GET_PUSHMESSAGE_OFFSET UNITYSDK_OFFSET(0xF4D9C20)
#define RPG_CLIENT_SETTINGSPREFS_SET_PUSHMESSAGE_OFFSET UNITYSDK_OFFSET(0xF4D9D10)

namespace RPG::Client {
namespace offsets {
struct SettingsPrefs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61770u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DefaultAccountSettings = 0x20u;
    static constexpr ::std::size_t kField_m_DefaultPushMessageSettings = 0x28u;
    static constexpr ::std::size_t kField_m_DefaultGraphicsSettings = 0x30u;
    static constexpr ::std::size_t kField_m_DefaultHotkeysSettings = 0x38u;
    static constexpr ::std::size_t kField_m_DefaultOtherSettings = 0x40u;
    static constexpr ::std::size_t kField_m_DefaultAudioSettings = 0x48u;
    static constexpr ::std::size_t kField_m_DefaultLanguageSettings = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4D8FB0u;
    static constexpr ::std::uintptr_t kRva_get_Graphics = 0xF4D8BE0u;
    static constexpr ::std::uintptr_t kRva_set_Graphics = 0xF4D93B0u;
    static constexpr ::std::uintptr_t kRva_get_Audios = 0xF4D9490u;
    static constexpr ::std::uintptr_t kRva_set_Audios = 0xF4D9550u;
    static constexpr ::std::uintptr_t kRva_get_Language = 0xF4D9630u;
    static constexpr ::std::uintptr_t kRva_set_Language = 0xF4D96F0u;
    static constexpr ::std::uintptr_t kRva_get_Hotkeys = 0xF4D8340u;
    static constexpr ::std::uintptr_t kRva_set_Hotkeys = 0xF4D97D0u;
    static constexpr ::std::uintptr_t kRva_get_Account = 0xF4D98B0u;
    static constexpr ::std::uintptr_t kRva_set_Account = 0xF4D99A0u;
    static constexpr ::std::uintptr_t kRva_get_Other = 0xF4D9A80u;
    static constexpr ::std::uintptr_t kRva_set_Other = 0xF4D9B40u;
    static constexpr ::std::uintptr_t kRva_get_PushMessage = 0xF4D9C20u;
    static constexpr ::std::uintptr_t kRva_set_PushMessage = 0xF4D9D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SettingsPrefs_TypeDefinitionIndex = 61770u;
#pragma pack(push, 1)
class SettingsPrefs : public ::RPG::Client::PrefGroup {
public:
    ::RPG::Client::AccountSettings* m_DefaultAccountSettings; // 0x20
    ::RPG::Client::PushMessageSettings* m_DefaultPushMessageSettings; // 0x28
    ::RPG::Client::GraphicsSettings* m_DefaultGraphicsSettings; // 0x30
    ::PLEIHLCDBEP* m_DefaultHotkeysSettings; // 0x38
    ::RPG::Client::OtherSettings* m_DefaultOtherSettings; // 0x40
    ::RPG::Client::AudioSettings* m_DefaultAudioSettings; // 0x48
    ::RPG::Client::LanguageSettings* m_DefaultLanguageSettings; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4D8FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTINGSPREFS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTINGSPREFS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Graphics = ::RPG::Client::GraphicsSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Graphics { static constexpr ::std::uintptr_t rva = 0xF4D8BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Graphics"; using Fn = Fn_get_Graphics; };
    ::RPG::Client::GraphicsSettings* get_Graphics(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTINGSPREFS_GET_GRAPHICS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GraphicsSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTINGSPREFS_GET_GRAPHICS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Graphics = ::System::Void (*)(void*, ::RPG::Client::GraphicsSettings*, const ::MethodInfo*);
    struct Hook_set_Graphics { static constexpr ::std::uintptr_t rva = 0xF4D93B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Graphics"; using Fn = Fn_set_Graphics; };
    ::System::Void set_Graphics(::RPG::Client::GraphicsSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTINGSPREFS_SET_GRAPHICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GraphicsSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTINGSPREFS_SET_GRAPHICS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Audios = ::RPG::Client::AudioSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Audios { static constexpr ::std::uintptr_t rva = 0xF4D9490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Audios"; using Fn = Fn_get_Audios; };
    ::RPG::Client::AudioSettings* get_Audios(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTINGSPREFS_GET_AUDIOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AudioSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTINGSPREFS_GET_AUDIOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Audios = ::System::Void (*)(void*, ::RPG::Client::AudioSettings*, const ::MethodInfo*);
    struct Hook_set_Audios { static constexpr ::std::uintptr_t rva = 0xF4D9550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Audios"; using Fn = Fn_set_Audios; };
    ::System::Void set_Audios(::RPG::Client::AudioSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTINGSPREFS_SET_AUDIOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AudioSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTINGSPREFS_SET_AUDIOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Language = ::RPG::Client::LanguageSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Language { static constexpr ::std::uintptr_t rva = 0xF4D9630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Language"; using Fn = Fn_get_Language; };
    ::RPG::Client::LanguageSettings* get_Language(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTINGSPREFS_GET_LANGUAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LanguageSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTINGSPREFS_GET_LANGUAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Language = ::System::Void (*)(void*, ::RPG::Client::LanguageSettings*, const ::MethodInfo*);
    struct Hook_set_Language { static constexpr ::std::uintptr_t rva = 0xF4D96F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Language"; using Fn = Fn_set_Language; };
    ::System::Void set_Language(::RPG::Client::LanguageSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTINGSPREFS_SET_LANGUAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LanguageSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTINGSPREFS_SET_LANGUAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Hotkeys = ::PLEIHLCDBEP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Hotkeys { static constexpr ::std::uintptr_t rva = 0xF4D8340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Hotkeys"; using Fn = Fn_get_Hotkeys; };
    ::PLEIHLCDBEP* get_Hotkeys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTINGSPREFS_GET_HOTKEYS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PLEIHLCDBEP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTINGSPREFS_GET_HOTKEYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Hotkeys = ::System::Void (*)(void*, ::PLEIHLCDBEP*, const ::MethodInfo*);
    struct Hook_set_Hotkeys { static constexpr ::std::uintptr_t rva = 0xF4D97D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Hotkeys"; using Fn = Fn_set_Hotkeys; };
    ::System::Void set_Hotkeys(::PLEIHLCDBEP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTINGSPREFS_SET_HOTKEYS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLEIHLCDBEP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTINGSPREFS_SET_HOTKEYS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Account = ::RPG::Client::AccountSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Account { static constexpr ::std::uintptr_t rva = 0xF4D98B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Account"; using Fn = Fn_get_Account; };
    ::RPG::Client::AccountSettings* get_Account(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTINGSPREFS_GET_ACCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AccountSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTINGSPREFS_GET_ACCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Account = ::System::Void (*)(void*, ::RPG::Client::AccountSettings*, const ::MethodInfo*);
    struct Hook_set_Account { static constexpr ::std::uintptr_t rva = 0xF4D99A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Account"; using Fn = Fn_set_Account; };
    ::System::Void set_Account(::RPG::Client::AccountSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTINGSPREFS_SET_ACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AccountSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTINGSPREFS_SET_ACCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Other = ::RPG::Client::OtherSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Other { static constexpr ::std::uintptr_t rva = 0xF4D9A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Other"; using Fn = Fn_get_Other; };
    ::RPG::Client::OtherSettings* get_Other(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTINGSPREFS_GET_OTHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OtherSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTINGSPREFS_GET_OTHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Other = ::System::Void (*)(void*, ::RPG::Client::OtherSettings*, const ::MethodInfo*);
    struct Hook_set_Other { static constexpr ::std::uintptr_t rva = 0xF4D9B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Other"; using Fn = Fn_set_Other; };
    ::System::Void set_Other(::RPG::Client::OtherSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTINGSPREFS_SET_OTHER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OtherSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTINGSPREFS_SET_OTHER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PushMessage = ::RPG::Client::PushMessageSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PushMessage { static constexpr ::std::uintptr_t rva = 0xF4D9C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PushMessage"; using Fn = Fn_get_PushMessage; };
    ::RPG::Client::PushMessageSettings* get_PushMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTINGSPREFS_GET_PUSHMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PushMessageSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTINGSPREFS_GET_PUSHMESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PushMessage = ::System::Void (*)(void*, ::RPG::Client::PushMessageSettings*, const ::MethodInfo*);
    struct Hook_set_PushMessage { static constexpr ::std::uintptr_t rva = 0xF4D9D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PushMessage"; using Fn = Fn_set_PushMessage; };
    ::System::Void set_PushMessage(::RPG::Client::PushMessageSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTINGSPREFS_SET_PUSHMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PushMessageSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTINGSPREFS_SET_PUSHMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SettingsPrefs) == 0x58, "SettingsPrefs size mismatch");
static_assert(offsetof(SettingsPrefs, m_DefaultAccountSettings) == 0x20, "SettingsPrefs.m_DefaultAccountSettings offset mismatch");
static_assert(offsetof(SettingsPrefs, m_DefaultPushMessageSettings) == 0x28, "SettingsPrefs.m_DefaultPushMessageSettings offset mismatch");
static_assert(offsetof(SettingsPrefs, m_DefaultGraphicsSettings) == 0x30, "SettingsPrefs.m_DefaultGraphicsSettings offset mismatch");
static_assert(offsetof(SettingsPrefs, m_DefaultHotkeysSettings) == 0x38, "SettingsPrefs.m_DefaultHotkeysSettings offset mismatch");
static_assert(offsetof(SettingsPrefs, m_DefaultOtherSettings) == 0x40, "SettingsPrefs.m_DefaultOtherSettings offset mismatch");
static_assert(offsetof(SettingsPrefs, m_DefaultAudioSettings) == 0x48, "SettingsPrefs.m_DefaultAudioSettings offset mismatch");
static_assert(offsetof(SettingsPrefs, m_DefaultLanguageSettings) == 0x50, "SettingsPrefs.m_DefaultLanguageSettings offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
