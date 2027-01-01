#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_SEQUENCEPOOL_RENTAL_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)
#define MESSAGEPACK_SEQUENCEPOOL_RENTAL_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1D40)
#define MESSAGEPACK_SEQUENCEPOOL_RENTAL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3EABA50)

namespace MessagePack {
namespace offsets {
struct SequencePool__Rental_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7266u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_owner = 0x0u;
    static constexpr ::std::size_t kField_m_Value_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15A90u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x3EABA50u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SequencePool__Rental_TypeDefinitionIndex = 7266u;
#pragma pack(push, 1)
struct SequencePool__Rental {
    ::MessagePack::SequencePool* owner; // 0x0
    ::Il2CppObject* m_Value_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MessagePack::SequencePool*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MessagePack::SequencePool* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_SEQUENCEPOOL_RENTAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MessagePack::SequencePool*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_SEQUENCEPOOL_RENTAL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Value = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::Il2CppObject* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_SEQUENCEPOOL_RENTAL_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_SEQUENCEPOOL_RENTAL_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3EABA50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_SEQUENCEPOOL_RENTAL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_SEQUENCEPOOL_RENTAL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SequencePool__Rental) == 0x10, "SequencePool__Rental size mismatch");
static_assert(offsetof(SequencePool__Rental, owner) == 0x0, "SequencePool__Rental.owner offset mismatch");
static_assert(offsetof(SequencePool__Rental, m_Value_k_u_BackingField) == 0x8, "SequencePool__Rental.m_Value_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack
