#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ma/MarshalByRefObject.h"

#define MICROSOFT_WIN32_REGISTRYKEY_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E018D10)
#define MICROSOFT_WIN32_REGISTRYKEY_CTOR_OFFSET UNITYSDK_OFFSET(0x1E018C90)
#define MICROSOFT_WIN32_REGISTRYKEY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E018D80)
#define MICROSOFT_WIN32_REGISTRYKEY_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E014390)
#define MICROSOFT_WIN32_REGISTRYKEY_ISEQUALS_OFFSET UNITYSDK_OFFSET(0x1E018EB0)
#define MICROSOFT_WIN32_REGISTRYKEY_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E018F30)
#define MICROSOFT_WIN32_REGISTRYKEY_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1E019130)
#define MICROSOFT_WIN32_REGISTRYKEY_FLUSH_OFFSET UNITYSDK_OFFSET(0x1E019140)
#define MICROSOFT_WIN32_REGISTRYKEY_CLOSE_OFFSET UNITYSDK_OFFSET(0x1E018FD0)
#define MICROSOFT_WIN32_REGISTRYKEY_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0x1E019280)
#define MICROSOFT_WIN32_REGISTRYKEY_OPENSUBKEY_OFFSET UNITYSDK_OFFSET(0x1E019520)
#define MICROSOFT_WIN32_REGISTRYKEY_OPENSUBKEY_OFFSET_2 UNITYSDK_OFFSET(0x1E019530)
#define MICROSOFT_WIN32_REGISTRYKEY_GETVALUE_OFFSET UNITYSDK_OFFSET(0x1E019770)
#define MICROSOFT_WIN32_REGISTRYKEY_GETVALUE_OFFSET_2 UNITYSDK_OFFSET(0x1E019780)
#define MICROSOFT_WIN32_REGISTRYKEY_GETSUBKEYNAMES_OFFSET UNITYSDK_OFFSET(0x1E019920)
#define MICROSOFT_WIN32_REGISTRYKEY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E019A90)
#define MICROSOFT_WIN32_REGISTRYKEY_GET_ISROOT_OFFSET UNITYSDK_OFFSET(0x1E016270)
#define MICROSOFT_WIN32_REGISTRYKEY_GET_HIVE_OFFSET UNITYSDK_OFFSET(0x1E016280)
#define MICROSOFT_WIN32_REGISTRYKEY_GET_INTERNALHANDLE_OFFSET UNITYSDK_OFFSET(0x1E019C00)
#define MICROSOFT_WIN32_REGISTRYKEY_ASSERTKEYSTILLVALID_OFFSET UNITYSDK_OFFSET(0x1E019450)
#define MICROSOFT_WIN32_REGISTRYKEY_ASSERTKEYNAMELENGTH_OFFSET UNITYSDK_OFFSET(0x1E019720)
#define MICROSOFT_WIN32_REGISTRYKEY_DECODESTRING_OFFSET UNITYSDK_OFFSET(0x1E019C10)
#define MICROSOFT_WIN32_REGISTRYKEY_CREATEMARKEDFORDELETIONEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E019D20)
#define MICROSOFT_WIN32_REGISTRYKEY_GETHIVENAME_OFFSET UNITYSDK_OFFSET(0x1E018E00)

