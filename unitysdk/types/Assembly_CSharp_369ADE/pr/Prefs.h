#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PREFS_FORCESAVE_OFFSET UNITYSDK_OFFSET(0xF05D1F0)
#define RPG_CLIENT_PREFS_TICKSAVE_OFFSET UNITYSDK_OFFSET(0xF05D230)
#define RPG_CLIENT_PREFS_AUTOSAVE_OFFSET UNITYSDK_OFFSET(0xF05D600)
#define RPG_CLIENT_PREFS_DELETEALL_OFFSET UNITYSDK_OFFSET(0xF05D660)
#define RPG_CLIENT_PREFS_SWITCHTODEBUGPACKAGEPREFS_OFFSET UNITYSDK_OFFSET(0xF05D6D0)
#define RPG_CLIENT_PREFS_GET_APP_OFFSET UNITYSDK_OFFSET(0xF046D10)
#define RPG_CLIENT_PREFS_SET_APP_OFFSET UNITYSDK_OFFSET(0xF05D710)
#define RPG_CLIENT_PREFS_GET_USER_OFFSET UNITYSDK_OFFSET(0xF044790)
#define RPG_CLIENT_PREFS_SET_USER_OFFSET UNITYSDK_OFFSET(0xF05D720)
#define RPG_CLIENT_PREFS_GET_SETTINGS_OFFSET UNITYSDK_OFFSET(0xF04CD20)
#define RPG_CLIENT_PREFS_SET_SETTINGS_OFFSET UNITYSDK_OFFSET(0xF05D730)
#define RPG_CLIENT_PREFS_GET_PACKAGE_OFFSET UNITYSDK_OFFSET(0xF05D740)
#define RPG_CLIENT_PREFS_SET_PACKAGE_OFFSET UNITYSDK_OFFSET(0xF05DB00)
#define RPG_CLIENT_PREFS_FORCESAVETOLOCAL_OFFSET UNITYSDK_OFFSET(0xF05D530)
#define RPG_CLIENT_PREFS_RECOVERFROMCLOUD_OFFSET UNITYSDK_OFFSET(0xF05DB90)
#define RPG_CLIENT_PREFS_FORCESAVETOCLOUD_OFFSET UNITYSDK_OFFSET(0xF05D2F0)

