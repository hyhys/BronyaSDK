#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MICROSOFT_WIN32_UNIXREGISTRYAPI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E018D70)
#define MICROSOFT_WIN32_UNIXREGISTRYAPI_TOUNIX_OFFSET UNITYSDK_OFFSET(0x1E01A1A0)
#define MICROSOFT_WIN32_UNIXREGISTRYAPI_ISWELLKNOWNKEY_OFFSET UNITYSDK_OFFSET(0x1E01A200)
#define MICROSOFT_WIN32_UNIXREGISTRYAPI_OPENSUBKEY_OFFSET UNITYSDK_OFFSET(0x1E01A360)
#define MICROSOFT_WIN32_UNIXREGISTRYAPI_FLUSH_OFFSET UNITYSDK_OFFSET(0x1E01A4A0)
#define MICROSOFT_WIN32_UNIXREGISTRYAPI_CLOSE_OFFSET UNITYSDK_OFFSET(0x1E01A510)
#define MICROSOFT_WIN32_UNIXREGISTRYAPI_GETVALUE_OFFSET UNITYSDK_OFFSET(0x1E01A570)
#define MICROSOFT_WIN32_UNIXREGISTRYAPI_GETSUBKEYNAMES_OFFSET UNITYSDK_OFFSET(0x1E01A610)
#define MICROSOFT_WIN32_UNIXREGISTRYAPI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E01A680)
#define MICROSOFT_WIN32_UNIXREGISTRYAPI_CREATESUBKEY_OFFSET UNITYSDK_OFFSET(0x1E01A480)
#define MICROSOFT_WIN32_UNIXREGISTRYAPI_CREATESUBKEY_OFFSET_2 UNITYSDK_OFFSET(0x1E01A6A0)
#define MICROSOFT_WIN32_UNIXREGISTRYAPI_GETHANDLE_OFFSET UNITYSDK_OFFSET(0x1E01A820)

namespace Microsoft::Win32 {
namespace offsets {
struct UnixRegistryApi_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 110u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E018D70u;
    static constexpr ::std::uintptr_t kRva_ToUnix = 0x1E01A1A0u;
    static constexpr ::std::uintptr_t kRva_IsWellKnownKey = 0x1E01A200u;
    static constexpr ::std::uintptr_t kRva_OpenSubKey = 0x1E01A360u;
    static constexpr int kSlot_OpenSubKey = 4;
    static constexpr ::std::uintptr_t kRva_Flush = 0x1E01A4A0u;
    static constexpr int kSlot_Flush = 5;
    static constexpr ::std::uintptr_t kRva_Close = 0x1E01A510u;
    static constexpr int kSlot_Close = 6;
    static constexpr ::std::uintptr_t kRva_GetValue = 0x1E01A570u;
    static constexpr int kSlot_GetValue = 7;
    static constexpr ::std::uintptr_t kRva_GetSubKeyNames = 0x1E01A610u;
    static constexpr int kSlot_GetSubKeyNames = 8;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E01A680u;
    static constexpr int kSlot_ToString = 9;
    static constexpr ::std::uintptr_t kRva_CreateSubKey = 0x1E01A480u;
    static constexpr ::std::uintptr_t kRva_CreateSubKey_2 = 0x1E01A6A0u;
    static constexpr ::std::uintptr_t kRva_GetHandle = 0x1E01A820u;
    static constexpr int kSlot_GetHandle = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnixRegistryApi_TypeDefinitionIndex = 110u;
#pragma pack(push, 1)
class UnixRegistryApi : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E018D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_UNIXREGISTRYAPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_UNIXREGISTRYAPI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToUnix = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ToUnix { static constexpr ::std::uintptr_t rva = 0x1E01A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUnix"; using Fn = Fn_ToUnix; };
    static ::System::String* ToUnix(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_UNIXREGISTRYAPI_TOUNIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_UNIXREGISTRYAPI_TOUNIX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsWellKnownKey = ::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsWellKnownKey { static constexpr ::std::uintptr_t rva = 0x1E01A200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWellKnownKey"; using Fn = Fn_IsWellKnownKey; };
    static ::System::Boolean IsWellKnownKey(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_UNIXREGISTRYAPI_ISWELLKNOWNKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_UNIXREGISTRYAPI_ISWELLKNOWNKEY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OpenSubKey = ::Microsoft::Win32::RegistryKey* (*)(void*, ::Microsoft::Win32::RegistryKey*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OpenSubKey { static constexpr ::std::uintptr_t rva = 0x1E01A360u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OpenSubKey"; using Fn = Fn_OpenSubKey; };
    ::Microsoft::Win32::RegistryKey* OpenSubKey(::Microsoft::Win32::RegistryKey* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_UNIXREGISTRYAPI_OPENSUBKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Microsoft::Win32::RegistryKey* (*)(void*, ::Microsoft::Win32::RegistryKey*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_UNIXREGISTRYAPI_OPENSUBKEY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Microsoft::Win32::RegistryKey* CallVirtual_OpenSubKey(::Microsoft::Win32::RegistryKey* a1, ::System::String* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::Microsoft::Win32::RegistryKey*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_Flush = ::System::Void (*)(void*, ::Microsoft::Win32::RegistryKey*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x1E01A4A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(::Microsoft::Win32::RegistryKey* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_UNIXREGISTRYAPI_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Microsoft::Win32::RegistryKey*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_UNIXREGISTRYAPI_FLUSH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Flush(::Microsoft::Win32::RegistryKey* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Close = ::System::Void (*)(void*, ::Microsoft::Win32::RegistryKey*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1E01A510u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(::Microsoft::Win32::RegistryKey* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_UNIXREGISTRYAPI_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Microsoft::Win32::RegistryKey*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_UNIXREGISTRYAPI_CLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Close(::Microsoft::Win32::RegistryKey* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetValue = ::Il2CppObject* (*)(void*, ::Microsoft::Win32::RegistryKey*, ::System::String*, ::Il2CppObject*, ::Microsoft::Win32::RegistryValueOptions, const ::MethodInfo*);
    struct Hook_GetValue { static constexpr ::std::uintptr_t rva = 0x1E01A570u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue; };
    ::Il2CppObject* GetValue(::Microsoft::Win32::RegistryKey* a1, ::System::String* a2, ::Il2CppObject* a3, ::Microsoft::Win32::RegistryValueOptions a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_UNIXREGISTRYAPI_GETVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Microsoft::Win32::RegistryKey*, ::System::String*, ::Il2CppObject*, ::Microsoft::Win32::RegistryValueOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_UNIXREGISTRYAPI_GETVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetValue(::Microsoft::Win32::RegistryKey* a1, ::System::String* a2, ::Il2CppObject* a3, ::Microsoft::Win32::RegistryValueOptions a4) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3, a4);
    }
    using Fn_GetSubKeyNames = ::Il2CppArray<::System::String*>* (*)(void*, ::Microsoft::Win32::RegistryKey*, const ::MethodInfo*);
    struct Hook_GetSubKeyNames { static constexpr ::std::uintptr_t rva = 0x1E01A610u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetSubKeyNames"; using Fn = Fn_GetSubKeyNames; };
    ::Il2CppArray<::System::String*>* GetSubKeyNames(::Microsoft::Win32::RegistryKey* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_UNIXREGISTRYAPI_GETSUBKEYNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, ::Microsoft::Win32::RegistryKey*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_UNIXREGISTRYAPI_GETSUBKEYNAMES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_GetSubKeyNames(::Microsoft::Win32::RegistryKey* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, ::Microsoft::Win32::RegistryKey*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E01A680u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(::Microsoft::Win32::RegistryKey* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_UNIXREGISTRYAPI_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Microsoft::Win32::RegistryKey*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_UNIXREGISTRYAPI_TOSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString(::Microsoft::Win32::RegistryKey* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_CreateSubKey = ::Microsoft::Win32::RegistryKey* (*)(void*, ::Microsoft::Win32::RegistryKey*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateSubKey { static constexpr ::std::uintptr_t rva = 0x1E01A480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSubKey"; using Fn = Fn_CreateSubKey; };
    ::Microsoft::Win32::RegistryKey* CreateSubKey(::Microsoft::Win32::RegistryKey* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_UNIXREGISTRYAPI_CREATESUBKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Microsoft::Win32::RegistryKey* (*)(void*, ::Microsoft::Win32::RegistryKey*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_UNIXREGISTRYAPI_CREATESUBKEY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateSubKey_2 = ::Microsoft::Win32::RegistryKey* (*)(void*, ::Microsoft::Win32::RegistryKey*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateSubKey_2 { static constexpr ::std::uintptr_t rva = 0x1E01A6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSubKey"; using Fn = Fn_CreateSubKey_2; };
    ::Microsoft::Win32::RegistryKey* CreateSubKey_2(::Microsoft::Win32::RegistryKey* a1, ::System::String* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_UNIXREGISTRYAPI_CREATESUBKEY_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Microsoft::Win32::RegistryKey* (*)(void*, ::Microsoft::Win32::RegistryKey*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_UNIXREGISTRYAPI_CREATESUBKEY_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetHandle = ::System::IntPtr (*)(void*, ::Microsoft::Win32::RegistryKey*, const ::MethodInfo*);
    struct Hook_GetHandle { static constexpr ::std::uintptr_t rva = 0x1E01A820u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetHandle"; using Fn = Fn_GetHandle; };
    ::System::IntPtr GetHandle(::Microsoft::Win32::RegistryKey* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_UNIXREGISTRYAPI_GETHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, ::Microsoft::Win32::RegistryKey*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_UNIXREGISTRYAPI_GETHANDLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::IntPtr CallVirtual_GetHandle(::Microsoft::Win32::RegistryKey* a1) {
        return ::unitysdk::invoke_virtual<::System::IntPtr>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnixRegistryApi) == 0x10, "UnixRegistryApi size mismatch");
UNITYSDK_DIAG_POP
} // namespace Microsoft::Win32
