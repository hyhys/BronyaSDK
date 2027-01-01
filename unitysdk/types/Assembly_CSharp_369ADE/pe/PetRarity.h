#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/it/ItemRarity.h"

#define RPG_CLIENT_PET_PETRARITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1001A0)
#define RPG_CLIENT_PET_PETRARITY_EQUALS_OFFSET UNITYSDK_OFFSET(0x1001C0)
#define RPG_CLIENT_PET_PETRARITY_COMPARETO_OFFSET UNITYSDK_OFFSET(0x100250)
#define RPG_CLIENT_PET_PETRARITY_COMPARETO_OFFSET_2 UNITYSDK_OFFSET(0x100290)
#define RPG_CLIENT_PET_PETRARITY_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1002A0)
#define RPG_CLIENT_PET_PETRARITY_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1002B0)
#define RPG_CLIENT_PET_PETRARITY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x100300)
#define RPG_CLIENT_PET_PETRARITY_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xEECF6F0)
#define RPG_CLIENT_PET_PETRARITY_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xEECF800)
#define RPG_CLIENT_PET_PETRARITY_OP_LESSTHAN_OFFSET UNITYSDK_OFFSET(0xEECF910)
#define RPG_CLIENT_PET_PETRARITY_OP_GREATERTHAN_OFFSET UNITYSDK_OFFSET(0xEECF9D0)
#define RPG_CLIENT_PET_PETRARITY_OP_LESSTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0xEECFA90)
#define RPG_CLIENT_PET_PETRARITY_OP_GREATERTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0xEECFB50)
#define RPG_CLIENT_PET_PETRARITY_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define RPG_CLIENT_PET_PETRARITY_GET_TEXTCOLOR_OFFSET UNITYSDK_OFFSET(0x1D40)
#define RPG_CLIENT_PET_PETRARITY_GET_LINECOLOR_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define RPG_CLIENT_PET_PETRARITY_GET_ICONFRAMEBGPATH_OFFSET UNITYSDK_OFFSET(0x9AF0)
#define RPG_CLIENT_PET_PETRARITY_GET_DETAILFRAMEBGPATH_OFFSET UNITYSDK_OFFSET(0xB300)
#define RPG_CLIENT_PET_PETRARITY_GET_STARCOUNT_OFFSET UNITYSDK_OFFSET(0x100310)

