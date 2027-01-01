#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cd/CDBMFHNMJAE.h"

#define OLOPJNCKBFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD011FB0)
#define OLOPJNCKBFO_GET_SEQUENCE_OFFSET UNITYSDK_OFFSET(0xD011FC0)
#define OLOPJNCKBFO_GET_COMMANDTYPE_OFFSET UNITYSDK_OFFSET(0xD011FD0)
#define OLOPJNCKBFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD011FE0)

namespace offsets {
struct OLOPJNCKBFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80883u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CommandType_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Sequence_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD011FB0u;
    static constexpr ::std::uintptr_t kRva_get_Sequence = 0xD011FC0u;
    static constexpr ::std::uintptr_t kRva_get_CommandType = 0xD011FD0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xD011FE0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLOPJNCKBFO_TypeDefinitionIndex = 80883u;
#pragma pack(push, 1)
class OLOPJNCKBFO : public ::CDBMFHNMJAE {
public:
    ::System::Type* m_CommandType_k_u_BackingField; // 0x10
    ::System::Int32 m_Sequence_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD011FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLOPJNCKBFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLOPJNCKBFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Sequence = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Sequence { static constexpr ::std::uintptr_t rva = 0xD011FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Sequence"; using Fn = Fn_get_Sequence; };
    ::System::Int32 get_Sequence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLOPJNCKBFO_GET_SEQUENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLOPJNCKBFO_GET_SEQUENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CommandType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CommandType { static constexpr ::std::uintptr_t rva = 0xD011FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CommandType"; using Fn = Fn_get_CommandType; };
    ::System::Type* get_CommandType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLOPJNCKBFO_GET_COMMANDTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLOPJNCKBFO_GET_COMMANDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xD011FE0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLOPJNCKBFO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLOPJNCKBFO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLOPJNCKBFO) == 0x20, "OLOPJNCKBFO size mismatch");
static_assert(offsetof(OLOPJNCKBFO, m_CommandType_k_u_BackingField) == 0x10, "OLOPJNCKBFO.m_CommandType_k_u_BackingField offset mismatch");
static_assert(offsetof(OLOPJNCKBFO, m_Sequence_k_u_BackingField) == 0x18, "OLOPJNCKBFO.m_Sequence_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
