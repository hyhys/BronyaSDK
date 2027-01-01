#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BlindBoxPetIdentifierExtra.h"

#define RPG_CLIENT_PET_PETIDENTIFIER_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define RPG_CLIENT_PET_PETIDENTIFIER_GET_PETID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define RPG_CLIENT_PET_PETIDENTIFIER_SET_PETID_OFFSET UNITYSDK_OFFSET(0xB540)
#define RPG_CLIENT_PET_PETIDENTIFIER_GET_BLINDBOXEXTRA_OFFSET UNITYSDK_OFFSET(0xEE50)
#define RPG_CLIENT_PET_PETIDENTIFIER_SET_BLINDBOXEXTRA_OFFSET UNITYSDK_OFFSET(0xFF70)
#define RPG_CLIENT_PET_PETIDENTIFIER_NORMAL_OFFSET UNITYSDK_OFFSET(0xEEC1B00)
#define RPG_CLIENT_PET_PETIDENTIFIER_BLINDBOX_OFFSET UNITYSDK_OFFSET(0xEEBB7C0)
#define RPG_CLIENT_PET_PETIDENTIFIER_BLINDBOXDEFAULTAPPEARANCE_OFFSET UNITYSDK_OFFSET(0xEEC2F80)
#define RPG_CLIENT_PET_PETIDENTIFIER_TOSTRING_OFFSET UNITYSDK_OFFSET(0xFFEB0)
#define RPG_CLIENT_PET_PETIDENTIFIER_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0xFFEC0)
#define RPG_CLIENT_PET_PETIDENTIFIER_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xEEC3250)
#define RPG_CLIENT_PET_PETIDENTIFIER_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xEEC3270)
#define RPG_CLIENT_PET_PETIDENTIFIER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xFFEE0)
#define RPG_CLIENT_PET_PETIDENTIFIER_EQUALS_OFFSET UNITYSDK_OFFSET(0xFFEF0)
#define RPG_CLIENT_PET_PETIDENTIFIER_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xFFF50)
#define RPG_CLIENT_PET_PETIDENTIFIER_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x10000)

