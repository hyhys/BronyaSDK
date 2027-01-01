#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MICROSOFT_WIN32_WIN32REGISTRYAPI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E018D60)
#define MICROSOFT_WIN32_WIN32REGISTRYAPI_REGCLOSEKEY_OFFSET UNITYSDK_OFFSET(0x1E01B090)
#define MICROSOFT_WIN32_WIN32REGISTRYAPI_REGFLUSHKEY_OFFSET UNITYSDK_OFFSET(0x1E01B110)
#define MICROSOFT_WIN32_WIN32REGISTRYAPI_REGOPENKEYEX_OFFSET UNITYSDK_OFFSET(0x1E01B190)
#define MICROSOFT_WIN32_WIN32REGISTRYAPI_REGENUMKEYEX_OFFSET UNITYSDK_OFFSET(0x1E01B240)
#define MICROSOFT_WIN32_WIN32REGISTRYAPI_REGQUERYVALUEEX_OFFSET UNITYSDK_OFFSET(0x1E01B4F0)
#define MICROSOFT_WIN32_WIN32REGISTRYAPI_REGQUERYVALUEEX_OFFSET_2 UNITYSDK_OFFSET(0x1E01B5C0)
#define MICROSOFT_WIN32_WIN32REGISTRYAPI_REGQUERYVALUEEX_OFFSET_3 UNITYSDK_OFFSET(0x1E01B800)
#define MICROSOFT_WIN32_WIN32REGISTRYAPI_REGQUERYVALUEEX_OFFSET_4 UNITYSDK_OFFSET(0x1E01B8D0)
#define MICROSOFT_WIN32_WIN32REGISTRYAPI_REGQUERYINFOKEY_OFFSET UNITYSDK_OFFSET(0x1E01B9A0)
#define MICROSOFT_WIN32_WIN32REGISTRYAPI_GETHANDLE_OFFSET UNITYSDK_OFFSET(0x1E01BCD0)
#define MICROSOFT_WIN32_WIN32REGISTRYAPI_ISHANDLEVALID_OFFSET UNITYSDK_OFFSET(0x1E01BD50)
#define MICROSOFT_WIN32_WIN32REGISTRYAPI_GETVALUE_OFFSET UNITYSDK_OFFSET(0x1E01BD70)
#define MICROSOFT_WIN32_WIN32REGISTRYAPI_GETBINARYVALUE_OFFSET UNITYSDK_OFFSET(0x1E01C640)
#define MICROSOFT_WIN32_WIN32REGISTRYAPI_SUBKEYCOUNT_OFFSET UNITYSDK_OFFSET(0x1E01C720)
#define MICROSOFT_WIN32_WIN32REGISTRYAPI_OPENSUBKEY_OFFSET UNITYSDK_OFFSET(0x1E01C890)
#define MICROSOFT_WIN32_WIN32REGISTRYAPI_FLUSH_OFFSET UNITYSDK_OFFSET(0x1E01CA80)
#define MICROSOFT_WIN32_WIN32REGISTRYAPI_CLOSE_OFFSET UNITYSDK_OFFSET(0x1E01CB80)
#define MICROSOFT_WIN32_WIN32REGISTRYAPI_GETSUBKEYNAMES_OFFSET UNITYSDK_OFFSET(0x1E01CD20)
#define MICROSOFT_WIN32_WIN32REGISTRYAPI_GENERATEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E01C4C0)
#define MICROSOFT_WIN32_WIN32REGISTRYAPI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E01CFC0)
#define MICROSOFT_WIN32_WIN32REGISTRYAPI_COMBINENAME_OFFSET UNITYSDK_OFFSET(0x1E01CA50)

