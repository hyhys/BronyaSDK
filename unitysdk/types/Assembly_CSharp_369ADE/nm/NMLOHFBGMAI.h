#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NMLOHFBGMAI_CTOR_OFFSET UNITYSDK_OFFSET(0xCD2B010)
#define NMLOHFBGMAI_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xCD2B840)
#define NMLOHFBGMAI_GET_EQUALITYCONTRACT_OFFSET UNITYSDK_OFFSET(0xCD2B020)
#define NMLOHFBGMAI_GET_PROTO_OFFSET UNITYSDK_OFFSET(0xCD2B050)
#define NMLOHFBGMAI_SET_PROTO_OFFSET UNITYSDK_OFFSET(0xCD2B060)
#define NMLOHFBGMAI_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCD2B070)
#define NMLOHFBGMAI_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0xCD2B310)
#define NMLOHFBGMAI_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xCD2B420)
#define NMLOHFBGMAI_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xCD2B450)
#define NMLOHFBGMAI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xCD2B5D0)
#define NMLOHFBGMAI_EQUALS_OFFSET UNITYSDK_OFFSET(0xCD2B780)
#define NMLOHFBGMAI_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xCD2B470)
#define NMLOHFBGMAI_CLONE_OFFSET UNITYSDK_OFFSET(0xCD2B7E0)
#define NMLOHFBGMAI_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0xCD2B860)

namespace offsets {
struct NMLOHFBGMAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85313u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Proto_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD2B010u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xCD2B840u;
    static constexpr ::std::uintptr_t kRva_get_EqualityContract = 0xCD2B020u;
    static constexpr ::std::uintptr_t kRva_get_Proto = 0xCD2B050u;
    static constexpr ::std::uintptr_t kRva_set_Proto = 0xCD2B060u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xCD2B070u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0xCD2B310u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xCD2B420u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xCD2B450u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xCD2B5D0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0xCD2B780u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xCD2B470u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_m_Clone_u_ = 0xCD2B7E0u;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0xCD2B860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMLOHFBGMAI_TypeDefinitionIndex = 85313u;
#pragma pack(push, 1)
class NMLOHFBGMAI : public ::Il2CppObject {
public:
    ::EILMEGELLLJ* m_Proto_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EILMEGELLLJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD2B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EILMEGELLLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLOHFBGMAI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EILMEGELLLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLOHFBGMAI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::NMLOHFBGMAI*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xCD2B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::NMLOHFBGMAI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLOHFBGMAI_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NMLOHFBGMAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLOHFBGMAI_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EqualityContract = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EqualityContract { static constexpr ::std::uintptr_t rva = 0xCD2B020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EqualityContract"; using Fn = Fn_get_EqualityContract; };
    ::System::Type* get_EqualityContract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLOHFBGMAI_GET_EQUALITYCONTRACT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLOHFBGMAI_GET_EQUALITYCONTRACT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Proto = ::EILMEGELLLJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Proto { static constexpr ::std::uintptr_t rva = 0xCD2B050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Proto"; using Fn = Fn_get_Proto; };
    ::EILMEGELLLJ* get_Proto(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLOHFBGMAI_GET_PROTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EILMEGELLLJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLOHFBGMAI_GET_PROTO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Proto = ::System::Void (*)(void*, ::EILMEGELLLJ*, const ::MethodInfo*);
    struct Hook_set_Proto { static constexpr ::std::uintptr_t rva = 0xCD2B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Proto"; using Fn = Fn_set_Proto; };
    ::System::Void set_Proto(::EILMEGELLLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLOHFBGMAI_SET_PROTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EILMEGELLLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLOHFBGMAI_SET_PROTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xCD2B070u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLOHFBGMAI_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLOHFBGMAI_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0xCD2B310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLOHFBGMAI_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLOHFBGMAI_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::NMLOHFBGMAI*, ::NMLOHFBGMAI*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xCD2B420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::NMLOHFBGMAI* a1, ::NMLOHFBGMAI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLOHFBGMAI_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::NMLOHFBGMAI*, ::NMLOHFBGMAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLOHFBGMAI_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::NMLOHFBGMAI*, ::NMLOHFBGMAI*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xCD2B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::NMLOHFBGMAI* a1, ::NMLOHFBGMAI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLOHFBGMAI_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::NMLOHFBGMAI*, ::NMLOHFBGMAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLOHFBGMAI_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xCD2B5D0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLOHFBGMAI_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLOHFBGMAI_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xCD2B780u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLOHFBGMAI_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLOHFBGMAI_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::NMLOHFBGMAI*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xCD2B470u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::NMLOHFBGMAI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLOHFBGMAI_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NMLOHFBGMAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLOHFBGMAI_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::NMLOHFBGMAI* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_m_Clone_u_ = ::NMLOHFBGMAI* (*)(void*, const ::MethodInfo*);
    struct Hook_m_Clone_u_ { static constexpr ::std::uintptr_t rva = 0xCD2B7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Clone>$"; using Fn = Fn_m_Clone_u_; };
    ::NMLOHFBGMAI* m_Clone_u_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLOHFBGMAI_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NMLOHFBGMAI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLOHFBGMAI_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::EILMEGELLLJ**, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0xCD2B860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::EILMEGELLLJ** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLOHFBGMAI_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EILMEGELLLJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLOHFBGMAI_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMLOHFBGMAI) == 0x18, "NMLOHFBGMAI size mismatch");
static_assert(offsetof(NMLOHFBGMAI, m_Proto_k_u_BackingField) == 0x10, "NMLOHFBGMAI.m_Proto_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
