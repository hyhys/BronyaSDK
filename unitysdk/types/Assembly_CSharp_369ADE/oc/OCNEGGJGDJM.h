#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OCNEGGJGDJM_CTOR_OFFSET UNITYSDK_OFFSET(0xCE8FAF0)
#define OCNEGGJGDJM_GET_APPPREFS_OFFSET UNITYSDK_OFFSET(0xCE8FA90)
#define OCNEGGJGDJM_SET_APPPREFS_OFFSET UNITYSDK_OFFSET(0xCE8FAA0)
#define OCNEGGJGDJM_GET_USERPREFS_OFFSET UNITYSDK_OFFSET(0xCE8FAB0)
#define OCNEGGJGDJM_SET_USERPREFS_OFFSET UNITYSDK_OFFSET(0xCE8FAC0)
#define OCNEGGJGDJM_GET_SETTINGSPREFS_OFFSET UNITYSDK_OFFSET(0xCE8FAD0)
#define OCNEGGJGDJM_SET_SETTINGSPREFS_OFFSET UNITYSDK_OFFSET(0xCE8FAE0)

namespace offsets {
struct OCNEGGJGDJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61768u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UserPrefs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SettingsPrefs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AppPrefs_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE8FAF0u;
    static constexpr ::std::uintptr_t kRva_get_AppPrefs = 0xCE8FA90u;
    static constexpr ::std::uintptr_t kRva_set_AppPrefs = 0xCE8FAA0u;
    static constexpr ::std::uintptr_t kRva_get_UserPrefs = 0xCE8FAB0u;
    static constexpr ::std::uintptr_t kRva_set_UserPrefs = 0xCE8FAC0u;
    static constexpr ::std::uintptr_t kRva_get_SettingsPrefs = 0xCE8FAD0u;
    static constexpr ::std::uintptr_t kRva_set_SettingsPrefs = 0xCE8FAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCNEGGJGDJM_TypeDefinitionIndex = 61768u;
#pragma pack(push, 1)
class OCNEGGJGDJM : public ::Il2CppObject {
public:
    ::RPG::Client::UserPrefs* m_UserPrefs_k_u_BackingField; // 0x10
    ::RPG::Client::SettingsPrefs* m_SettingsPrefs_k_u_BackingField; // 0x18
    ::RPG::Client::AppPrefs* m_AppPrefs_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE8FAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCNEGGJGDJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCNEGGJGDJM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AppPrefs = ::RPG::Client::AppPrefs* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AppPrefs { static constexpr ::std::uintptr_t rva = 0xCE8FA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AppPrefs"; using Fn = Fn_get_AppPrefs; };
    ::RPG::Client::AppPrefs* get_AppPrefs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCNEGGJGDJM_GET_APPPREFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AppPrefs* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCNEGGJGDJM_GET_APPPREFS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AppPrefs = ::System::Void (*)(void*, ::RPG::Client::AppPrefs*, const ::MethodInfo*);
    struct Hook_set_AppPrefs { static constexpr ::std::uintptr_t rva = 0xCE8FAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AppPrefs"; using Fn = Fn_set_AppPrefs; };
    ::System::Void set_AppPrefs(::RPG::Client::AppPrefs* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCNEGGJGDJM_SET_APPPREFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AppPrefs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCNEGGJGDJM_SET_APPPREFS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UserPrefs = ::RPG::Client::UserPrefs* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserPrefs { static constexpr ::std::uintptr_t rva = 0xCE8FAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserPrefs"; using Fn = Fn_get_UserPrefs; };
    ::RPG::Client::UserPrefs* get_UserPrefs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCNEGGJGDJM_GET_USERPREFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UserPrefs* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCNEGGJGDJM_GET_USERPREFS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UserPrefs = ::System::Void (*)(void*, ::RPG::Client::UserPrefs*, const ::MethodInfo*);
    struct Hook_set_UserPrefs { static constexpr ::std::uintptr_t rva = 0xCE8FAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UserPrefs"; using Fn = Fn_set_UserPrefs; };
    ::System::Void set_UserPrefs(::RPG::Client::UserPrefs* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCNEGGJGDJM_SET_USERPREFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UserPrefs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCNEGGJGDJM_SET_USERPREFS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SettingsPrefs = ::RPG::Client::SettingsPrefs* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SettingsPrefs { static constexpr ::std::uintptr_t rva = 0xCE8FAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SettingsPrefs"; using Fn = Fn_get_SettingsPrefs; };
    ::RPG::Client::SettingsPrefs* get_SettingsPrefs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCNEGGJGDJM_GET_SETTINGSPREFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SettingsPrefs* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCNEGGJGDJM_GET_SETTINGSPREFS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SettingsPrefs = ::System::Void (*)(void*, ::RPG::Client::SettingsPrefs*, const ::MethodInfo*);
    struct Hook_set_SettingsPrefs { static constexpr ::std::uintptr_t rva = 0xCE8FAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SettingsPrefs"; using Fn = Fn_set_SettingsPrefs; };
    ::System::Void set_SettingsPrefs(::RPG::Client::SettingsPrefs* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCNEGGJGDJM_SET_SETTINGSPREFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SettingsPrefs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCNEGGJGDJM_SET_SETTINGSPREFS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCNEGGJGDJM) == 0x28, "OCNEGGJGDJM size mismatch");
static_assert(offsetof(OCNEGGJGDJM, m_UserPrefs_k_u_BackingField) == 0x10, "OCNEGGJGDJM.m_UserPrefs_k_u_BackingField offset mismatch");
static_assert(offsetof(OCNEGGJGDJM, m_SettingsPrefs_k_u_BackingField) == 0x18, "OCNEGGJGDJM.m_SettingsPrefs_k_u_BackingField offset mismatch");
static_assert(offsetof(OCNEGGJGDJM, m_AppPrefs_k_u_BackingField) == 0x20, "OCNEGGJGDJM.m_AppPrefs_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