namespace Microsoft::Win32 {
namespace offsets {
struct Win32RegistryApi_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 111u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NativeBytesPerCharacter = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E018D60u;
    static constexpr ::std::uintptr_t kRva_RegCloseKey_ = 0x1E01B090u;
    static constexpr ::std::uintptr_t kRva_RegFlushKey = 0x1E01B110u;
    static constexpr ::std::uintptr_t kRva_RegOpenKeyEx = 0x1E01B190u;
    static constexpr ::std::uintptr_t kRva_RegEnumKeyEx = 0x1E01B240u;
    static constexpr ::std::uintptr_t kRva_RegQueryValueEx = 0x1E01B4F0u;
    static constexpr ::std::uintptr_t kRva_RegQueryValueEx_2 = 0x1E01B5C0u;
    static constexpr ::std::uintptr_t kRva_RegQueryValueEx_3 = 0x1E01B800u;
    static constexpr ::std::uintptr_t kRva_RegQueryValueEx_4 = 0x1E01B8D0u;
    static constexpr ::std::uintptr_t kRva_RegQueryInfoKey = 0x1E01B9A0u;
    static constexpr ::std::uintptr_t kRva_GetHandle = 0x1E01BCD0u;
    static constexpr int kSlot_GetHandle = 10;
    static constexpr ::std::uintptr_t kRva_IsHandleValid = 0x1E01BD50u;
    static constexpr ::std::uintptr_t kRva_GetValue = 0x1E01BD70u;
    static constexpr int kSlot_GetValue = 7;
    static constexpr ::std::uintptr_t kRva_GetBinaryValue = 0x1E01C640u;
    static constexpr ::std::uintptr_t kRva_SubKeyCount = 0x1E01C720u;
    static constexpr int kSlot_SubKeyCount = 11;
    static constexpr ::std::uintptr_t kRva_OpenSubKey = 0x1E01C890u;
    static constexpr int kSlot_OpenSubKey = 4;
    static constexpr ::std::uintptr_t kRva_Flush = 0x1E01CA80u;
    static constexpr int kSlot_Flush = 5;
    static constexpr ::std::uintptr_t kRva_Close = 0x1E01CB80u;
    static constexpr int kSlot_Close = 6;
    static constexpr ::std::uintptr_t kRva_GetSubKeyNames = 0x1E01CD20u;
    static constexpr int kSlot_GetSubKeyNames = 8;
    static constexpr ::std::uintptr_t kRva_GenerateException = 0x1E01C4C0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E01CFC0u;
    static constexpr int kSlot_ToString = 9;
    static constexpr ::std::uintptr_t kRva_CombineName = 0x1E01CA50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Win32RegistryApi_TypeDefinitionIndex = 111u;
#pragma pack(push, 1)
class Win32RegistryApi : public ::Il2CppObject {
public:
    ::System::Int32 NativeBytesPerCharacter; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E018D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_WIN32REGISTRYAPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_WIN32REGISTRYAPI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegCloseKey_ = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_RegCloseKey_ { static constexpr ::std::uintptr_t rva = 0x1E01B090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegCloseKey"; using Fn = Fn_RegCloseKey_; };
    static ::System::Int32 RegCloseKey_(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_WIN32REGISTRYAPI_REGCLOSEKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_WIN32REGISTRYAPI_REGCLOSEKEY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegFlushKey = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_RegFlushKey { static constexpr ::std::uintptr_t rva = 0x1E01B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegFlushKey"; using Fn = Fn_RegFlushKey; };
    static ::System::Int32 RegFlushKey(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_WIN32REGISTRYAPI_REGFLUSHKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_WIN32REGISTRYAPI_REGFLUSHKEY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegOpenKeyEx = ::System::Int32 (*)(::System::IntPtr, ::System::String*, ::System::IntPtr, ::System::Int32, ::System::IntPtr*, const ::MethodInfo*);
    struct Hook_RegOpenKeyEx { static constexpr ::std::uintptr_t rva = 0x1E01B190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegOpenKeyEx"; using Fn = Fn_RegOpenKeyEx; };
    static ::System::Int32 RegOpenKeyEx(::System::IntPtr a1, ::System::String* a2, ::System::IntPtr a3, ::System::Int32 a4, ::System::IntPtr* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_WIN32REGISTRYAPI_REGOPENKEYEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::String*, ::System::IntPtr, ::System::Int32, ::System::IntPtr*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_WIN32REGISTRYAPI_REGOPENKEYEX_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_RegEnumKeyEx = ::System::Int32 (*)(::System::IntPtr, ::System::Int32, ::System::Char*, ::System::Int32*, ::Il2CppArray<::System::Int32>*, ::System::Text::StringBuilder*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int64>*, const ::MethodInfo*);
    struct Hook_RegEnumKeyEx { static constexpr ::std::uintptr_t rva = 0x1E01B240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegEnumKeyEx"; using Fn = Fn_RegEnumKeyEx; };
    static ::System::Int32 RegEnumKeyEx(::System::IntPtr a1, ::System::Int32 a2, ::System::Char* a3, ::System::Int32* a4, ::Il2CppArray<::System::Int32>* a5, ::System::Text::StringBuilder* a6, ::Il2CppArray<::System::Int32>* a7, ::Il2CppArray<::System::Int64>* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_WIN32REGISTRYAPI_REGENUMKEYEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int32, ::System::Char*, ::System::Int32*, ::Il2CppArray<::System::Int32>*, ::System::Text::StringBuilder*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int64>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_WIN32REGISTRYAPI_REGENUMKEYEX_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_RegQueryValueEx = ::System::Int32 (*)(::System::IntPtr, ::System::String*, ::System::IntPtr, ::Microsoft::Win32::RegistryValueKind*, ::System::IntPtr, ::System::Int32*, const ::MethodInfo*);
    struct Hook_RegQueryValueEx { static constexpr ::std::uintptr_t rva = 0x1E01B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegQueryValueEx"; using Fn = Fn_RegQueryValueEx; };
    static ::System::Int32 RegQueryValueEx(::System::IntPtr a1, ::System::String* a2, ::System::IntPtr a3, ::Microsoft::Win32::RegistryValueKind* a4, ::System::IntPtr a5, ::System::Int32* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_WIN32REGISTRYAPI_REGQUERYVALUEEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::String*, ::System::IntPtr, ::Microsoft::Win32::RegistryValueKind*, ::System::IntPtr, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_WIN32REGISTRYAPI_REGQUERYVALUEEX_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_RegQueryValueEx_2 = ::System::Int32 (*)(::System::IntPtr, ::System::String*, ::System::IntPtr, ::Microsoft::Win32::RegistryValueKind*, ::Il2CppArray<::System::Byte>*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_RegQueryValueEx_2 { static constexpr ::std::uintptr_t rva = 0x1E01B5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegQueryValueEx"; using Fn = Fn_RegQueryValueEx_2; };
    static ::System::Int32 RegQueryValueEx_2(::System::IntPtr a1, ::System::String* a2, ::System::IntPtr a3, ::Microsoft::Win32::RegistryValueKind* a4, ::Il2CppArray<::System::Byte>* a5, ::System::Int32* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_WIN32REGISTRYAPI_REGQUERYVALUEEX_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::String*, ::System::IntPtr, ::Microsoft::Win32::RegistryValueKind*, ::Il2CppArray<::System::Byte>*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_WIN32REGISTRYAPI_REGQUERYVALUEEX_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_RegQueryValueEx_3 = ::System::Int32 (*)(::System::IntPtr, ::System::String*, ::System::IntPtr, ::Microsoft::Win32::RegistryValueKind*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_RegQueryValueEx_3 { static constexpr ::std::uintptr_t rva = 0x1E01B800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegQueryValueEx"; using Fn = Fn_RegQueryValueEx_3; };
    static ::System::Int32 RegQueryValueEx_3(::System::IntPtr a1, ::System::String* a2, ::System::IntPtr a3, ::Microsoft::Win32::RegistryValueKind* a4, ::System::Int32* a5, ::System::Int32* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_WIN32REGISTRYAPI_REGQUERYVALUEEX_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::String*, ::System::IntPtr, ::Microsoft::Win32::RegistryValueKind*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_WIN32REGISTRYAPI_REGQUERYVALUEEX_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_RegQueryValueEx_4 = ::System::Int32 (*)(::System::IntPtr, ::System::String*, ::System::IntPtr, ::Microsoft::Win32::RegistryValueKind*, ::System::Int64*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_RegQueryValueEx_4 { static constexpr ::std::uintptr_t rva = 0x1E01B8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegQueryValueEx"; using Fn = Fn_RegQueryValueEx_4; };
    static ::System::Int32 RegQueryValueEx_4(::System::IntPtr a1, ::System::String* a2, ::System::IntPtr a3, ::Microsoft::Win32::RegistryValueKind* a4, ::System::Int64* a5, ::System::Int32* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_WIN32REGISTRYAPI_REGQUERYVALUEEX_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::String*, ::System::IntPtr, ::Microsoft::Win32::RegistryValueKind*, ::System::Int64*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_WIN32REGISTRYAPI_REGQUERYVALUEEX_OFFSET_4);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_RegQueryInfoKey = ::System::Int32 (*)(::System::IntPtr, ::System::Text::StringBuilder*, ::Il2CppArray<::System::Int32>*, ::System::IntPtr, ::System::Int32*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::System::Int32*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_RegQueryInfoKey { static constexpr ::std::uintptr_t rva = 0x1E01B9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegQueryInfoKey"; using Fn = Fn_RegQueryInfoKey; };
    static ::System::Int32 RegQueryInfoKey(::System::IntPtr a1, ::System::Text::StringBuilder* a2, ::Il2CppArray<::System::Int32>* a3, ::System::IntPtr a4, ::System::Int32* a5, ::Il2CppArray<::System::Int32>* a6, ::Il2CppArray<::System::Int32>* a7, ::System::Int32* a8, ::Il2CppArray<::System::Int32>* a9, ::Il2CppArray<::System::Int32>* a10, ::Il2CppArray<::System::Int32>* a11, ::Il2CppArray<::System::Int32>* a12, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_WIN32REGISTRYAPI_REGQUERYINFOKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Text::StringBuilder*, ::Il2CppArray<::System::Int32>*, ::System::IntPtr, ::System::Int32*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::System::Int32*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_WIN32REGISTRYAPI_REGQUERYINFOKEY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, sdk_method_info);
    }
    using Fn_GetHandle = ::System::IntPtr (*)(void*, ::Microsoft::Win32::RegistryKey*, const ::MethodInfo*);
    struct Hook_GetHandle { static constexpr ::std::uintptr_t rva = 0x1E01BCD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetHandle"; using Fn = Fn_GetHandle; };
    ::System::IntPtr GetHandle(::Microsoft::Win32::RegistryKey* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_WIN32REGISTRYAPI_GETHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, ::Microsoft::Win32::RegistryKey*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_WIN32REGISTRYAPI_GETHANDLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::IntPtr CallVirtual_GetHandle(::Microsoft::Win32::RegistryKey* a1) {
        return ::unitysdk::invoke_virtual<::System::IntPtr>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_IsHandleValid = ::System::Boolean (*)(::Microsoft::Win32::RegistryKey*, const ::MethodInfo*);
    struct Hook_IsHandleValid { static constexpr ::std::uintptr_t rva = 0x1E01BD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHandleValid"; using Fn = Fn_IsHandleValid; };
    static ::System::Boolean IsHandleValid(::Microsoft::Win32::RegistryKey* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_WIN32REGISTRYAPI_ISHANDLEVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Microsoft::Win32::RegistryKey*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_WIN32REGISTRYAPI_ISHANDLEVALID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetValue = ::Il2CppObject* (*)(void*, ::Microsoft::Win32::RegistryKey*, ::System::String*, ::Il2CppObject*, ::Microsoft::Win32::RegistryValueOptions, const ::MethodInfo*);
    struct Hook_GetValue { static constexpr ::std::uintptr_t rva = 0x1E01BD70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue; };
    ::Il2CppObject* GetValue(::Microsoft::Win32::RegistryKey* a1, ::System::String* a2, ::Il2CppObject* a3, ::Microsoft::Win32::RegistryValueOptions a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_WIN32REGISTRYAPI_GETVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Microsoft::Win32::RegistryKey*, ::System::String*, ::Il2CppObject*, ::Microsoft::Win32::RegistryValueOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_WIN32REGISTRYAPI_GETVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetValue(::Microsoft::Win32::RegistryKey* a1, ::System::String* a2, ::Il2CppObject* a3, ::Microsoft::Win32::RegistryValueOptions a4) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3, a4);
    }
    using Fn_GetBinaryValue = ::System::Int32 (*)(void*, ::Microsoft::Win32::RegistryKey*, ::System::String*, ::Microsoft::Win32::RegistryValueKind, ::Il2CppArray<::System::Byte>**, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBinaryValue { static constexpr ::std::uintptr_t rva = 0x1E01C640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBinaryValue"; using Fn = Fn_GetBinaryValue; };
    ::System::Int32 GetBinaryValue(::Microsoft::Win32::RegistryKey* a1, ::System::String* a2, ::Microsoft::Win32::RegistryValueKind a3, ::Il2CppArray<::System::Byte>** a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_WIN32REGISTRYAPI_GETBINARYVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Microsoft::Win32::RegistryKey*, ::System::String*, ::Microsoft::Win32::RegistryValueKind, ::Il2CppArray<::System::Byte>**, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_WIN32REGISTRYAPI_GETBINARYVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SubKeyCount = ::System::Int32 (*)(void*, ::Microsoft::Win32::RegistryKey*, const ::MethodInfo*);
    struct Hook_SubKeyCount { static constexpr ::std::uintptr_t rva = 0x1E01C720u; static constexpr int slot = 11; static constexpr ::std::string_view name = "SubKeyCount"; using Fn = Fn_SubKeyCount; };
    ::System::Int32 SubKeyCount(::Microsoft::Win32::RegistryKey* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_WIN32REGISTRYAPI_SUBKEYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Microsoft::Win32::RegistryKey*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_WIN32REGISTRYAPI_SUBKEYCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_SubKeyCount(::Microsoft::Win32::RegistryKey* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_OpenSubKey = ::Microsoft::Win32::RegistryKey* (*)(void*, ::Microsoft::Win32::RegistryKey*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OpenSubKey { static constexpr ::std::uintptr_t rva = 0x1E01C890u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OpenSubKey"; using Fn = Fn_OpenSubKey; };
    ::Microsoft::Win32::RegistryKey* OpenSubKey(::Microsoft::Win32::RegistryKey* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_WIN32REGISTRYAPI_OPENSUBKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Microsoft::Win32::RegistryKey* (*)(void*, ::Microsoft::Win32::RegistryKey*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_WIN32REGISTRYAPI_OPENSUBKEY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Microsoft::Win32::RegistryKey* CallVirtual_OpenSubKey(::Microsoft::Win32::RegistryKey* a1, ::System::String* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::Microsoft::Win32::RegistryKey*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_Flush = ::System::Void (*)(void*, ::Microsoft::Win32::RegistryKey*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x1E01CA80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(::Microsoft::Win32::RegistryKey* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_WIN32REGISTRYAPI_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Microsoft::Win32::RegistryKey*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_WIN32REGISTRYAPI_FLUSH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Flush(::Microsoft::Win32::RegistryKey* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Close = ::System::Void (*)(void*, ::Microsoft::Win32::RegistryKey*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1E01CB80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(::Microsoft::Win32::RegistryKey* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_WIN32REGISTRYAPI_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Microsoft::Win32::RegistryKey*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_WIN32REGISTRYAPI_CLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Close(::Microsoft::Win32::RegistryKey* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetSubKeyNames = ::Il2CppArray<::System::String*>* (*)(void*, ::Microsoft::Win32::RegistryKey*, const ::MethodInfo*);
    struct Hook_GetSubKeyNames { static constexpr ::std::uintptr_t rva = 0x1E01CD20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetSubKeyNames"; using Fn = Fn_GetSubKeyNames; };
    ::Il2CppArray<::System::String*>* GetSubKeyNames(::Microsoft::Win32::RegistryKey* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_WIN32REGISTRYAPI_GETSUBKEYNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, ::Microsoft::Win32::RegistryKey*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_WIN32REGISTRYAPI_GETSUBKEYNAMES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_GetSubKeyNames(::Microsoft::Win32::RegistryKey* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GenerateException = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GenerateException { static constexpr ::std::uintptr_t rva = 0x1E01C4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateException"; using Fn = Fn_GenerateException; };
    ::System::Void GenerateException(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_WIN32REGISTRYAPI_GENERATEEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_WIN32REGISTRYAPI_GENERATEEXCEPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, ::Microsoft::Win32::RegistryKey*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E01CFC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(::Microsoft::Win32::RegistryKey* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_WIN32REGISTRYAPI_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Microsoft::Win32::RegistryKey*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_WIN32REGISTRYAPI_TOSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString(::Microsoft::Win32::RegistryKey* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_CombineName = ::System::String* (*)(::Microsoft::Win32::RegistryKey*, ::System::String*, const ::MethodInfo*);
    struct Hook_CombineName { static constexpr ::std::uintptr_t rva = 0x1E01CA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineName"; using Fn = Fn_CombineName; };
    static ::System::String* CombineName(::Microsoft::Win32::RegistryKey* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_WIN32REGISTRYAPI_COMBINENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Microsoft::Win32::RegistryKey*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_WIN32REGISTRYAPI_COMBINENAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Win32RegistryApi) == 0x18, "Win32RegistryApi size mismatch");
static_assert(offsetof(Win32RegistryApi, NativeBytesPerCharacter) == 0x10, "Win32RegistryApi.NativeBytesPerCharacter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Microsoft::Win32
