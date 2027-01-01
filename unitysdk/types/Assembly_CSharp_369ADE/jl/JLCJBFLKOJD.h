#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JLCJBFLKOJD_CTOR_OFFSET UNITYSDK_OFFSET(0xC14F290)
#define JLCJBFLKOJD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xC14F2A0)
#define JLCJBFLKOJD_CTOR_OFFSET_3 UNITYSDK_OFFSET(0xC14FFB0)
#define JLCJBFLKOJD_GET_EQUALITYCONTRACT_OFFSET UNITYSDK_OFFSET(0xC14F240)
#define JLCJBFLKOJD_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xC14F270)
#define JLCJBFLKOJD_GET_ISTRIAL_OFFSET UNITYSDK_OFFSET(0xC14F280)
#define JLCJBFLKOJD_COMPARETO_OFFSET UNITYSDK_OFFSET(0xC14F2D0)
#define JLCJBFLKOJD_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC14F360)
#define JLCJBFLKOJD_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0xC14F5A0)
#define JLCJBFLKOJD_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xC14F670)
#define JLCJBFLKOJD_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xC14F710)
#define JLCJBFLKOJD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xC14F7B0)
#define JLCJBFLKOJD_EQUALS_OFFSET UNITYSDK_OFFSET(0xC14FB10)
#define JLCJBFLKOJD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xC14FC10)
#define JLCJBFLKOJD_CLONE_OFFSET UNITYSDK_OFFSET(0xC14FF50)

namespace offsets {
struct JLCJBFLKOJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86914u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsTrial_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_InstanceID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC14F290u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xC14F2A0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0xC14FFB0u;
    static constexpr ::std::uintptr_t kRva_get_EqualityContract = 0xC14F240u;
    static constexpr int kSlot_get_EqualityContract = 6;
    static constexpr ::std::uintptr_t kRva_get_InstanceID = 0xC14F270u;
    static constexpr ::std::uintptr_t kRva_get_IsTrial = 0xC14F280u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xC14F2D0u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_ToString = 0xC14F360u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0xC14F5A0u;
    static constexpr int kSlot_PrintMembers = 7;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xC14F670u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xC14F710u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xC14F7B0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0xC14FB10u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xC14FC10u;
    static constexpr int kSlot_Equals_2 = 8;
    static constexpr ::std::uintptr_t kRva_m_Clone_u_ = 0xC14FF50u;
    static constexpr int kSlot_m_Clone_u_ = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLCJBFLKOJD_TypeDefinitionIndex = 86914u;
#pragma pack(push, 1)
class JLCJBFLKOJD : public ::Il2CppObject {
public:
    ::System::Boolean m_IsTrial_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 m_InstanceID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC14F290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLCJBFLKOJD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLCJBFLKOJD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::LBKMCGDMNJO*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xC14F2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::LBKMCGDMNJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLCJBFLKOJD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBKMCGDMNJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLCJBFLKOJD_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::JLCJBFLKOJD*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0xC14FFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::JLCJBFLKOJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLCJBFLKOJD_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JLCJBFLKOJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLCJBFLKOJD_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EqualityContract = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EqualityContract { static constexpr ::std::uintptr_t rva = 0xC14F240u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_EqualityContract"; using Fn = Fn_get_EqualityContract; };
    ::System::Type* get_EqualityContract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLCJBFLKOJD_GET_EQUALITYCONTRACT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLCJBFLKOJD_GET_EQUALITYCONTRACT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_EqualityContract() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_InstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceID { static constexpr ::std::uintptr_t rva = 0xC14F270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstanceID"; using Fn = Fn_get_InstanceID; };
    ::System::UInt32 get_InstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLCJBFLKOJD_GET_INSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLCJBFLKOJD_GET_INSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTrial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTrial { static constexpr ::std::uintptr_t rva = 0xC14F280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTrial"; using Fn = Fn_get_IsTrial; };
    ::System::Boolean get_IsTrial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLCJBFLKOJD_GET_ISTRIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLCJBFLKOJD_GET_ISTRIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::JLCJBFLKOJD*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xC14F2D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::JLCJBFLKOJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLCJBFLKOJD_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::JLCJBFLKOJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLCJBFLKOJD_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::JLCJBFLKOJD* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xC14F360u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLCJBFLKOJD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLCJBFLKOJD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0xC14F5A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLCJBFLKOJD_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLCJBFLKOJD_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PrintMembers(::System::Text::StringBuilder* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::JLCJBFLKOJD*, ::JLCJBFLKOJD*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xC14F670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::JLCJBFLKOJD* a1, ::JLCJBFLKOJD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLCJBFLKOJD_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JLCJBFLKOJD*, ::JLCJBFLKOJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLCJBFLKOJD_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::JLCJBFLKOJD*, ::JLCJBFLKOJD*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xC14F710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::JLCJBFLKOJD* a1, ::JLCJBFLKOJD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLCJBFLKOJD_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JLCJBFLKOJD*, ::JLCJBFLKOJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLCJBFLKOJD_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xC14F7B0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLCJBFLKOJD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLCJBFLKOJD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xC14FB10u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLCJBFLKOJD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLCJBFLKOJD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JLCJBFLKOJD*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xC14FC10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JLCJBFLKOJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLCJBFLKOJD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JLCJBFLKOJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLCJBFLKOJD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JLCJBFLKOJD* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_m_Clone_u_ = ::JLCJBFLKOJD* (*)(void*, const ::MethodInfo*);
    struct Hook_m_Clone_u_ { static constexpr ::std::uintptr_t rva = 0xC14FF50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "<Clone>$"; using Fn = Fn_m_Clone_u_; };
    ::JLCJBFLKOJD* m_Clone_u_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLCJBFLKOJD_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JLCJBFLKOJD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLCJBFLKOJD_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JLCJBFLKOJD* CallVirtual_m_Clone_u_() {
        return ::unitysdk::invoke_virtual<::JLCJBFLKOJD*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLCJBFLKOJD) == 0x18, "JLCJBFLKOJD size mismatch");
static_assert(offsetof(JLCJBFLKOJD, m_IsTrial_k_u_BackingField) == 0x10, "JLCJBFLKOJD.m_IsTrial_k_u_BackingField offset mismatch");
static_assert(offsetof(JLCJBFLKOJD, m_InstanceID_k_u_BackingField) == 0x14, "JLCJBFLKOJD.m_InstanceID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
