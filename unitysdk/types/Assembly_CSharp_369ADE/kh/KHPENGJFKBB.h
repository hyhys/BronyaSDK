#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KHPENGJFKBB_CTOR_OFFSET UNITYSDK_OFFSET(0xC39DE30)
#define KHPENGJFKBB_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xC39DF80)
#define KHPENGJFKBB_CTOR_OFFSET_3 UNITYSDK_OFFSET(0xC39EDD0)
#define KHPENGJFKBB_GET_EQUALITYCONTRACT_OFFSET UNITYSDK_OFFSET(0xC39DDE0)
#define KHPENGJFKBB_GET_LINEUP_OFFSET UNITYSDK_OFFSET(0xC39DE10)
#define KHPENGJFKBB_GET_BUFFID_OFFSET UNITYSDK_OFFSET(0xC39DE20)
#define KHPENGJFKBB_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC39E110)
#define KHPENGJFKBB_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0xC39E350)
#define KHPENGJFKBB_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xC39E4C0)
#define KHPENGJFKBB_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xC39E560)
#define KHPENGJFKBB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xC39E600)
#define KHPENGJFKBB_EQUALS_OFFSET UNITYSDK_OFFSET(0xC39E930)
#define KHPENGJFKBB_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xC39EA30)
#define KHPENGJFKBB_CLONE_OFFSET UNITYSDK_OFFSET(0xC39ED70)

namespace offsets {
struct KHPENGJFKBB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86915u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Lineup_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BuffID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC39DE30u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xC39DF80u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0xC39EDD0u;
    static constexpr ::std::uintptr_t kRva_get_EqualityContract = 0xC39DDE0u;
    static constexpr int kSlot_get_EqualityContract = 5;
    static constexpr ::std::uintptr_t kRva_get_Lineup = 0xC39DE10u;
    static constexpr ::std::uintptr_t kRva_get_BuffID = 0xC39DE20u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xC39E110u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0xC39E350u;
    static constexpr int kSlot_PrintMembers = 6;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xC39E4C0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xC39E560u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xC39E600u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0xC39E930u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xC39EA30u;
    static constexpr int kSlot_Equals_2 = 7;
    static constexpr ::std::uintptr_t kRva_m_Clone_u_ = 0xC39ED70u;
    static constexpr int kSlot_m_Clone_u_ = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHPENGJFKBB_TypeDefinitionIndex = 86915u;
#pragma pack(push, 1)
class KHPENGJFKBB : public ::Il2CppObject {
public:
    using u_u_c = ::KHPENGJFKBB__u_u_c;
    ::Il2CppObject* m_Lineup_k_u_BackingField; // 0x10
    ::std::uint8_t m_BuffID_k_u_BackingField[0x8]; // 0x18 (opaque: System.Nullable<System.UInt32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC39DE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHPENGJFKBB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHPENGJFKBB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::CMOPLAHDEPN*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xC39DF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::CMOPLAHDEPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHPENGJFKBB_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CMOPLAHDEPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHPENGJFKBB_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::KHPENGJFKBB*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0xC39EDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::KHPENGJFKBB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHPENGJFKBB_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHPENGJFKBB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHPENGJFKBB_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EqualityContract = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EqualityContract { static constexpr ::std::uintptr_t rva = 0xC39DDE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_EqualityContract"; using Fn = Fn_get_EqualityContract; };
    ::System::Type* get_EqualityContract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHPENGJFKBB_GET_EQUALITYCONTRACT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHPENGJFKBB_GET_EQUALITYCONTRACT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_EqualityContract() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Lineup = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Lineup { static constexpr ::std::uintptr_t rva = 0xC39DE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Lineup"; using Fn = Fn_get_Lineup; };
    ::Il2CppObject* get_Lineup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHPENGJFKBB_GET_LINEUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHPENGJFKBB_GET_LINEUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffID { static constexpr ::std::uintptr_t rva = 0xC39DE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffID"; using Fn = Fn_get_BuffID; };
    ::Il2CppObject* get_BuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHPENGJFKBB_GET_BUFFID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHPENGJFKBB_GET_BUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xC39E110u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHPENGJFKBB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHPENGJFKBB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0xC39E350u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHPENGJFKBB_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHPENGJFKBB_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PrintMembers(::System::Text::StringBuilder* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::KHPENGJFKBB*, ::KHPENGJFKBB*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xC39E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::KHPENGJFKBB* a1, ::KHPENGJFKBB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHPENGJFKBB_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::KHPENGJFKBB*, ::KHPENGJFKBB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHPENGJFKBB_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::KHPENGJFKBB*, ::KHPENGJFKBB*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xC39E560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::KHPENGJFKBB* a1, ::KHPENGJFKBB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHPENGJFKBB_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::KHPENGJFKBB*, ::KHPENGJFKBB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHPENGJFKBB_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xC39E600u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHPENGJFKBB_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHPENGJFKBB_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xC39E930u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHPENGJFKBB_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHPENGJFKBB_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::KHPENGJFKBB*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xC39EA30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::KHPENGJFKBB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHPENGJFKBB_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KHPENGJFKBB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHPENGJFKBB_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::KHPENGJFKBB* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_m_Clone_u_ = ::KHPENGJFKBB* (*)(void*, const ::MethodInfo*);
    struct Hook_m_Clone_u_ { static constexpr ::std::uintptr_t rva = 0xC39ED70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "<Clone>$"; using Fn = Fn_m_Clone_u_; };
    ::KHPENGJFKBB* m_Clone_u_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHPENGJFKBB_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHPENGJFKBB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHPENGJFKBB_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KHPENGJFKBB* CallVirtual_m_Clone_u_() {
        return ::unitysdk::invoke_virtual<::KHPENGJFKBB*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHPENGJFKBB) == 0x20, "KHPENGJFKBB size mismatch");
static_assert(offsetof(KHPENGJFKBB, m_Lineup_k_u_BackingField) == 0x10, "KHPENGJFKBB.m_Lineup_k_u_BackingField offset mismatch");
static_assert(offsetof(KHPENGJFKBB, m_BuffID_k_u_BackingField) == 0x18, "KHPENGJFKBB.m_BuffID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
