#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/co/ConsoleKey.h"
#include "unitysdk/types/mscorlib_137265/co/ConsoleModifiers.h"

#define SYSTEM_CONSOLEKEYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x3EB78B0)
#define SYSTEM_CONSOLEKEYINFO_GET_KEYCHAR_OFFSET UNITYSDK_OFFSET(0x3072260)
#define SYSTEM_CONSOLEKEYINFO_GET_KEY_OFFSET UNITYSDK_OFFSET(0xEE50)
#define SYSTEM_CONSOLEKEYINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EB7960)
#define SYSTEM_CONSOLEKEYINFO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EB79D0)
#define SYSTEM_CONSOLEKEYINFO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EB79F0)

namespace System {
namespace offsets {
struct ConsoleKeyInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 216u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__keyChar = 0x0u;
    static constexpr ::std::size_t kField__key = 0x4u;
    static constexpr ::std::size_t kField__mods = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EB78B0u;
    static constexpr ::std::uintptr_t kRva_get_KeyChar = 0x3072260u;
    static constexpr ::std::uintptr_t kRva_get_Key = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EB7960u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EB79D0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EB79F0u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleKeyInfo_TypeDefinitionIndex = 216u;
#pragma pack(push, 1)
struct ConsoleKeyInfo {
    ::System::Char _keyChar; // 0x0
    ::std::uint8_t _pad_0x2[0x2];
    ::System::ConsoleKey _key; // 0x4
    ::System::ConsoleModifiers _mods; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Char, ::System::ConsoleKey, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EB78B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Char a1, ::System::ConsoleKey a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLEKEYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, ::System::ConsoleKey, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLEKEYINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_KeyChar = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeyChar { static constexpr ::std::uintptr_t rva = 0x3072260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_KeyChar"; using Fn = Fn_get_KeyChar; };
    ::System::Char get_KeyChar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLEKEYINFO_GET_KEYCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLEKEYINFO_GET_KEYCHAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Key = ::System::ConsoleKey (*)(void*, const ::MethodInfo*);
    struct Hook_get_Key { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Key"; using Fn = Fn_get_Key; };
    ::System::ConsoleKey get_Key(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLEKEYINFO_GET_KEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::ConsoleKey (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLEKEYINFO_GET_KEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EB7960u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLEKEYINFO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLEKEYINFO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::System::ConsoleKeyInfo, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EB79D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::System::ConsoleKeyInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLEKEYINFO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::ConsoleKeyInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLEKEYINFO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EB79F0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLEKEYINFO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLEKEYINFO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleKeyInfo) == 0xC, "ConsoleKeyInfo size mismatch");
static_assert(offsetof(ConsoleKeyInfo, _keyChar) == 0x0, "ConsoleKeyInfo._keyChar offset mismatch");
static_assert(offsetof(ConsoleKeyInfo, _key) == 0x4, "ConsoleKeyInfo._key offset mismatch");
static_assert(offsetof(ConsoleKeyInfo, _mods) == 0x8, "ConsoleKeyInfo._mods offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