namespace RPG::Client::Pet {
namespace offsets {
struct PetRarity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79274u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Value_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_TextColor_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_LineColor_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IconFrameBgPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DetailFrameBgPath_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1001A0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1001C0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x100250u;
    static constexpr int kSlot_CompareTo = 5;
    static constexpr ::std::uintptr_t kRva_CompareTo_2 = 0x100290u;
    static constexpr int kSlot_CompareTo_2 = 6;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1002A0u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1002B0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x100300u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xEECF6F0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xEECF800u;
    static constexpr ::std::uintptr_t kRva_op_LessThan = 0xEECF910u;
    static constexpr ::std::uintptr_t kRva_op_GreaterThan = 0xEECF9D0u;
    static constexpr ::std::uintptr_t kRva_op_LessThanOrEqual = 0xEECFA90u;
    static constexpr ::std::uintptr_t kRva_op_GreaterThanOrEqual = 0xEECFB50u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_TextColor = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_get_LineColor = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_get_IconFrameBgPath = 0x9AF0u;
    static constexpr ::std::uintptr_t kRva_get_DetailFrameBgPath = 0xB300u;
    static constexpr ::std::uintptr_t kRva_get_StarCount = 0x100310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetRarity_TypeDefinitionIndex = 79274u;
#pragma pack(push, 1)
struct PetRarity {
    ::RPG::GameCore::ItemRarity m_Value_k_u_BackingField; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* m_TextColor_k_u_BackingField; // 0x8
    ::System::String* m_LineColor_k_u_BackingField; // 0x10
    ::System::String* m_IconFrameBgPath_k_u_BackingField; // 0x18
    ::System::String* m_DetailFrameBgPath_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ItemRarity, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1001A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ItemRarity a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETRARITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ItemRarity, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETRARITY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::Pet::PetRarity, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1001C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::Pet::PetRarity a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETRARITY_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Pet::PetRarity, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETRARITY_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::Pet::PetRarity a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::Pet::PetRarity, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x100250u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::Pet::PetRarity a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETRARITY_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::Pet::PetRarity, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETRARITY_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::Pet::PetRarity a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CompareTo_2 = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CompareTo_2 { static constexpr ::std::uintptr_t rva = 0x100290u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo_2; };
    ::System::Int32 CompareTo_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETRARITY_COMPARETO_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETRARITY_COMPARETO_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1002A0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETRARITY_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETRARITY_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1002B0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETRARITY_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETRARITY_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x100300u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETRARITY_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETRARITY_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::RPG::Client::Pet::PetRarity, ::RPG::Client::Pet::PetRarity, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xEECF6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::RPG::Client::Pet::PetRarity a1, ::RPG::Client::Pet::PetRarity a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETRARITY_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::Pet::PetRarity, ::RPG::Client::Pet::PetRarity, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETRARITY_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::RPG::Client::Pet::PetRarity, ::RPG::Client::Pet::PetRarity, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xEECF800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::RPG::Client::Pet::PetRarity a1, ::RPG::Client::Pet::PetRarity a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETRARITY_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::Pet::PetRarity, ::RPG::Client::Pet::PetRarity, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETRARITY_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_LessThan = ::System::Boolean (*)(::RPG::Client::Pet::PetRarity, ::RPG::Client::Pet::PetRarity, const ::MethodInfo*);
    struct Hook_op_LessThan { static constexpr ::std::uintptr_t rva = 0xEECF910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_LessThan"; using Fn = Fn_op_LessThan; };
    static ::System::Boolean op_LessThan(::RPG::Client::Pet::PetRarity a1, ::RPG::Client::Pet::PetRarity a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETRARITY_OP_LESSTHAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::Pet::PetRarity, ::RPG::Client::Pet::PetRarity, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETRARITY_OP_LESSTHAN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_GreaterThan = ::System::Boolean (*)(::RPG::Client::Pet::PetRarity, ::RPG::Client::Pet::PetRarity, const ::MethodInfo*);
    struct Hook_op_GreaterThan { static constexpr ::std::uintptr_t rva = 0xEECF9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_GreaterThan"; using Fn = Fn_op_GreaterThan; };
    static ::System::Boolean op_GreaterThan(::RPG::Client::Pet::PetRarity a1, ::RPG::Client::Pet::PetRarity a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETRARITY_OP_GREATERTHAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::Pet::PetRarity, ::RPG::Client::Pet::PetRarity, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETRARITY_OP_GREATERTHAN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_LessThanOrEqual = ::System::Boolean (*)(::RPG::Client::Pet::PetRarity, ::RPG::Client::Pet::PetRarity, const ::MethodInfo*);
    struct Hook_op_LessThanOrEqual { static constexpr ::std::uintptr_t rva = 0xEECFA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_LessThanOrEqual"; using Fn = Fn_op_LessThanOrEqual; };
    static ::System::Boolean op_LessThanOrEqual(::RPG::Client::Pet::PetRarity a1, ::RPG::Client::Pet::PetRarity a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETRARITY_OP_LESSTHANOREQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::Pet::PetRarity, ::RPG::Client::Pet::PetRarity, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETRARITY_OP_LESSTHANOREQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_GreaterThanOrEqual = ::System::Boolean (*)(::RPG::Client::Pet::PetRarity, ::RPG::Client::Pet::PetRarity, const ::MethodInfo*);
    struct Hook_op_GreaterThanOrEqual { static constexpr ::std::uintptr_t rva = 0xEECFB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_GreaterThanOrEqual"; using Fn = Fn_op_GreaterThanOrEqual; };
    static ::System::Boolean op_GreaterThanOrEqual(::RPG::Client::Pet::PetRarity a1, ::RPG::Client::Pet::PetRarity a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETRARITY_OP_GREATERTHANOREQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::Pet::PetRarity, ::RPG::Client::Pet::PetRarity, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETRARITY_OP_GREATERTHANOREQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_Value = ::RPG::GameCore::ItemRarity (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::RPG::GameCore::ItemRarity get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETRARITY_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ItemRarity (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETRARITY_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextColor = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextColor { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextColor"; using Fn = Fn_get_TextColor; };
    ::System::String* get_TextColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETRARITY_GET_TEXTCOLOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETRARITY_GET_TEXTCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LineColor = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LineColor { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LineColor"; using Fn = Fn_get_LineColor; };
    ::System::String* get_LineColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETRARITY_GET_LINECOLOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETRARITY_GET_LINECOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconFrameBgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconFrameBgPath { static constexpr ::std::uintptr_t rva = 0x9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconFrameBgPath"; using Fn = Fn_get_IconFrameBgPath; };
    ::System::String* get_IconFrameBgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETRARITY_GET_ICONFRAMEBGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETRARITY_GET_ICONFRAMEBGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DetailFrameBgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DetailFrameBgPath { static constexpr ::std::uintptr_t rva = 0xB300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DetailFrameBgPath"; using Fn = Fn_get_DetailFrameBgPath; };
    ::System::String* get_DetailFrameBgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETRARITY_GET_DETAILFRAMEBGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETRARITY_GET_DETAILFRAMEBGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StarCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StarCount { static constexpr ::std::uintptr_t rva = 0x100310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StarCount"; using Fn = Fn_get_StarCount; };
    ::System::UInt32 get_StarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETRARITY_GET_STARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETRARITY_GET_STARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetRarity) == 0x28, "PetRarity size mismatch");
static_assert(offsetof(PetRarity, m_Value_k_u_BackingField) == 0x0, "PetRarity.m_Value_k_u_BackingField offset mismatch");
static_assert(offsetof(PetRarity, m_TextColor_k_u_BackingField) == 0x8, "PetRarity.m_TextColor_k_u_BackingField offset mismatch");
static_assert(offsetof(PetRarity, m_LineColor_k_u_BackingField) == 0x10, "PetRarity.m_LineColor_k_u_BackingField offset mismatch");
static_assert(offsetof(PetRarity, m_IconFrameBgPath_k_u_BackingField) == 0x18, "PetRarity.m_IconFrameBgPath_k_u_BackingField offset mismatch");
static_assert(offsetof(PetRarity, m_DetailFrameBgPath_k_u_BackingField) == 0x20, "PetRarity.m_DetailFrameBgPath_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet
