#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GJFANDEAJNN_CTOR_OFFSET UNITYSDK_OFFSET(0x174F9B60)
#define GJFANDEAJNN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x174FA390)
#define GJFANDEAJNN_GET_EQUALITYCONTRACT_OFFSET UNITYSDK_OFFSET(0x174F9B70)
#define GJFANDEAJNN_GET_PROTO_OFFSET UNITYSDK_OFFSET(0x174F9BA0)
#define GJFANDEAJNN_SET_PROTO_OFFSET UNITYSDK_OFFSET(0x174F9BB0)
#define GJFANDEAJNN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x174F9BC0)
#define GJFANDEAJNN_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x174F9E60)
#define GJFANDEAJNN_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x174F9F70)
#define GJFANDEAJNN_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x174F9FA0)
#define GJFANDEAJNN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x174FA120)
#define GJFANDEAJNN_EQUALS_OFFSET UNITYSDK_OFFSET(0x174FA2D0)
#define GJFANDEAJNN_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x174F9FC0)
#define GJFANDEAJNN_CLONE_OFFSET UNITYSDK_OFFSET(0x174FA330)
#define GJFANDEAJNN_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x174FA3B0)

namespace offsets {
struct GJFANDEAJNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85314u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Proto_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174F9B60u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x174FA390u;
    static constexpr ::std::uintptr_t kRva_get_EqualityContract = 0x174F9B70u;
    static constexpr ::std::uintptr_t kRva_get_Proto = 0x174F9BA0u;
    static constexpr ::std::uintptr_t kRva_set_Proto = 0x174F9BB0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x174F9BC0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x174F9E60u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x174F9F70u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x174F9FA0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x174FA120u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x174FA2D0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x174F9FC0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_m_Clone_u_ = 0x174FA330u;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x174FA3B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJFANDEAJNN_TypeDefinitionIndex = 85314u;
#pragma pack(push, 1)
class GJFANDEAJNN : public ::Il2CppObject {
public:
    ::KNLJDBNOPKD* m_Proto_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KNLJDBNOPKD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174F9B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KNLJDBNOPKD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFANDEAJNN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KNLJDBNOPKD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFANDEAJNN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::GJFANDEAJNN*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x174FA390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::GJFANDEAJNN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFANDEAJNN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GJFANDEAJNN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFANDEAJNN_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EqualityContract = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EqualityContract { static constexpr ::std::uintptr_t rva = 0x174F9B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EqualityContract"; using Fn = Fn_get_EqualityContract; };
    ::System::Type* get_EqualityContract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFANDEAJNN_GET_EQUALITYCONTRACT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFANDEAJNN_GET_EQUALITYCONTRACT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Proto = ::KNLJDBNOPKD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Proto { static constexpr ::std::uintptr_t rva = 0x174F9BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Proto"; using Fn = Fn_get_Proto; };
    ::KNLJDBNOPKD* get_Proto(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFANDEAJNN_GET_PROTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNLJDBNOPKD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFANDEAJNN_GET_PROTO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Proto = ::System::Void (*)(void*, ::KNLJDBNOPKD*, const ::MethodInfo*);
    struct Hook_set_Proto { static constexpr ::std::uintptr_t rva = 0x174F9BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Proto"; using Fn = Fn_set_Proto; };
    ::System::Void set_Proto(::KNLJDBNOPKD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFANDEAJNN_SET_PROTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KNLJDBNOPKD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFANDEAJNN_SET_PROTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x174F9BC0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFANDEAJNN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFANDEAJNN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x174F9E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFANDEAJNN_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFANDEAJNN_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::GJFANDEAJNN*, ::GJFANDEAJNN*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x174F9F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::GJFANDEAJNN* a1, ::GJFANDEAJNN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFANDEAJNN_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GJFANDEAJNN*, ::GJFANDEAJNN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFANDEAJNN_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::GJFANDEAJNN*, ::GJFANDEAJNN*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x174F9FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::GJFANDEAJNN* a1, ::GJFANDEAJNN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFANDEAJNN_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GJFANDEAJNN*, ::GJFANDEAJNN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFANDEAJNN_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x174FA120u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFANDEAJNN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFANDEAJNN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x174FA2D0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFANDEAJNN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFANDEAJNN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GJFANDEAJNN*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x174F9FC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GJFANDEAJNN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFANDEAJNN_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GJFANDEAJNN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFANDEAJNN_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GJFANDEAJNN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_m_Clone_u_ = ::GJFANDEAJNN* (*)(void*, const ::MethodInfo*);
    struct Hook_m_Clone_u_ { static constexpr ::std::uintptr_t rva = 0x174FA330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Clone>$"; using Fn = Fn_m_Clone_u_; };
    ::GJFANDEAJNN* m_Clone_u_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFANDEAJNN_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GJFANDEAJNN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFANDEAJNN_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::KNLJDBNOPKD**, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x174FA3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::KNLJDBNOPKD** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFANDEAJNN_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KNLJDBNOPKD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFANDEAJNN_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJFANDEAJNN) == 0x18, "GJFANDEAJNN size mismatch");
static_assert(offsetof(GJFANDEAJNN, m_Proto_k_u_BackingField) == 0x10, "GJFANDEAJNN.m_Proto_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