namespace RPG::Client::Pet {
namespace offsets {
struct PetIdentifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79250u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PetId_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_BlindBoxExtra_k_u_BackingField = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
    static constexpr ::std::uintptr_t kRva_get_PetId = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_PetId = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_BlindBoxExtra = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_set_BlindBoxExtra = 0xFF70u;
    static constexpr ::std::uintptr_t kRva_Normal = 0xEEC1B00u;
    static constexpr ::std::uintptr_t kRva_BlindBox = 0xEEBB7C0u;
    static constexpr ::std::uintptr_t kRva_BlindBoxDefaultAppearance = 0xEEC2F80u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xFFEB0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0xFFEC0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xEEC3250u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xEEC3270u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xFFEE0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0xFFEF0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xFFF50u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x10000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetIdentifier_TypeDefinitionIndex = 79250u;
#pragma pack(push, 1)
struct PetIdentifier {
    ::System::UInt32 m_PetId_k_u_BackingField; // 0x0
    ::RPG::Client::Pet::BlindBoxPetIdentifierExtra m_BlindBoxExtra_k_u_BackingField; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::Pet::BlindBoxPetIdentifierExtra, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::Pet::BlindBoxPetIdentifierExtra a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETIDENTIFIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::Pet::BlindBoxPetIdentifierExtra, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETIDENTIFIER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_PetId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PetId { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PetId"; using Fn = Fn_get_PetId; };
    ::System::UInt32 get_PetId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETIDENTIFIER_GET_PETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETIDENTIFIER_GET_PETID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PetId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PetId { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PetId"; using Fn = Fn_set_PetId; };
    ::System::Void set_PetId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETIDENTIFIER_SET_PETID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETIDENTIFIER_SET_PETID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BlindBoxExtra = ::RPG::Client::Pet::BlindBoxPetIdentifierExtra (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlindBoxExtra { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlindBoxExtra"; using Fn = Fn_get_BlindBoxExtra; };
    ::RPG::Client::Pet::BlindBoxPetIdentifierExtra get_BlindBoxExtra(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETIDENTIFIER_GET_BLINDBOXEXTRA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::BlindBoxPetIdentifierExtra (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETIDENTIFIER_GET_BLINDBOXEXTRA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BlindBoxExtra = ::System::Void (*)(void*, ::RPG::Client::Pet::BlindBoxPetIdentifierExtra, const ::MethodInfo*);
    struct Hook_set_BlindBoxExtra { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BlindBoxExtra"; using Fn = Fn_set_BlindBoxExtra; };
    ::System::Void set_BlindBoxExtra(::RPG::Client::Pet::BlindBoxPetIdentifierExtra a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETIDENTIFIER_SET_BLINDBOXEXTRA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Pet::BlindBoxPetIdentifierExtra, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETIDENTIFIER_SET_BLINDBOXEXTRA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Normal = ::RPG::Client::Pet::PetIdentifier (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Normal { static constexpr ::std::uintptr_t rva = 0xEEC1B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Normal"; using Fn = Fn_Normal; };
    static ::RPG::Client::Pet::PetIdentifier Normal(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETIDENTIFIER_NORMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::PetIdentifier (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETIDENTIFIER_NORMAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BlindBox = ::RPG::Client::Pet::PetIdentifier (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BlindBox { static constexpr ::std::uintptr_t rva = 0xEEBB7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlindBox"; using Fn = Fn_BlindBox; };
    static ::RPG::Client::Pet::PetIdentifier BlindBox(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETIDENTIFIER_BLINDBOX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::PetIdentifier (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETIDENTIFIER_BLINDBOX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BlindBoxDefaultAppearance = ::RPG::Client::Pet::PetIdentifier (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BlindBoxDefaultAppearance { static constexpr ::std::uintptr_t rva = 0xEEC2F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlindBoxDefaultAppearance"; using Fn = Fn_BlindBoxDefaultAppearance; };
    static ::RPG::Client::Pet::PetIdentifier BlindBoxDefaultAppearance(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETIDENTIFIER_BLINDBOXDEFAULTAPPEARANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::PetIdentifier (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETIDENTIFIER_BLINDBOXDEFAULTAPPEARANCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xFFEB0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETIDENTIFIER_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETIDENTIFIER_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0xFFEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETIDENTIFIER_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETIDENTIFIER_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::RPG::Client::Pet::PetIdentifier, ::RPG::Client::Pet::PetIdentifier, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xEEC3250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::RPG::Client::Pet::PetIdentifier a1, ::RPG::Client::Pet::PetIdentifier a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETIDENTIFIER_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::Pet::PetIdentifier, ::RPG::Client::Pet::PetIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETIDENTIFIER_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::RPG::Client::Pet::PetIdentifier, ::RPG::Client::Pet::PetIdentifier, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xEEC3270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::RPG::Client::Pet::PetIdentifier a1, ::RPG::Client::Pet::PetIdentifier a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETIDENTIFIER_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::Pet::PetIdentifier, ::RPG::Client::Pet::PetIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETIDENTIFIER_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xFFEE0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETIDENTIFIER_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETIDENTIFIER_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xFFEF0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETIDENTIFIER_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETIDENTIFIER_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::RPG::Client::Pet::PetIdentifier, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xFFF50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::RPG::Client::Pet::PetIdentifier a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETIDENTIFIER_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Pet::PetIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETIDENTIFIER_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::RPG::Client::Pet::PetIdentifier a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::System::UInt32*, ::RPG::Client::Pet::BlindBoxPetIdentifierExtra*, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x10000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::System::UInt32* a1, ::RPG::Client::Pet::BlindBoxPetIdentifierExtra* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETIDENTIFIER_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32*, ::RPG::Client::Pet::BlindBoxPetIdentifierExtra*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETIDENTIFIER_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetIdentifier) == 0x8, "PetIdentifier size mismatch");
static_assert(offsetof(PetIdentifier, m_PetId_k_u_BackingField) == 0x0, "PetIdentifier.m_PetId_k_u_BackingField offset mismatch");
static_assert(offsetof(PetIdentifier, m_BlindBoxExtra_k_u_BackingField) == 0x4, "PetIdentifier.m_BlindBoxExtra_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet
