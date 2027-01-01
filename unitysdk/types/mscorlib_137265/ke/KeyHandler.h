#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MICROSOFT_WIN32_KEYHANDLER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E0123A0)
#define MICROSOFT_WIN32_KEYHANDLER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E012790)
#define MICROSOFT_WIN32_KEYHANDLER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E0127A0)
#define MICROSOFT_WIN32_KEYHANDLER_LOAD_OFFSET UNITYSDK_OFFSET(0x1E012BB0)
#define MICROSOFT_WIN32_KEYHANDLER_LOADKEY_OFFSET UNITYSDK_OFFSET(0x1E013560)
#define MICROSOFT_WIN32_KEYHANDLER_ENSURE_OFFSET UNITYSDK_OFFSET(0x1E013F20)
#define MICROSOFT_WIN32_KEYHANDLER_PROBE_OFFSET UNITYSDK_OFFSET(0x1E0143A0)
#define MICROSOFT_WIN32_KEYHANDLER_COMBINENAME_OFFSET UNITYSDK_OFFSET(0x1E014320)
#define MICROSOFT_WIN32_KEYHANDLER_GETSYSTEMBOOTTIME_OFFSET UNITYSDK_OFFSET(0x1E014DA0)
#define MICROSOFT_WIN32_KEYHANDLER_GETREGISTEREDBOOTTIME_OFFSET UNITYSDK_OFFSET(0x1E0151E0)
#define MICROSOFT_WIN32_KEYHANDLER_SAVEREGISTEREDBOOTTIME_OFFSET UNITYSDK_OFFSET(0x1E015590)
#define MICROSOFT_WIN32_KEYHANDLER_CLEANVOLATILEKEYS_OFFSET UNITYSDK_OFFSET(0x1E012520)
#define MICROSOFT_WIN32_KEYHANDLER_VOLATILEKEYEXISTS_OFFSET UNITYSDK_OFFSET(0x1E0149A0)
#define MICROSOFT_WIN32_KEYHANDLER_GETVOLATILEDIR_OFFSET UNITYSDK_OFFSET(0x1E012B20)
#define MICROSOFT_WIN32_KEYHANDLER_LOOKUP_OFFSET UNITYSDK_OFFSET(0x1E015BB0)
#define MICROSOFT_WIN32_KEYHANDLER_GETROOTFROMDIR_OFFSET UNITYSDK_OFFSET(0x1E015A50)
#define MICROSOFT_WIN32_KEYHANDLER_DROP_OFFSET UNITYSDK_OFFSET(0x1E016340)
#define MICROSOFT_WIN32_KEYHANDLER_GETVALUE_OFFSET UNITYSDK_OFFSET(0x1E016BB0)
#define MICROSOFT_WIN32_KEYHANDLER_GETSUBKEYNAMES_OFFSET UNITYSDK_OFFSET(0x1E016E90)
#define MICROSOFT_WIN32_KEYHANDLER_FLUSH_OFFSET UNITYSDK_OFFSET(0x1E0174D0)
#define MICROSOFT_WIN32_KEYHANDLER_VALUEEXISTS_OFFSET UNITYSDK_OFFSET(0x1E018710)
#define MICROSOFT_WIN32_KEYHANDLER_GET_ISMARKEDFORDELETION_OFFSET UNITYSDK_OFFSET(0x1E016DA0)
#define MICROSOFT_WIN32_KEYHANDLER_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1E018860)
#define MICROSOFT_WIN32_KEYHANDLER_SAVE_OFFSET UNITYSDK_OFFSET(0x1E0175B0)
#define MICROSOFT_WIN32_KEYHANDLER_GET_USERSTORE_OFFSET UNITYSDK_OFFSET(0x1E015710)
#define MICROSOFT_WIN32_KEYHANDLER_GET_MACHINESTORE_OFFSET UNITYSDK_OFFSET(0x1E015800)