namespace RPG::Client {
namespace offsets {
struct Prefs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61766u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_SettingsPrefs = 0x459C0u;
    static constexpr ::std::uint32_t kStatic_m_PackagePrefs = 0x459C8u;
    static constexpr ::std::uint32_t kStatic_m_AppPrefs = 0x459D0u;
    static constexpr ::std::uint32_t kStatic_m_UserPrefs = 0x459D8u;
    static constexpr ::std::uint32_t kStatic_m_NeedSave = 0x100A0u;
    static constexpr ::std::uint32_t kStatic_m_UserID = 0x100A4u;
    static constexpr ::std::uint32_t kStatic_m_LastSaveTime = 0x100A8u;
    static constexpr ::std::uintptr_t kRva_ForceSave = 0xF05D1F0u;
    static constexpr ::std::uintptr_t kRva_TickSave = 0xF05D230u;
    static constexpr ::std::uintptr_t kRva_AutoSave = 0xF05D600u;
    static constexpr ::std::uintptr_t kRva_DeleteAll = 0xF05D660u;
    static constexpr ::std::uintptr_t kRva_SwitchToDebugPackagePrefs = 0xF05D6D0u;
    static constexpr ::std::uintptr_t kRva_get_App = 0xF046D10u;
    static constexpr ::std::uintptr_t kRva_set_App = 0xF05D710u;
    static constexpr ::std::uintptr_t kRva_get_User = 0xF044790u;
    static constexpr ::std::uintptr_t kRva_set_User = 0xF05D720u;
    static constexpr ::std::uintptr_t kRva_get_Settings = 0xF04CD20u;
    static constexpr ::std::uintptr_t kRva_set_Settings = 0xF05D730u;
    static constexpr ::std::uintptr_t kRva_get_Package = 0xF05D740u;
    static constexpr ::std::uintptr_t kRva_set_Package = 0xF05DB00u;
    static constexpr ::std::uintptr_t kRva_m_ForceSaveToLocal = 0xF05D530u;
    static constexpr ::std::uintptr_t kRva_RecoverFromCloud = 0xF05DB90u;
    static constexpr ::std::uintptr_t kRva_m_ForceSaveToCloud = 0xF05D2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Prefs_TypeDefinitionIndex = 61766u;
#pragma pack(push, 1)
class Prefs : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass18_0 = ::RPG::Client::Prefs__u_u_c_u_DisplayClass18_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::SettingsPrefs** StaticGet_m_SettingsPrefs() noexcept {
        return reinterpret_cast<::RPG::Client::SettingsPrefs**>(::Il2CppClass::GetStaticFieldFromIndex(Prefs_TypeDefinitionIndex, 0x459C0u));
    }
    [[nodiscard]] static ::RPG::Client::AppPrefs** StaticGet_m_PackagePrefs() noexcept {
        return reinterpret_cast<::RPG::Client::AppPrefs**>(::Il2CppClass::GetStaticFieldFromIndex(Prefs_TypeDefinitionIndex, 0x459C8u));
    }
    [[nodiscard]] static ::RPG::Client::AppPrefs** StaticGet_m_AppPrefs() noexcept {
        return reinterpret_cast<::RPG::Client::AppPrefs**>(::Il2CppClass::GetStaticFieldFromIndex(Prefs_TypeDefinitionIndex, 0x459D0u));
    }
    [[nodiscard]] static ::RPG::Client::UserPrefs** StaticGet_m_UserPrefs() noexcept {
        return reinterpret_cast<::RPG::Client::UserPrefs**>(::Il2CppClass::GetStaticFieldFromIndex(Prefs_TypeDefinitionIndex, 0x459D8u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_NeedSave() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(Prefs_TypeDefinitionIndex, 0x100A0u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_m_UserID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(Prefs_TypeDefinitionIndex, 0x100A4u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_m_LastSaveTime() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(Prefs_TypeDefinitionIndex, 0x100A8u));
    }
    using Fn_ForceSave = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ForceSave { static constexpr ::std::uintptr_t rva = 0xF05D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceSave"; using Fn = Fn_ForceSave; };
    static ::System::Void ForceSave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFS_FORCESAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFS_FORCESAVE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_TickSave = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_TickSave { static constexpr ::std::uintptr_t rva = 0xF05D230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TickSave"; using Fn = Fn_TickSave; };
    static ::System::Void TickSave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFS_TICKSAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFS_TICKSAVE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AutoSave = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_AutoSave { static constexpr ::std::uintptr_t rva = 0xF05D600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AutoSave"; using Fn = Fn_AutoSave; };
    static ::System::Void AutoSave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFS_AUTOSAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFS_AUTOSAVE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DeleteAll = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DeleteAll { static constexpr ::std::uintptr_t rva = 0xF05D660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteAll"; using Fn = Fn_DeleteAll; };
    static ::System::Void DeleteAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFS_DELETEALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFS_DELETEALL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SwitchToDebugPackagePrefs = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SwitchToDebugPackagePrefs { static constexpr ::std::uintptr_t rva = 0xF05D6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchToDebugPackagePrefs"; using Fn = Fn_SwitchToDebugPackagePrefs; };
    static ::System::Void SwitchToDebugPackagePrefs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFS_SWITCHTODEBUGPACKAGEPREFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFS_SWITCHTODEBUGPACKAGEPREFS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_App = ::RPG::Client::AppPrefs* (*)(const ::MethodInfo*);
    struct Hook_get_App { static constexpr ::std::uintptr_t rva = 0xF046D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_App"; using Fn = Fn_get_App; };
    static ::RPG::Client::AppPrefs* get_App(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFS_GET_APP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AppPrefs* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFS_GET_APP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_App = ::System::Void (*)(::RPG::Client::AppPrefs*, const ::MethodInfo*);
    struct Hook_set_App { static constexpr ::std::uintptr_t rva = 0xF05D710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_App"; using Fn = Fn_set_App; };
    static ::System::Void set_App(::RPG::Client::AppPrefs* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFS_SET_APP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::AppPrefs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFS_SET_APP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_User = ::RPG::Client::UserPrefs* (*)(const ::MethodInfo*);
    struct Hook_get_User { static constexpr ::std::uintptr_t rva = 0xF044790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_User"; using Fn = Fn_get_User; };
    static ::RPG::Client::UserPrefs* get_User(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFS_GET_USER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UserPrefs* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFS_GET_USER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_User = ::System::Void (*)(::RPG::Client::UserPrefs*, const ::MethodInfo*);
    struct Hook_set_User { static constexpr ::std::uintptr_t rva = 0xF05D720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_User"; using Fn = Fn_set_User; };
    static ::System::Void set_User(::RPG::Client::UserPrefs* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFS_SET_USER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::UserPrefs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFS_SET_USER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Settings = ::RPG::Client::SettingsPrefs* (*)(const ::MethodInfo*);
    struct Hook_get_Settings { static constexpr ::std::uintptr_t rva = 0xF04CD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Settings"; using Fn = Fn_get_Settings; };
    static ::RPG::Client::SettingsPrefs* get_Settings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFS_GET_SETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SettingsPrefs* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFS_GET_SETTINGS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Settings = ::System::Void (*)(::RPG::Client::SettingsPrefs*, const ::MethodInfo*);
    struct Hook_set_Settings { static constexpr ::std::uintptr_t rva = 0xF05D730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Settings"; using Fn = Fn_set_Settings; };
    static ::System::Void set_Settings(::RPG::Client::SettingsPrefs* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFS_SET_SETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::SettingsPrefs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFS_SET_SETTINGS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Package = ::RPG::Client::AppPrefs* (*)(const ::MethodInfo*);
    struct Hook_get_Package { static constexpr ::std::uintptr_t rva = 0xF05D740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Package"; using Fn = Fn_get_Package; };
    static ::RPG::Client::AppPrefs* get_Package(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFS_GET_PACKAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AppPrefs* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFS_GET_PACKAGE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Package = ::System::Void (*)(::RPG::Client::AppPrefs*, const ::MethodInfo*);
    struct Hook_set_Package { static constexpr ::std::uintptr_t rva = 0xF05DB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Package"; using Fn = Fn_set_Package; };
    static ::System::Void set_Package(::RPG::Client::AppPrefs* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFS_SET_PACKAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::AppPrefs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFS_SET_PACKAGE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_ForceSaveToLocal = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_ForceSaveToLocal { static constexpr ::std::uintptr_t rva = 0xF05D530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ForceSaveToLocal"; using Fn = Fn_m_ForceSaveToLocal; };
    static ::System::Void m_ForceSaveToLocal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFS_FORCESAVETOLOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFS_FORCESAVETOLOCAL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RecoverFromCloud = ::RPG::Client::Promises::IPromise* (*)(const ::MethodInfo*);
    struct Hook_RecoverFromCloud { static constexpr ::std::uintptr_t rva = 0xF05DB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecoverFromCloud"; using Fn = Fn_RecoverFromCloud; };
    static ::RPG::Client::Promises::IPromise* RecoverFromCloud(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFS_RECOVERFROMCLOUD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFS_RECOVERFROMCLOUD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_ForceSaveToCloud = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_ForceSaveToCloud { static constexpr ::std::uintptr_t rva = 0xF05D2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ForceSaveToCloud"; using Fn = Fn_m_ForceSaveToCloud; };
    static ::System::Void m_ForceSaveToCloud(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFS_FORCESAVETOCLOUD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFS_FORCESAVETOCLOUD_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Prefs) == 0x10, "Prefs size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
