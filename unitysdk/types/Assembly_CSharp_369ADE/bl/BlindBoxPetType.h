#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BlindBoxPetKind.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPE_CTOR_OFFSET UNITYSDK_OFFSET(0xFFBF0)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPE_CCTOR_OFFSET UNITYSDK_OFFSET(0xEEBE510)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0xFFC10)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xFFC90)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xFFCA0)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPE_TOSTRING_OFFSET UNITYSDK_OFFSET(0xFFCF0)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xEEBE320)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xEEBE400)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x2A160)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPE_GET_SORTORDER_OFFSET UNITYSDK_OFFSET(0x15E30)

namespace RPG::Client::Pet::BlindBox {
namespace offsets {
struct BlindBoxPetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79308u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Value_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_SortOrder_k_u_BackingField = 0x18u;
    static constexpr ::std::uint32_t kStatic_None = 0xE8F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFFBF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEEBE510u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xFFC10u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xFFC90u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xFFCA0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0xFFCF0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xEEBE320u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xEEBE400u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x2A160u;
    static constexpr ::std::uintptr_t kRva_get_SortOrder = 0x15E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxPetType_TypeDefinitionIndex = 79308u;
#pragma pack(push, 1)
struct BlindBoxPetType {
    ::RPG::Client::Pet::BlindBox::BlindBoxPetKind m_Value_k_u_BackingField; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x8
    ::System::Int32 m_SortOrder_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::Pet::BlindBox::BlindBoxPetType* StaticGet_None() noexcept {
        return reinterpret_cast<::RPG::Client::Pet::BlindBox::BlindBoxPetType*>(::Il2CppClass::GetStaticFieldFromIndex(BlindBoxPetType_TypeDefinitionIndex, 0xE8F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Pet::BlindBox::BlindBoxPetKind, ::RPG::Client::TextID, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFFBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Pet::BlindBox::BlindBoxPetKind a1, ::RPG::Client::TextID a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Pet::BlindBox::BlindBoxPetKind, ::RPG::Client::TextID, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEEBE510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::Pet::BlindBox::BlindBoxPetType, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xFFC10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::Pet::BlindBox::BlindBoxPetType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Pet::BlindBox::BlindBoxPetType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::Pet::BlindBox::BlindBoxPetType a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xFFC90u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xFFCA0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xFFCF0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::RPG::Client::Pet::BlindBox::BlindBoxPetType, ::RPG::Client::Pet::BlindBox::BlindBoxPetType, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xEEBE320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::RPG::Client::Pet::BlindBox::BlindBoxPetType a1, ::RPG::Client::Pet::BlindBox::BlindBoxPetType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPE_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::Pet::BlindBox::BlindBoxPetType, ::RPG::Client::Pet::BlindBox::BlindBoxPetType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPE_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::RPG::Client::Pet::BlindBox::BlindBoxPetType, ::RPG::Client::Pet::BlindBox::BlindBoxPetType, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xEEBE400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::RPG::Client::Pet::BlindBox::BlindBoxPetType a1, ::RPG::Client::Pet::BlindBox::BlindBoxPetType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPE_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::Pet::BlindBox::BlindBoxPetType, ::RPG::Client::Pet::BlindBox::BlindBoxPetType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPE_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_Value = ::RPG::Client::Pet::BlindBox::BlindBoxPetKind (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::RPG::Client::Pet::BlindBox::BlindBoxPetKind get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPE_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::BlindBox::BlindBoxPetKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPE_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x2A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPE_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SortOrder = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortOrder { static constexpr ::std::uintptr_t rva = 0x15E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SortOrder"; using Fn = Fn_get_SortOrder; };
    ::System::Int32 get_SortOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPE_GET_SORTORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPE_GET_SORTORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxPetType) == 0x20, "BlindBoxPetType size mismatch");
static_assert(offsetof(BlindBoxPetType, m_Value_k_u_BackingField) == 0x0, "BlindBoxPetType.m_Value_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxPetType, m_Name_k_u_BackingField) == 0x8, "BlindBoxPetType.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxPetType, m_SortOrder_k_u_BackingField) == 0x18, "BlindBoxPetType.m_SortOrder_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet::BlindBox