namespace Microsoft::Win32 {
namespace offsets {
struct KeyHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 109u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_values = 0x10u;
    static constexpr ::std::size_t kField_Dir = 0x18u;
    static constexpr ::std::size_t kField_ActualDir = 0x20u;
    static constexpr ::std::size_t kField_file = 0x28u;
    static constexpr ::std::size_t kField_IsVolatile = 0x30u;
    static constexpr ::std::size_t kField_dirty = 0x31u;
    static constexpr ::std::uint32_t kStatic_user_store = 0x1860u;
    static constexpr ::std::uint32_t kStatic_machine_store = 0x1868u;
    static constexpr ::std::uint32_t kStatic_key_to_handler = 0x1870u;
    static constexpr ::std::uint32_t kStatic_dir_to_handler = 0x1878u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E0123A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E012790u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E0127A0u;
    static constexpr ::std::uintptr_t kRva_Load = 0x1E012BB0u;
    static constexpr ::std::uintptr_t kRva_LoadKey = 0x1E013560u;
    static constexpr ::std::uintptr_t kRva_Ensure = 0x1E013F20u;
    static constexpr ::std::uintptr_t kRva_Probe = 0x1E0143A0u;
    static constexpr ::std::uintptr_t kRva_CombineName = 0x1E014320u;
    static constexpr ::std::uintptr_t kRva_GetSystemBootTime = 0x1E014DA0u;
    static constexpr ::std::uintptr_t kRva_GetRegisteredBootTime = 0x1E0151E0u;
    static constexpr ::std::uintptr_t kRva_SaveRegisteredBootTime = 0x1E015590u;
    static constexpr ::std::uintptr_t kRva_CleanVolatileKeys = 0x1E012520u;
    static constexpr ::std::uintptr_t kRva_VolatileKeyExists = 0x1E0149A0u;
    static constexpr ::std::uintptr_t kRva_GetVolatileDir = 0x1E012B20u;
    static constexpr ::std::uintptr_t kRva_Lookup = 0x1E015BB0u;
    static constexpr ::std::uintptr_t kRva_GetRootFromDir = 0x1E015A50u;
    static constexpr ::std::uintptr_t kRva_Drop = 0x1E016340u;
    static constexpr ::std::uintptr_t kRva_GetValue = 0x1E016BB0u;
    static constexpr ::std::uintptr_t kRva_GetSubKeyNames = 0x1E016E90u;
    static constexpr ::std::uintptr_t kRva_Flush = 0x1E0174D0u;
    static constexpr ::std::uintptr_t kRva_ValueExists = 0x1E018710u;
    static constexpr ::std::uintptr_t kRva_get_IsMarkedForDeletion = 0x1E016DA0u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1E018860u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Save = 0x1E0175B0u;
    static constexpr ::std::uintptr_t kRva_get_UserStore = 0x1E015710u;
    static constexpr ::std::uintptr_t kRva_get_MachineStore = 0x1E015800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KeyHandler_TypeDefinitionIndex = 109u;
#pragma pack(push, 1)
class KeyHandler : public ::Il2CppObject {
public:
    ::System::Collections::Hashtable* values; // 0x10
    ::System::String* Dir; // 0x18
    ::System::String* ActualDir; // 0x20
    ::System::String* file; // 0x28
    ::System::Boolean IsVolatile; // 0x30
    ::System::Boolean dirty; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_user_store() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KeyHandler_TypeDefinitionIndex, 0x1860u));
    }
    [[nodiscard]] static ::System::String** StaticGet_machine_store() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KeyHandler_TypeDefinitionIndex, 0x1868u));
    }
    [[nodiscard]] static ::System::Collections::Hashtable** StaticGet_key_to_handler() noexcept {
        return reinterpret_cast<::System::Collections::Hashtable**>(::Il2CppClass::GetStaticFieldFromIndex(KeyHandler_TypeDefinitionIndex, 0x1870u));
    }
    [[nodiscard]] static ::System::Collections::Hashtable** StaticGet_dir_to_handler() noexcept {
        return reinterpret_cast<::System::Collections::Hashtable**>(::Il2CppClass::GetStaticFieldFromIndex(KeyHandler_TypeDefinitionIndex, 0x1878u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E0123A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_KEYHANDLER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_KEYHANDLER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Microsoft::Win32::RegistryKey*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E012790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Microsoft::Win32::RegistryKey* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_KEYHANDLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Microsoft::Win32::RegistryKey*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_KEYHANDLER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Microsoft::Win32::RegistryKey*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E0127A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Microsoft::Win32::RegistryKey* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_KEYHANDLER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Microsoft::Win32::RegistryKey*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_KEYHANDLER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Load = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0x1E012BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_KEYHANDLER_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_KEYHANDLER_LOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadKey = ::System::Void (*)(void*, ::System::Security::SecurityElement*, const ::MethodInfo*);
    struct Hook_LoadKey { static constexpr ::std::uintptr_t rva = 0x1E013560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadKey"; using Fn = Fn_LoadKey; };
    ::System::Void LoadKey(::System::Security::SecurityElement* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_KEYHANDLER_LOADKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::SecurityElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_KEYHANDLER_LOADKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Ensure = ::Microsoft::Win32::RegistryKey* (*)(void*, ::Microsoft::Win32::RegistryKey*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Ensure { static constexpr ::std::uintptr_t rva = 0x1E013F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Ensure"; using Fn = Fn_Ensure; };
    ::Microsoft::Win32::RegistryKey* Ensure(::Microsoft::Win32::RegistryKey* a1, ::System::String* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_KEYHANDLER_ENSURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Microsoft::Win32::RegistryKey* (*)(void*, ::Microsoft::Win32::RegistryKey*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_KEYHANDLER_ENSURE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Probe = ::Microsoft::Win32::RegistryKey* (*)(void*, ::Microsoft::Win32::RegistryKey*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Probe { static constexpr ::std::uintptr_t rva = 0x1E0143A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Probe"; using Fn = Fn_Probe; };
    ::Microsoft::Win32::RegistryKey* Probe(::Microsoft::Win32::RegistryKey* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_KEYHANDLER_PROBE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Microsoft::Win32::RegistryKey* (*)(void*, ::Microsoft::Win32::RegistryKey*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_KEYHANDLER_PROBE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CombineName = ::System::String* (*)(::Microsoft::Win32::RegistryKey*, ::System::String*, const ::MethodInfo*);
    struct Hook_CombineName { static constexpr ::std::uintptr_t rva = 0x1E014320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineName"; using Fn = Fn_CombineName; };
    static ::System::String* CombineName(::Microsoft::Win32::RegistryKey* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_KEYHANDLER_COMBINENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Microsoft::Win32::RegistryKey*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_KEYHANDLER_COMBINENAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetSystemBootTime = ::System::Int64 (*)(const ::MethodInfo*);
    struct Hook_GetSystemBootTime { static constexpr ::std::uintptr_t rva = 0x1E014DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSystemBootTime"; using Fn = Fn_GetSystemBootTime; };
    static ::System::Int64 GetSystemBootTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_KEYHANDLER_GETSYSTEMBOOTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_KEYHANDLER_GETSYSTEMBOOTTIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetRegisteredBootTime = ::System::Int64 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetRegisteredBootTime { static constexpr ::std::uintptr_t rva = 0x1E0151E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRegisteredBootTime"; using Fn = Fn_GetRegisteredBootTime; };
    static ::System::Int64 GetRegisteredBootTime(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_KEYHANDLER_GETREGISTEREDBOOTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_KEYHANDLER_GETREGISTEREDBOOTTIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SaveRegisteredBootTime = ::System::Void (*)(::System::String*, ::System::Int64, const ::MethodInfo*);
    struct Hook_SaveRegisteredBootTime { static constexpr ::std::uintptr_t rva = 0x1E015590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveRegisteredBootTime"; using Fn = Fn_SaveRegisteredBootTime; };
    static ::System::Void SaveRegisteredBootTime(::System::String* a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_KEYHANDLER_SAVEREGISTEREDBOOTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_KEYHANDLER_SAVEREGISTEREDBOOTTIME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CleanVolatileKeys = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CleanVolatileKeys { static constexpr ::std::uintptr_t rva = 0x1E012520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CleanVolatileKeys"; using Fn = Fn_CleanVolatileKeys; };
    static ::System::Void CleanVolatileKeys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_KEYHANDLER_CLEANVOLATILEKEYS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_KEYHANDLER_CLEANVOLATILEKEYS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_VolatileKeyExists = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_VolatileKeyExists { static constexpr ::std::uintptr_t rva = 0x1E0149A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VolatileKeyExists"; using Fn = Fn_VolatileKeyExists; };
    static ::System::Boolean VolatileKeyExists(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_KEYHANDLER_VOLATILEKEYEXISTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_KEYHANDLER_VOLATILEKEYEXISTS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetVolatileDir = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetVolatileDir { static constexpr ::std::uintptr_t rva = 0x1E012B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVolatileDir"; using Fn = Fn_GetVolatileDir; };
    static ::System::String* GetVolatileDir(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_KEYHANDLER_GETVOLATILEDIR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_KEYHANDLER_GETVOLATILEDIR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Lookup = ::Microsoft::Win32::KeyHandler* (*)(::Microsoft::Win32::RegistryKey*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Lookup { static constexpr ::std::uintptr_t rva = 0x1E015BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Lookup"; using Fn = Fn_Lookup; };
    static ::Microsoft::Win32::KeyHandler* Lookup(::Microsoft::Win32::RegistryKey* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_KEYHANDLER_LOOKUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Microsoft::Win32::KeyHandler* (*)(::Microsoft::Win32::RegistryKey*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_KEYHANDLER_LOOKUP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetRootFromDir = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetRootFromDir { static constexpr ::std::uintptr_t rva = 0x1E015A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRootFromDir"; using Fn = Fn_GetRootFromDir; };
    static ::System::String* GetRootFromDir(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_KEYHANDLER_GETROOTFROMDIR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_KEYHANDLER_GETROOTFROMDIR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Drop = ::System::Void (*)(::Microsoft::Win32::RegistryKey*, const ::MethodInfo*);
    struct Hook_Drop { static constexpr ::std::uintptr_t rva = 0x1E016340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Drop"; using Fn = Fn_Drop; };
    static ::System::Void Drop(::Microsoft::Win32::RegistryKey* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_KEYHANDLER_DROP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Microsoft::Win32::RegistryKey*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_KEYHANDLER_DROP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetValue = ::Il2CppObject* (*)(void*, ::System::String*, ::Microsoft::Win32::RegistryValueOptions, const ::MethodInfo*);
    struct Hook_GetValue { static constexpr ::std::uintptr_t rva = 0x1E016BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue; };
    ::Il2CppObject* GetValue(::System::String* a1, ::Microsoft::Win32::RegistryValueOptions a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_KEYHANDLER_GETVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::Microsoft::Win32::RegistryValueOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_KEYHANDLER_GETVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSubKeyNames = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSubKeyNames { static constexpr ::std::uintptr_t rva = 0x1E016E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubKeyNames"; using Fn = Fn_GetSubKeyNames; };
    ::Il2CppArray<::System::String*>* GetSubKeyNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_KEYHANDLER_GETSUBKEYNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_KEYHANDLER_GETSUBKEYNAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x1E0174D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_KEYHANDLER_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_KEYHANDLER_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ValueExists = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ValueExists { static constexpr ::std::uintptr_t rva = 0x1E018710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValueExists"; using Fn = Fn_ValueExists; };
    ::System::Boolean ValueExists(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_KEYHANDLER_VALUEEXISTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_KEYHANDLER_VALUEEXISTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsMarkedForDeletion = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMarkedForDeletion { static constexpr ::std::uintptr_t rva = 0x1E016DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMarkedForDeletion"; using Fn = Fn_get_IsMarkedForDeletion; };
    ::System::Boolean get_IsMarkedForDeletion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_KEYHANDLER_GET_ISMARKEDFORDELETION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_KEYHANDLER_GET_ISMARKEDFORDELETION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1E018860u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_KEYHANDLER_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_KEYHANDLER_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Save = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Save { static constexpr ::std::uintptr_t rva = 0x1E0175B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Save"; using Fn = Fn_Save; };
    ::System::Void Save(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_KEYHANDLER_SAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_KEYHANDLER_SAVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UserStore = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_UserStore { static constexpr ::std::uintptr_t rva = 0x1E015710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserStore"; using Fn = Fn_get_UserStore; };
    static ::System::String* get_UserStore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_KEYHANDLER_GET_USERSTORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_KEYHANDLER_GET_USERSTORE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_MachineStore = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_MachineStore { static constexpr ::std::uintptr_t rva = 0x1E015800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MachineStore"; using Fn = Fn_get_MachineStore; };
    static ::System::String* get_MachineStore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_KEYHANDLER_GET_MACHINESTORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_KEYHANDLER_GET_MACHINESTORE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KeyHandler) == 0x38, "KeyHandler size mismatch");
static_assert(offsetof(KeyHandler, values) == 0x10, "KeyHandler.values offset mismatch");
static_assert(offsetof(KeyHandler, Dir) == 0x18, "KeyHandler.Dir offset mismatch");
static_assert(offsetof(KeyHandler, ActualDir) == 0x20, "KeyHandler.ActualDir offset mismatch");
static_assert(offsetof(KeyHandler, file) == 0x28, "KeyHandler.file offset mismatch");
static_assert(offsetof(KeyHandler, IsVolatile) == 0x30, "KeyHandler.IsVolatile offset mismatch");
static_assert(offsetof(KeyHandler, dirty) == 0x31, "KeyHandler.dirty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Microsoft::Win32
