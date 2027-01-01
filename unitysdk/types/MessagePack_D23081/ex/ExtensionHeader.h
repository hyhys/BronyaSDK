#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_EXTENSIONHEADER_CTOR_OFFSET UNITYSDK_OFFSET(0xFB010)
#define MESSAGEPACK_EXTENSIONHEADER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EA9DE0)
#define MESSAGEPACK_EXTENSIONHEADER_GET_TYPECODE_OFFSET UNITYSDK_OFFSET(0xC800)
#define MESSAGEPACK_EXTENSIONHEADER_SET_TYPECODE_OFFSET UNITYSDK_OFFSET(0x2A020)
#define MESSAGEPACK_EXTENSIONHEADER_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0xEE50)
#define MESSAGEPACK_EXTENSIONHEADER_SET_LENGTH_OFFSET UNITYSDK_OFFSET(0xFF70)
#define MESSAGEPACK_EXTENSIONHEADER_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EA9E20)

namespace MessagePack {
namespace offsets {
struct ExtensionHeader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7184u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TypeCode_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Length_k_u_BackingField = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB010u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EA9DE0u;
    static constexpr ::std::uintptr_t kRva_get_TypeCode = 0xC800u;
    static constexpr ::std::uintptr_t kRva_set_TypeCode = 0x2A020u;
    static constexpr ::std::uintptr_t kRva_get_Length = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_set_Length = 0xFF70u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EA9E20u;
    static constexpr int kSlot_Equals = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExtensionHeader_TypeDefinitionIndex = 7184u;
#pragma pack(push, 1)
struct ExtensionHeader {
    ::System::SByte m_TypeCode_k_u_BackingField; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::UInt32 m_Length_k_u_BackingField; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::SByte, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::SByte a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_EXTENSIONHEADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::SByte, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_EXTENSIONHEADER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::SByte, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EA9DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::SByte a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_EXTENSIONHEADER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::SByte, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_EXTENSIONHEADER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_TypeCode = ::System::SByte (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeCode { static constexpr ::std::uintptr_t rva = 0xC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypeCode"; using Fn = Fn_get_TypeCode; };
    ::System::SByte get_TypeCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_EXTENSIONHEADER_GET_TYPECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::SByte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_EXTENSIONHEADER_GET_TYPECODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TypeCode = ::System::Void (*)(void*, ::System::SByte, const ::MethodInfo*);
    struct Hook_set_TypeCode { static constexpr ::std::uintptr_t rva = 0x2A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TypeCode"; using Fn = Fn_set_TypeCode; };
    ::System::Void set_TypeCode(::System::SByte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_EXTENSIONHEADER_SET_TYPECODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::SByte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_EXTENSIONHEADER_SET_TYPECODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Length = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Length { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Length"; using Fn = Fn_get_Length; };
    ::System::UInt32 get_Length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_EXTENSIONHEADER_GET_LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_EXTENSIONHEADER_GET_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Length = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Length { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Length"; using Fn = Fn_set_Length; };
    ::System::Void set_Length(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_EXTENSIONHEADER_SET_LENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_EXTENSIONHEADER_SET_LENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::MessagePack::ExtensionHeader, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EA9E20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::MessagePack::ExtensionHeader a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_EXTENSIONHEADER_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MessagePack::ExtensionHeader, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_EXTENSIONHEADER_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::MessagePack::ExtensionHeader a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExtensionHeader) == 0x8, "ExtensionHeader size mismatch");
static_assert(offsetof(ExtensionHeader, m_TypeCode_k_u_BackingField) == 0x0, "ExtensionHeader.m_TypeCode_k_u_BackingField offset mismatch");
static_assert(offsetof(ExtensionHeader, m_Length_k_u_BackingField) == 0x4, "ExtensionHeader.m_Length_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack
