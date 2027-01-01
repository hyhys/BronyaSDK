#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MKMEPOHGPMN_CTOR_OFFSET UNITYSDK_OFFSET(0xC9E9260)
#define MKMEPOHGPMN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xC9E9A90)
#define MKMEPOHGPMN_GET_EQUALITYCONTRACT_OFFSET UNITYSDK_OFFSET(0xC9E9270)
#define MKMEPOHGPMN_GET_PROTO_OFFSET UNITYSDK_OFFSET(0xC9E92A0)
#define MKMEPOHGPMN_SET_PROTO_OFFSET UNITYSDK_OFFSET(0xC9E92B0)
#define MKMEPOHGPMN_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC9E92C0)
#define MKMEPOHGPMN_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0xC9E9560)
#define MKMEPOHGPMN_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xC9E9670)
#define MKMEPOHGPMN_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xC9E96A0)
#define MKMEPOHGPMN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xC9E9820)
#define MKMEPOHGPMN_EQUALS_OFFSET UNITYSDK_OFFSET(0xC9E99D0)
#define MKMEPOHGPMN_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xC9E96C0)
#define MKMEPOHGPMN_CLONE_OFFSET UNITYSDK_OFFSET(0xC9E9A30)
#define MKMEPOHGPMN_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0xC9E9AB0)

namespace offsets {
struct MKMEPOHGPMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85317u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Proto_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9E9260u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xC9E9A90u;
    static constexpr ::std::uintptr_t kRva_get_EqualityContract = 0xC9E9270u;
    static constexpr ::std::uintptr_t kRva_get_Proto = 0xC9E92A0u;
    static constexpr ::std::uintptr_t kRva_set_Proto = 0xC9E92B0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xC9E92C0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0xC9E9560u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xC9E9670u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xC9E96A0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xC9E9820u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0xC9E99D0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xC9E96C0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_m_Clone_u_ = 0xC9E9A30u;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0xC9E9AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKMEPOHGPMN_TypeDefinitionIndex = 85317u;
#pragma pack(push, 1)
class MKMEPOHGPMN : public ::Il2CppObject {
public:
    ::AIKICHNEPKE* m_Proto_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AIKICHNEPKE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9E9260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AIKICHNEPKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKMEPOHGPMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AIKICHNEPKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKMEPOHGPMN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MKMEPOHGPMN*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xC9E9A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MKMEPOHGPMN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKMEPOHGPMN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MKMEPOHGPMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKMEPOHGPMN_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EqualityContract = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EqualityContract { static constexpr ::std::uintptr_t rva = 0xC9E9270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EqualityContract"; using Fn = Fn_get_EqualityContract; };
    ::System::Type* get_EqualityContract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKMEPOHGPMN_GET_EQUALITYCONTRACT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKMEPOHGPMN_GET_EQUALITYCONTRACT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Proto = ::AIKICHNEPKE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Proto { static constexpr ::std::uintptr_t rva = 0xC9E92A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Proto"; using Fn = Fn_get_Proto; };
    ::AIKICHNEPKE* get_Proto(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKMEPOHGPMN_GET_PROTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AIKICHNEPKE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKMEPOHGPMN_GET_PROTO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Proto = ::System::Void (*)(void*, ::AIKICHNEPKE*, const ::MethodInfo*);
    struct Hook_set_Proto { static constexpr ::std::uintptr_t rva = 0xC9E92B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Proto"; using Fn = Fn_set_Proto; };
    ::System::Void set_Proto(::AIKICHNEPKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKMEPOHGPMN_SET_PROTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AIKICHNEPKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKMEPOHGPMN_SET_PROTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xC9E92C0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKMEPOHGPMN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKMEPOHGPMN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0xC9E9560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKMEPOHGPMN_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKMEPOHGPMN_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::MKMEPOHGPMN*, ::MKMEPOHGPMN*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xC9E9670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::MKMEPOHGPMN* a1, ::MKMEPOHGPMN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKMEPOHGPMN_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MKMEPOHGPMN*, ::MKMEPOHGPMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKMEPOHGPMN_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::MKMEPOHGPMN*, ::MKMEPOHGPMN*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xC9E96A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::MKMEPOHGPMN* a1, ::MKMEPOHGPMN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKMEPOHGPMN_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MKMEPOHGPMN*, ::MKMEPOHGPMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKMEPOHGPMN_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xC9E9820u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKMEPOHGPMN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKMEPOHGPMN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xC9E99D0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKMEPOHGPMN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKMEPOHGPMN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::MKMEPOHGPMN*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xC9E96C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::MKMEPOHGPMN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKMEPOHGPMN_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MKMEPOHGPMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKMEPOHGPMN_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::MKMEPOHGPMN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_m_Clone_u_ = ::MKMEPOHGPMN* (*)(void*, const ::MethodInfo*);
    struct Hook_m_Clone_u_ { static constexpr ::std::uintptr_t rva = 0xC9E9A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Clone>$"; using Fn = Fn_m_Clone_u_; };
    ::MKMEPOHGPMN* m_Clone_u_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKMEPOHGPMN_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MKMEPOHGPMN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKMEPOHGPMN_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::AIKICHNEPKE**, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0xC9E9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::AIKICHNEPKE** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKMEPOHGPMN_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AIKICHNEPKE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKMEPOHGPMN_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKMEPOHGPMN) == 0x18, "MKMEPOHGPMN size mismatch");
static_assert(offsetof(MKMEPOHGPMN, m_Proto_k_u_BackingField) == 0x10, "MKMEPOHGPMN.m_Proto_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
