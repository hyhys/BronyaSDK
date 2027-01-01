#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_BUFFERS_STANDARDFORMAT_CTOR_OFFSET UNITYSDK_OFFSET(0x3EF2950)
#define SYSTEM_BUFFERS_STANDARDFORMAT_GET_SYMBOL_OFFSET UNITYSDK_OFFSET(0xC800)
#define SYSTEM_BUFFERS_STANDARDFORMAT_GET_PRECISION_OFFSET UNITYSDK_OFFSET(0x2A030)
#define SYSTEM_BUFFERS_STANDARDFORMAT_GET_ISDEFAULT_OFFSET UNITYSDK_OFFSET(0x3EF2930)
#define SYSTEM_BUFFERS_STANDARDFORMAT_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x20FEC0A0)
#define SYSTEM_BUFFERS_STANDARDFORMAT_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EF2960)
#define SYSTEM_BUFFERS_STANDARDFORMAT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EF29C0)
#define SYSTEM_BUFFERS_STANDARDFORMAT_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EF29D0)
#define SYSTEM_BUFFERS_STANDARDFORMAT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EF29F0)

namespace System::Buffers {
namespace offsets {
struct StandardFormat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5020u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__format = 0x0u;
    static constexpr ::std::size_t kField__precision = 0x1u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EF2950u;
    static constexpr ::std::uintptr_t kRva_get_Symbol = 0xC800u;
    static constexpr ::std::uintptr_t kRva_get_Precision = 0x2A030u;
    static constexpr ::std::uintptr_t kRva_get_IsDefault = 0x3EF2930u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x20FEC0A0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EF2960u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EF29C0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EF29D0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EF29F0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StandardFormat_TypeDefinitionIndex = 5020u;
#pragma pack(push, 1)
struct StandardFormat {
    ::System::Byte _format; // 0x0
    ::System::Byte _precision; // 0x1
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Char, ::System::Byte, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EF2950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Char a1, ::System::Byte a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_STANDARDFORMAT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_STANDARDFORMAT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Symbol = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_get_Symbol { static constexpr ::std::uintptr_t rva = 0xC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Symbol"; using Fn = Fn_get_Symbol; };
    ::System::Char get_Symbol(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_STANDARDFORMAT_GET_SYMBOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_STANDARDFORMAT_GET_SYMBOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Precision = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_get_Precision { static constexpr ::std::uintptr_t rva = 0x2A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Precision"; using Fn = Fn_get_Precision; };
    ::System::Byte get_Precision(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_STANDARDFORMAT_GET_PRECISION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_STANDARDFORMAT_GET_PRECISION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDefault = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDefault { static constexpr ::std::uintptr_t rva = 0x3EF2930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDefault"; using Fn = Fn_get_IsDefault; };
    ::System::Boolean get_IsDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_STANDARDFORMAT_GET_ISDEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_STANDARDFORMAT_GET_ISDEFAULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_op_Implicit = ::System::Buffers::StandardFormat (*)(::System::Char, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x20FEC0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::System::Buffers::StandardFormat op_Implicit(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_STANDARDFORMAT_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Buffers::StandardFormat (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_STANDARDFORMAT_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EF2960u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_STANDARDFORMAT_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_STANDARDFORMAT_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EF29C0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_STANDARDFORMAT_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_STANDARDFORMAT_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::System::Buffers::StandardFormat, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EF29D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::System::Buffers::StandardFormat a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_STANDARDFORMAT_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Buffers::StandardFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_STANDARDFORMAT_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::System::Buffers::StandardFormat a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EF29F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_STANDARDFORMAT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_STANDARDFORMAT_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StandardFormat) == 0x2, "StandardFormat size mismatch");
static_assert(offsetof(StandardFormat, _format) == 0x0, "StandardFormat._format offset mismatch");
static_assert(offsetof(StandardFormat, _precision) == 0x1, "StandardFormat._precision offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Buffers
