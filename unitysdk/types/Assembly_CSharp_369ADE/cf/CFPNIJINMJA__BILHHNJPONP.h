#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CFPNIJINMJA_BILHHNJPONP_CTOR_OFFSET UNITYSDK_OFFSET(0xDFFFFE0)
#define CFPNIJINMJA_BILHHNJPONP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE000F90)
#define CFPNIJINMJA_BILHHNJPONP_GET_EQUALITYCONTRACT_OFFSET UNITYSDK_OFFSET(0xDFFFFF0)
#define CFPNIJINMJA_BILHHNJPONP_GET_DAMAGEDHPPERCENT_OFFSET UNITYSDK_OFFSET(0xE000020)
#define CFPNIJINMJA_BILHHNJPONP_SET_DAMAGEDHPPERCENT_OFFSET UNITYSDK_OFFSET(0xE000030)
#define CFPNIJINMJA_BILHHNJPONP_GET_DAMAGESCORE_OFFSET UNITYSDK_OFFSET(0xE000040)
#define CFPNIJINMJA_BILHHNJPONP_SET_DAMAGESCORE_OFFSET UNITYSDK_OFFSET(0xE000050)
#define CFPNIJINMJA_BILHHNJPONP_GET_ACTIONSCORE_OFFSET UNITYSDK_OFFSET(0xE000060)
#define CFPNIJINMJA_BILHHNJPONP_SET_ACTIONSCORE_OFFSET UNITYSDK_OFFSET(0xE000070)
#define CFPNIJINMJA_BILHHNJPONP_TOSTRING_OFFSET UNITYSDK_OFFSET(0xE000080)
#define CFPNIJINMJA_BILHHNJPONP_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0xE0002C0)
#define CFPNIJINMJA_BILHHNJPONP_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xE0003E0)
#define CFPNIJINMJA_BILHHNJPONP_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xE000480)
#define CFPNIJINMJA_BILHHNJPONP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xE000520)
#define CFPNIJINMJA_BILHHNJPONP_EQUALS_OFFSET UNITYSDK_OFFSET(0xE0009B0)
#define CFPNIJINMJA_BILHHNJPONP_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xE000AB0)
#define CFPNIJINMJA_BILHHNJPONP_CLONE_OFFSET UNITYSDK_OFFSET(0xE000F20)
#define CFPNIJINMJA_BILHHNJPONP_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0xE000FC0)

namespace offsets {
struct CFPNIJINMJA__BILHHNJPONP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87061u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DamagedHpPercent_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ActionScore_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_DamageScore_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFFFFE0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE000F90u;
    static constexpr ::std::uintptr_t kRva_get_EqualityContract = 0xDFFFFF0u;
    static constexpr int kSlot_get_EqualityContract = 5;
    static constexpr ::std::uintptr_t kRva_get_DamagedHpPercent = 0xE000020u;
    static constexpr ::std::uintptr_t kRva_set_DamagedHpPercent = 0xE000030u;
    static constexpr ::std::uintptr_t kRva_get_DamageScore = 0xE000040u;
    static constexpr ::std::uintptr_t kRva_set_DamageScore = 0xE000050u;
    static constexpr ::std::uintptr_t kRva_get_ActionScore = 0xE000060u;
    static constexpr ::std::uintptr_t kRva_set_ActionScore = 0xE000070u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xE000080u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0xE0002C0u;
    static constexpr int kSlot_PrintMembers = 6;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xE0003E0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xE000480u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xE000520u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0xE0009B0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xE000AB0u;
    static constexpr int kSlot_Equals_2 = 7;
    static constexpr ::std::uintptr_t kRva_m_Clone_u_ = 0xE000F20u;
    static constexpr int kSlot_m_Clone_u_ = 8;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0xE000FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFPNIJINMJA__BILHHNJPONP_TypeDefinitionIndex = 87061u;
#pragma pack(push, 1)
class CFPNIJINMJA__BILHHNJPONP : public ::Il2CppObject {
public:
    ::System::Int32 m_DamagedHpPercent_k_u_BackingField; // 0x10
    ::std::uint8_t m_ActionScore_k_u_BackingField[0x8]; // 0x14 (opaque: System.Nullable<System.Int32>)
    ::System::Int32 m_DamageScore_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFFFFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPNIJINMJA_BILHHNJPONP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPNIJINMJA_BILHHNJPONP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::CFPNIJINMJA__BILHHNJPONP*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE000F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::CFPNIJINMJA__BILHHNJPONP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPNIJINMJA_BILHHNJPONP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CFPNIJINMJA__BILHHNJPONP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPNIJINMJA_BILHHNJPONP_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EqualityContract = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EqualityContract { static constexpr ::std::uintptr_t rva = 0xDFFFFF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_EqualityContract"; using Fn = Fn_get_EqualityContract; };
    ::System::Type* get_EqualityContract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPNIJINMJA_BILHHNJPONP_GET_EQUALITYCONTRACT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPNIJINMJA_BILHHNJPONP_GET_EQUALITYCONTRACT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_EqualityContract() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_DamagedHpPercent = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamagedHpPercent { static constexpr ::std::uintptr_t rva = 0xE000020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamagedHpPercent"; using Fn = Fn_get_DamagedHpPercent; };
    ::System::Int32 get_DamagedHpPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPNIJINMJA_BILHHNJPONP_GET_DAMAGEDHPPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPNIJINMJA_BILHHNJPONP_GET_DAMAGEDHPPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DamagedHpPercent = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_DamagedHpPercent { static constexpr ::std::uintptr_t rva = 0xE000030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamagedHpPercent"; using Fn = Fn_set_DamagedHpPercent; };
    ::System::Void set_DamagedHpPercent(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPNIJINMJA_BILHHNJPONP_SET_DAMAGEDHPPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPNIJINMJA_BILHHNJPONP_SET_DAMAGEDHPPERCENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DamageScore = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageScore { static constexpr ::std::uintptr_t rva = 0xE000040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageScore"; using Fn = Fn_get_DamageScore; };
    ::System::Int32 get_DamageScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPNIJINMJA_BILHHNJPONP_GET_DAMAGESCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPNIJINMJA_BILHHNJPONP_GET_DAMAGESCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DamageScore = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_DamageScore { static constexpr ::std::uintptr_t rva = 0xE000050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamageScore"; using Fn = Fn_set_DamageScore; };
    ::System::Void set_DamageScore(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPNIJINMJA_BILHHNJPONP_SET_DAMAGESCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPNIJINMJA_BILHHNJPONP_SET_DAMAGESCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActionScore = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionScore { static constexpr ::std::uintptr_t rva = 0xE000060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionScore"; using Fn = Fn_get_ActionScore; };
    ::Il2CppObject* get_ActionScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPNIJINMJA_BILHHNJPONP_GET_ACTIONSCORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPNIJINMJA_BILHHNJPONP_GET_ACTIONSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActionScore = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ActionScore { static constexpr ::std::uintptr_t rva = 0xE000070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActionScore"; using Fn = Fn_set_ActionScore; };
    ::System::Void set_ActionScore(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPNIJINMJA_BILHHNJPONP_SET_ACTIONSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPNIJINMJA_BILHHNJPONP_SET_ACTIONSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xE000080u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPNIJINMJA_BILHHNJPONP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPNIJINMJA_BILHHNJPONP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0xE0002C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPNIJINMJA_BILHHNJPONP_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPNIJINMJA_BILHHNJPONP_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PrintMembers(::System::Text::StringBuilder* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::CFPNIJINMJA__BILHHNJPONP*, ::CFPNIJINMJA__BILHHNJPONP*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xE0003E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::CFPNIJINMJA__BILHHNJPONP* a1, ::CFPNIJINMJA__BILHHNJPONP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPNIJINMJA_BILHHNJPONP_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CFPNIJINMJA__BILHHNJPONP*, ::CFPNIJINMJA__BILHHNJPONP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPNIJINMJA_BILHHNJPONP_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::CFPNIJINMJA__BILHHNJPONP*, ::CFPNIJINMJA__BILHHNJPONP*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xE000480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::CFPNIJINMJA__BILHHNJPONP* a1, ::CFPNIJINMJA__BILHHNJPONP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPNIJINMJA_BILHHNJPONP_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CFPNIJINMJA__BILHHNJPONP*, ::CFPNIJINMJA__BILHHNJPONP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPNIJINMJA_BILHHNJPONP_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xE000520u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPNIJINMJA_BILHHNJPONP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPNIJINMJA_BILHHNJPONP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xE0009B0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPNIJINMJA_BILHHNJPONP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPNIJINMJA_BILHHNJPONP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::CFPNIJINMJA__BILHHNJPONP*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xE000AB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::CFPNIJINMJA__BILHHNJPONP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPNIJINMJA_BILHHNJPONP_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CFPNIJINMJA__BILHHNJPONP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPNIJINMJA_BILHHNJPONP_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::CFPNIJINMJA__BILHHNJPONP* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_m_Clone_u_ = ::CFPNIJINMJA__BILHHNJPONP* (*)(void*, const ::MethodInfo*);
    struct Hook_m_Clone_u_ { static constexpr ::std::uintptr_t rva = 0xE000F20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "<Clone>$"; using Fn = Fn_m_Clone_u_; };
    ::CFPNIJINMJA__BILHHNJPONP* m_Clone_u_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPNIJINMJA_BILHHNJPONP_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CFPNIJINMJA__BILHHNJPONP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPNIJINMJA_BILHHNJPONP_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CFPNIJINMJA__BILHHNJPONP* CallVirtual_m_Clone_u_() {
        return ::unitysdk::invoke_virtual<::CFPNIJINMJA__BILHHNJPONP*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::System::Int32*, ::System::Int32*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0xE000FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::System::Int32* a1, ::System::Int32* a2, ::Il2CppObject** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPNIJINMJA_BILHHNJPONP_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32*, ::System::Int32*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPNIJINMJA_BILHHNJPONP_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFPNIJINMJA__BILHHNJPONP) == 0x20, "CFPNIJINMJA__BILHHNJPONP size mismatch");
static_assert(offsetof(CFPNIJINMJA__BILHHNJPONP, m_DamagedHpPercent_k_u_BackingField) == 0x10, "CFPNIJINMJA__BILHHNJPONP.m_DamagedHpPercent_k_u_BackingField offset mismatch");
static_assert(offsetof(CFPNIJINMJA__BILHHNJPONP, m_ActionScore_k_u_BackingField) == 0x14, "CFPNIJINMJA__BILHHNJPONP.m_ActionScore_k_u_BackingField offset mismatch");
static_assert(offsetof(CFPNIJINMJA__BILHHNJPONP, m_DamageScore_k_u_BackingField) == 0x1C, "CFPNIJINMJA__BILHHNJPONP.m_DamageScore_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