namespace Microsoft::Win32 {
namespace offsets {
struct RegistryKey_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 104u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_qname = 0x18u;
    static constexpr ::std::size_t kField_safe_handle = 0x20u;
    static constexpr ::std::size_t kField_hive = 0x28u;
    static constexpr ::std::size_t kField_handle = 0x30u;
    static constexpr ::std::size_t kField_isWritable = 0x38u;
    static constexpr ::std::size_t kField_isRemoteRoot = 0x39u;
    static constexpr ::std::uint32_t kStatic_RegistryApi = 0x23F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E018D10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E018C90u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E018D80u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E014390u;
    static constexpr ::std::uintptr_t kRva_IsEquals = 0x1E018EB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E018F30u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1E019130u;
    static constexpr ::std::uintptr_t kRva_Flush = 0x1E019140u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1E018FD0u;
    static constexpr ::std::uintptr_t kRva_get_Handle = 0x1E019280u;
    static constexpr ::std::uintptr_t kRva_OpenSubKey = 0x1E019520u;
    static constexpr ::std::uintptr_t kRva_OpenSubKey_2 = 0x1E019530u;
    static constexpr ::std::uintptr_t kRva_GetValue = 0x1E019770u;
    static constexpr ::std::uintptr_t kRva_GetValue_2 = 0x1E019780u;
    static constexpr ::std::uintptr_t kRva_GetSubKeyNames = 0x1E019920u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E019A90u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_get_IsRoot = 0x1E016270u;
    static constexpr ::std::uintptr_t kRva_get_Hive = 0x1E016280u;
    static constexpr ::std::uintptr_t kRva_get_InternalHandle = 0x1E019C00u;
    static constexpr ::std::uintptr_t kRva_AssertKeyStillValid = 0x1E019450u;
    static constexpr ::std::uintptr_t kRva_AssertKeyNameLength = 0x1E019720u;
    static constexpr ::std::uintptr_t kRva_DecodeString = 0x1E019C10u;
    static constexpr ::std::uintptr_t kRva_CreateMarkedForDeletionException = 0x1E019D20u;
    static constexpr ::std::uintptr_t kRva_GetHiveName = 0x1E018E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RegistryKey_TypeDefinitionIndex = 104u;
#pragma pack(push, 1)
class RegistryKey : public ::System::MarshalByRefObject {
public:
    ::System::String* qname; // 0x18
    ::Microsoft::Win32::SafeHandles::SafeRegistryHandle* safe_handle; // 0x20
    ::Il2CppObject* hive; // 0x28
    ::Il2CppObject* handle; // 0x30
    ::System::Boolean isWritable; // 0x38
    ::System::Boolean isRemoteRoot; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Microsoft::Win32::IRegistryApi** StaticGet_RegistryApi() noexcept {
        return reinterpret_cast<::Microsoft::Win32::IRegistryApi**>(::Il2CppClass::GetStaticFieldFromIndex(RegistryKey_TypeDefinitionIndex, 0x23F0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E018D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_REGISTRYKEY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_REGISTRYKEY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Microsoft::Win32::RegistryHive, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E018C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Microsoft::Win32::RegistryHive a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_REGISTRYKEY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Microsoft::Win32::RegistryHive, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_REGISTRYKEY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Microsoft::Win32::RegistryHive, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E018D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Microsoft::Win32::RegistryHive a1, ::System::IntPtr a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_REGISTRYKEY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Microsoft::Win32::RegistryHive, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_REGISTRYKEY_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E014390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::Il2CppObject* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_REGISTRYKEY_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_REGISTRYKEY_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IsEquals = ::System::Boolean (*)(::Microsoft::Win32::RegistryKey*, ::Microsoft::Win32::RegistryKey*, const ::MethodInfo*);
    struct Hook_IsEquals { static constexpr ::std::uintptr_t rva = 0x1E018EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEquals"; using Fn = Fn_IsEquals; };
    static ::System::Boolean IsEquals(::Microsoft::Win32::RegistryKey* a1, ::Microsoft::Win32::RegistryKey* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_REGISTRYKEY_ISEQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Microsoft::Win32::RegistryKey*, ::Microsoft::Win32::RegistryKey*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_REGISTRYKEY_ISEQUALS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E018F30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_REGISTRYKEY_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_REGISTRYKEY_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1E019130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_REGISTRYKEY_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_REGISTRYKEY_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x1E019140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_REGISTRYKEY_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_REGISTRYKEY_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1E018FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_REGISTRYKEY_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_REGISTRYKEY_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Handle = ::Microsoft::Win32::SafeHandles::SafeRegistryHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Handle { static constexpr ::std::uintptr_t rva = 0x1E019280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Handle"; using Fn = Fn_get_Handle; };
    ::Microsoft::Win32::SafeHandles::SafeRegistryHandle* get_Handle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_REGISTRYKEY_GET_HANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Microsoft::Win32::SafeHandles::SafeRegistryHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_REGISTRYKEY_GET_HANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenSubKey = ::Microsoft::Win32::RegistryKey* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OpenSubKey { static constexpr ::std::uintptr_t rva = 0x1E019520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenSubKey"; using Fn = Fn_OpenSubKey; };
    ::Microsoft::Win32::RegistryKey* OpenSubKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_REGISTRYKEY_OPENSUBKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Microsoft::Win32::RegistryKey* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_REGISTRYKEY_OPENSUBKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OpenSubKey_2 = ::Microsoft::Win32::RegistryKey* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OpenSubKey_2 { static constexpr ::std::uintptr_t rva = 0x1E019530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenSubKey"; using Fn = Fn_OpenSubKey_2; };
    ::Microsoft::Win32::RegistryKey* OpenSubKey_2(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_REGISTRYKEY_OPENSUBKEY_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Microsoft::Win32::RegistryKey* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_REGISTRYKEY_OPENSUBKEY_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetValue = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetValue { static constexpr ::std::uintptr_t rva = 0x1E019770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue; };
    ::Il2CppObject* GetValue(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_REGISTRYKEY_GETVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_REGISTRYKEY_GETVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetValue_2 = ::Il2CppObject* (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetValue_2 { static constexpr ::std::uintptr_t rva = 0x1E019780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue_2; };
    ::Il2CppObject* GetValue_2(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_REGISTRYKEY_GETVALUE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_REGISTRYKEY_GETVALUE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSubKeyNames = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSubKeyNames { static constexpr ::std::uintptr_t rva = 0x1E019920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubKeyNames"; using Fn = Fn_GetSubKeyNames; };
    ::Il2CppArray<::System::String*>* GetSubKeyNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_REGISTRYKEY_GETSUBKEYNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_REGISTRYKEY_GETSUBKEYNAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E019A90u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_REGISTRYKEY_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_REGISTRYKEY_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_get_IsRoot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRoot { static constexpr ::std::uintptr_t rva = 0x1E016270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRoot"; using Fn = Fn_get_IsRoot; };
    ::System::Boolean get_IsRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_REGISTRYKEY_GET_ISROOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_REGISTRYKEY_GET_ISROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Hive = ::Microsoft::Win32::RegistryHive (*)(void*, const ::MethodInfo*);
    struct Hook_get_Hive { static constexpr ::std::uintptr_t rva = 0x1E016280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Hive"; using Fn = Fn_get_Hive; };
    ::Microsoft::Win32::RegistryHive get_Hive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_REGISTRYKEY_GET_HIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Microsoft::Win32::RegistryHive (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_REGISTRYKEY_GET_HIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InternalHandle = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InternalHandle { static constexpr ::std::uintptr_t rva = 0x1E019C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InternalHandle"; using Fn = Fn_get_InternalHandle; };
    ::Il2CppObject* get_InternalHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_REGISTRYKEY_GET_INTERNALHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_REGISTRYKEY_GET_INTERNALHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AssertKeyStillValid = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AssertKeyStillValid { static constexpr ::std::uintptr_t rva = 0x1E019450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AssertKeyStillValid"; using Fn = Fn_AssertKeyStillValid; };
    ::System::Void AssertKeyStillValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_REGISTRYKEY_ASSERTKEYSTILLVALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_REGISTRYKEY_ASSERTKEYSTILLVALID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AssertKeyNameLength = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AssertKeyNameLength { static constexpr ::std::uintptr_t rva = 0x1E019720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AssertKeyNameLength"; using Fn = Fn_AssertKeyNameLength; };
    ::System::Void AssertKeyNameLength(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_REGISTRYKEY_ASSERTKEYNAMELENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_REGISTRYKEY_ASSERTKEYNAMELENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DecodeString = ::System::String* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_DecodeString { static constexpr ::std::uintptr_t rva = 0x1E019C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecodeString"; using Fn = Fn_DecodeString; };
    static ::System::String* DecodeString(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_REGISTRYKEY_DECODESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_REGISTRYKEY_DECODESTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateMarkedForDeletionException = ::System::IO::IOException* (*)(const ::MethodInfo*);
    struct Hook_CreateMarkedForDeletionException { static constexpr ::std::uintptr_t rva = 0x1E019D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMarkedForDeletionException"; using Fn = Fn_CreateMarkedForDeletionException; };
    static ::System::IO::IOException* CreateMarkedForDeletionException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_REGISTRYKEY_CREATEMARKEDFORDELETIONEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::IOException* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_REGISTRYKEY_CREATEMARKEDFORDELETIONEXCEPTION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetHiveName = ::System::String* (*)(::Microsoft::Win32::RegistryHive, const ::MethodInfo*);
    struct Hook_GetHiveName { static constexpr ::std::uintptr_t rva = 0x1E018E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHiveName"; using Fn = Fn_GetHiveName; };
    static ::System::String* GetHiveName(::Microsoft::Win32::RegistryHive a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_REGISTRYKEY_GETHIVENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Microsoft::Win32::RegistryHive, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_REGISTRYKEY_GETHIVENAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RegistryKey) == 0x40, "RegistryKey size mismatch");
static_assert(offsetof(RegistryKey, qname) == 0x18, "RegistryKey.qname offset mismatch");
static_assert(offsetof(RegistryKey, safe_handle) == 0x20, "RegistryKey.safe_handle offset mismatch");
static_assert(offsetof(RegistryKey, hive) == 0x28, "RegistryKey.hive offset mismatch");
static_assert(offsetof(RegistryKey, handle) == 0x30, "RegistryKey.handle offset mismatch");
static_assert(offsetof(RegistryKey, isWritable) == 0x38, "RegistryKey.isWritable offset mismatch");
static_assert(offsetof(RegistryKey, isRemoteRoot) == 0x39, "RegistryKey.isRemoteRoot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Microsoft::Win32
