#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_IPV6ADDRESSFORMATTER_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)
#define SYSTEM_NET_IPV6ADDRESSFORMATTER_SWAPUSHORT_OFFSET UNITYSDK_OFFSET(0x21213180)
#define SYSTEM_NET_IPV6ADDRESSFORMATTER_ASIPV4INT_OFFSET UNITYSDK_OFFSET(0x3EFA120)
#define SYSTEM_NET_IPV6ADDRESSFORMATTER_ISIPV4COMPATIBLE_OFFSET UNITYSDK_OFFSET(0x3EFA160)
#define SYSTEM_NET_IPV6ADDRESSFORMATTER_ISIPV4MAPPED_OFFSET UNITYSDK_OFFSET(0x3EFA170)
#define SYSTEM_NET_IPV6ADDRESSFORMATTER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EFA1F0)

namespace System::Net {
namespace offsets {
struct IPv6AddressFormatter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2863u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_address = 0x0u;
    static constexpr ::std::size_t kField_scopeId = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15A90u;
    static constexpr ::std::uintptr_t kRva_SwapUShort = 0x21213180u;
    static constexpr ::std::uintptr_t kRva_AsIPv4Int = 0x3EFA120u;
    static constexpr ::std::uintptr_t kRva_IsIPv4Compatible = 0x3EFA160u;
    static constexpr ::std::uintptr_t kRva_IsIPv4Mapped = 0x3EFA170u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EFA1F0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPv6AddressFormatter_TypeDefinitionIndex = 2863u;
#pragma pack(push, 1)
struct IPv6AddressFormatter {
    ::Il2CppArray<::System::UInt16>* address; // 0x0
    ::System::Int64 scopeId; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt16>*, ::System::Int64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::UInt16>* a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPV6ADDRESSFORMATTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt16>*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPV6ADDRESSFORMATTER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SwapUShort = ::System::UInt16 (*)(::System::UInt16, const ::MethodInfo*);
    struct Hook_SwapUShort { static constexpr ::std::uintptr_t rva = 0x21213180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwapUShort"; using Fn = Fn_SwapUShort; };
    static ::System::UInt16 SwapUShort(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPV6ADDRESSFORMATTER_SWAPUSHORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPV6ADDRESSFORMATTER_SWAPUSHORT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AsIPv4Int = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AsIPv4Int { static constexpr ::std::uintptr_t rva = 0x3EFA120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsIPv4Int"; using Fn = Fn_AsIPv4Int; };
    ::System::UInt32 AsIPv4Int(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPV6ADDRESSFORMATTER_ASIPV4INT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPV6ADDRESSFORMATTER_ASIPV4INT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsIPv4Compatible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsIPv4Compatible { static constexpr ::std::uintptr_t rva = 0x3EFA160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsIPv4Compatible"; using Fn = Fn_IsIPv4Compatible; };
    ::System::Boolean IsIPv4Compatible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPV6ADDRESSFORMATTER_ISIPV4COMPATIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPV6ADDRESSFORMATTER_ISIPV4COMPATIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsIPv4Mapped = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsIPv4Mapped { static constexpr ::std::uintptr_t rva = 0x3EFA170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsIPv4Mapped"; using Fn = Fn_IsIPv4Mapped; };
    ::System::Boolean IsIPv4Mapped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPV6ADDRESSFORMATTER_ISIPV4MAPPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPV6ADDRESSFORMATTER_ISIPV4MAPPED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EFA1F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPV6ADDRESSFORMATTER_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPV6ADDRESSFORMATTER_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPv6AddressFormatter) == 0x10, "IPv6AddressFormatter size mismatch");
static_assert(offsetof(IPv6AddressFormatter, address) == 0x0, "IPv6AddressFormatter.address offset mismatch");
static_assert(offsetof(IPv6AddressFormatter, scopeId) == 0x8, "IPv6AddressFormatter.scopeId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
