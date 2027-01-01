#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_EXTENSIONRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0x3EA9E60)
#define MESSAGEPACK_EXTENSIONRESULT_SET_TYPECODE_OFFSET UNITYSDK_OFFSET(0x2A020)
#define MESSAGEPACK_EXTENSIONRESULT_GET_DATA_OFFSET UNITYSDK_OFFSET(0x30AEDA0)
#define MESSAGEPACK_EXTENSIONRESULT_SET_DATA_OFFSET UNITYSDK_OFFSET(0x3EA9E90)

namespace MessagePack {
namespace offsets {
struct ExtensionResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7185u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TypeCode_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Data_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EA9E60u;
    static constexpr ::std::uintptr_t kRva_set_TypeCode = 0x2A020u;
    static constexpr ::std::uintptr_t kRva_get_Data = 0x30AEDA0u;
    static constexpr ::std::uintptr_t kRva_set_Data = 0x3EA9E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExtensionResult_TypeDefinitionIndex = 7185u;
#pragma pack(push, 1)
struct ExtensionResult {
    ::System::SByte m_TypeCode_k_u_BackingField; // 0x0
    ::std::uint8_t _pad_0x1[0x7];
    ::std::uint8_t m_Data_k_u_BackingField[0x20]; // 0x8 (opaque: System.Buffers.ReadOnlySequence<System.Byte>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::SByte, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EA9E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::SByte a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_EXTENSIONRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::SByte, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_EXTENSIONRESULT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_set_TypeCode = ::System::Void (*)(void*, ::System::SByte, const ::MethodInfo*);
    struct Hook_set_TypeCode { static constexpr ::std::uintptr_t rva = 0x2A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TypeCode"; using Fn = Fn_set_TypeCode; };
    ::System::Void set_TypeCode(::System::SByte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_EXTENSIONRESULT_SET_TYPECODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::SByte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_EXTENSIONRESULT_SET_TYPECODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Data = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Data { static constexpr ::std::uintptr_t rva = 0x30AEDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Data"; using Fn = Fn_get_Data; };
    ::Il2CppObject* get_Data(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_EXTENSIONRESULT_GET_DATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_EXTENSIONRESULT_GET_DATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Data = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Data { static constexpr ::std::uintptr_t rva = 0x3EA9E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Data"; using Fn = Fn_set_Data; };
    ::System::Void set_Data(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_EXTENSIONRESULT_SET_DATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_EXTENSIONRESULT_SET_DATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExtensionResult) == 0x28, "ExtensionResult size mismatch");
static_assert(offsetof(ExtensionResult, m_TypeCode_k_u_BackingField) == 0x0, "ExtensionResult.m_TypeCode_k_u_BackingField offset mismatch");
static_assert(offsetof(ExtensionResult, m_Data_k_u_BackingField) == 0x8, "ExtensionResult.m_Data_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack
