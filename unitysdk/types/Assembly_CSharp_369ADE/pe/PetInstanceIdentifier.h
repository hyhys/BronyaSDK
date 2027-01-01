#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetType.h"

#define RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_CTOR_OFFSET UNITYSDK_OFFSET(0xEB90)
#define RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_CCTOR_OFFSET UNITYSDK_OFFSET(0xEEC3F10)
#define RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_GET_PETTYPE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_SET_PETTYPE_OFFSET UNITYSDK_OFFSET(0xB540)
#define RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_GET_ID_OFFSET UNITYSDK_OFFSET(0x1D40)
#define RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_SET_ID_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_NORMAL_OFFSET UNITYSDK_OFFSET(0xEEC2900)
#define RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_BLINDBOX_OFFSET UNITYSDK_OFFSET(0xEEBCF20)
#define RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_TOSTRING_OFFSET UNITYSDK_OFFSET(0xFFF60)
#define RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0xFFF70)
#define RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xEEC3AB0)
#define RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xEEC3B10)
#define RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xFFF90)
#define RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_EQUALS_OFFSET UNITYSDK_OFFSET(0xFFFA0)
#define RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xFFFE0)
#define RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x100000)

namespace RPG::Client::Pet {
namespace offsets {
struct PetInstanceIdentifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79253u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PetType_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Id_k_u_BackingField = 0x8u;
    static constexpr ::std::uint32_t kStatic_Invalid = 0x96D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEEC3F10u;
    static constexpr ::std::uintptr_t kRva_get_PetType = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_PetType = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_Id = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_set_Id = 0x9AC0u;
    static constexpr ::std::uintptr_t kRva_Normal = 0xEEC2900u;
    static constexpr ::std::uintptr_t kRva_BlindBox = 0xEEBCF20u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xFFF60u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0xFFF70u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xEEC3AB0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xEEC3B10u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xFFF90u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0xFFFA0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xFFFE0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x100000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetInstanceIdentifier_TypeDefinitionIndex = 79253u;
#pragma pack(push, 1)
struct PetInstanceIdentifier {
    ::RPG::Client::Pet::PetType m_PetType_k_u_BackingField; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::UInt64 m_Id_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::Pet::PetInstanceIdentifier* StaticGet_Invalid() noexcept {
        return reinterpret_cast<::RPG::Client::Pet::PetInstanceIdentifier*>(::Il2CppClass::GetStaticFieldFromIndex(PetInstanceIdentifier_TypeDefinitionIndex, 0x96D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Pet::PetType, ::System::UInt64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Pet::PetType a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Pet::PetType, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEEC3F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_PetType = ::RPG::Client::Pet::PetType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PetType { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PetType"; using Fn = Fn_get_PetType; };
    ::RPG::Client::Pet::PetType get_PetType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_GET_PETTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::PetType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_GET_PETTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PetType = ::System::Void (*)(void*, ::RPG::Client::Pet::PetType, const ::MethodInfo*);
    struct Hook_set_PetType { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PetType"; using Fn = Fn_set_PetType; };
    ::System::Void set_PetType(::RPG::Client::Pet::PetType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_SET_PETTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Pet::PetType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_SET_PETTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Id = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Id { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Id"; using Fn = Fn_get_Id; };
    ::System::UInt64 get_Id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Id = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_Id { static constexpr ::std::uintptr_t rva = 0x9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Id"; using Fn = Fn_set_Id; };
    ::System::Void set_Id(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Normal = ::RPG::Client::Pet::PetInstanceIdentifier (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Normal { static constexpr ::std::uintptr_t rva = 0xEEC2900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Normal"; using Fn = Fn_Normal; };
    static ::RPG::Client::Pet::PetInstanceIdentifier Normal(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_NORMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::PetInstanceIdentifier (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_NORMAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BlindBox = ::RPG::Client::Pet::PetInstanceIdentifier (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_BlindBox { static constexpr ::std::uintptr_t rva = 0xEEBCF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlindBox"; using Fn = Fn_BlindBox; };
    static ::RPG::Client::Pet::PetInstanceIdentifier BlindBox(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_BLINDBOX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::PetInstanceIdentifier (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_BLINDBOX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xFFF60u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0xFFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::RPG::Client::Pet::PetInstanceIdentifier, ::RPG::Client::Pet::PetInstanceIdentifier, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xEEC3AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::RPG::Client::Pet::PetInstanceIdentifier a1, ::RPG::Client::Pet::PetInstanceIdentifier a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::Pet::PetInstanceIdentifier, ::RPG::Client::Pet::PetInstanceIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::RPG::Client::Pet::PetInstanceIdentifier, ::RPG::Client::Pet::PetInstanceIdentifier, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xEEC3B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::RPG::Client::Pet::PetInstanceIdentifier a1, ::RPG::Client::Pet::PetInstanceIdentifier a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::Pet::PetInstanceIdentifier, ::RPG::Client::Pet::PetInstanceIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xFFF90u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xFFFA0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::RPG::Client::Pet::PetInstanceIdentifier, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xFFFE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::RPG::Client::Pet::PetInstanceIdentifier a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Pet::PetInstanceIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::RPG::Client::Pet::PetInstanceIdentifier a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::RPG::Client::Pet::PetType*, ::System::UInt64*, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x100000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::RPG::Client::Pet::PetType* a1, ::System::UInt64* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Pet::PetType*, ::System::UInt64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETINSTANCEIDENTIFIER_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetInstanceIdentifier) == 0x10, "PetInstanceIdentifier size mismatch");
static_assert(offsetof(PetInstanceIdentifier, m_PetType_k_u_BackingField) == 0x0, "PetInstanceIdentifier.m_PetType_k_u_BackingField offset mismatch");
static_assert(offsetof(PetInstanceIdentifier, m_Id_k_u_BackingField) == 0x8, "PetInstanceIdentifier.m_Id_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet
