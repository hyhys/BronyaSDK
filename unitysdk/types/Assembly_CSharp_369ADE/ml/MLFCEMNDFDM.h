#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/av/AvatarInstanceType.h"

#define MLFCEMNDFDM_CTOR_OFFSET UNITYSDK_OFFSET(0x19340)
#define MLFCEMNDFDM_GET_INSTANCETYPE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define MLFCEMNDFDM_SET_INSTANCETYPE_OFFSET UNITYSDK_OFFSET(0xB540)
#define MLFCEMNDFDM_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xEE50)
#define MLFCEMNDFDM_SET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xFF70)
#define MLFCEMNDFDM_GET_INSTANCESUBID_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define MLFCEMNDFDM_SET_INSTANCESUBID_OFFSET UNITYSDK_OFFSET(0xB2F0)
#define MLFCEMNDFDM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x26370)
#define MLFCEMNDFDM_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x26380)
#define MLFCEMNDFDM_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xC9FA6D0)
#define MLFCEMNDFDM_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xC9FA710)
#define MLFCEMNDFDM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x263A0)
#define MLFCEMNDFDM_EQUALS_OFFSET UNITYSDK_OFFSET(0x263B0)
#define MLFCEMNDFDM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x26420)
#define MLFCEMNDFDM_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x26450)

namespace offsets {
struct MLFCEMNDFDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54092u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InstanceType_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_InstanceID_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_InstanceSubID_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x19340u;
    static constexpr ::std::uintptr_t kRva_get_InstanceType = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_InstanceType = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_InstanceID = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_set_InstanceID = 0xFF70u;
    static constexpr ::std::uintptr_t kRva_get_InstanceSubID = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_set_InstanceSubID = 0xB2F0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x26370u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x26380u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xC9FA6D0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xC9FA710u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x263A0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x263B0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x26420u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x26450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLFCEMNDFDM_TypeDefinitionIndex = 54092u;
#pragma pack(push, 1)
struct MLFCEMNDFDM {
    ::RPG::AvatarSystem::AvatarInstanceType m_InstanceType_k_u_BackingField; // 0x0
    ::System::UInt32 m_InstanceID_k_u_BackingField; // 0x4
    ::System::UInt32 m_InstanceSubID_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::AvatarSystem::AvatarInstanceType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x19340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::AvatarSystem::AvatarInstanceType a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLFCEMNDFDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::AvatarInstanceType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLFCEMNDFDM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_InstanceType = ::RPG::AvatarSystem::AvatarInstanceType (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceType { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstanceType"; using Fn = Fn_get_InstanceType; };
    ::RPG::AvatarSystem::AvatarInstanceType get_InstanceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLFCEMNDFDM_GET_INSTANCETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarInstanceType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLFCEMNDFDM_GET_INSTANCETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InstanceType = ::System::Void (*)(void*, ::RPG::AvatarSystem::AvatarInstanceType, const ::MethodInfo*);
    struct Hook_set_InstanceType { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InstanceType"; using Fn = Fn_set_InstanceType; };
    ::System::Void set_InstanceType(::RPG::AvatarSystem::AvatarInstanceType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLFCEMNDFDM_SET_INSTANCETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::AvatarInstanceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLFCEMNDFDM_SET_INSTANCETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceID { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstanceID"; using Fn = Fn_get_InstanceID; };
    ::System::UInt32 get_InstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLFCEMNDFDM_GET_INSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLFCEMNDFDM_GET_INSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InstanceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InstanceID { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InstanceID"; using Fn = Fn_set_InstanceID; };
    ::System::Void set_InstanceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLFCEMNDFDM_SET_INSTANCEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLFCEMNDFDM_SET_INSTANCEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InstanceSubID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceSubID { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstanceSubID"; using Fn = Fn_get_InstanceSubID; };
    ::System::UInt32 get_InstanceSubID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLFCEMNDFDM_GET_INSTANCESUBID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLFCEMNDFDM_GET_INSTANCESUBID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InstanceSubID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InstanceSubID { static constexpr ::std::uintptr_t rva = 0xB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InstanceSubID"; using Fn = Fn_set_InstanceSubID; };
    ::System::Void set_InstanceSubID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLFCEMNDFDM_SET_INSTANCESUBID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLFCEMNDFDM_SET_INSTANCESUBID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x26370u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLFCEMNDFDM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLFCEMNDFDM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x26380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLFCEMNDFDM_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLFCEMNDFDM_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::MLFCEMNDFDM, ::MLFCEMNDFDM, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xC9FA6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::MLFCEMNDFDM a1, ::MLFCEMNDFDM a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLFCEMNDFDM_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MLFCEMNDFDM, ::MLFCEMNDFDM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLFCEMNDFDM_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::MLFCEMNDFDM, ::MLFCEMNDFDM, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xC9FA710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::MLFCEMNDFDM a1, ::MLFCEMNDFDM a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLFCEMNDFDM_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MLFCEMNDFDM, ::MLFCEMNDFDM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLFCEMNDFDM_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x263A0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLFCEMNDFDM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLFCEMNDFDM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x263B0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLFCEMNDFDM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLFCEMNDFDM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::MLFCEMNDFDM, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x26420u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::MLFCEMNDFDM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLFCEMNDFDM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MLFCEMNDFDM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLFCEMNDFDM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::MLFCEMNDFDM a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::RPG::AvatarSystem::AvatarInstanceType*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x26450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::RPG::AvatarSystem::AvatarInstanceType* a1, ::System::UInt32* a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLFCEMNDFDM_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::AvatarInstanceType*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLFCEMNDFDM_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLFCEMNDFDM) == 0xC, "MLFCEMNDFDM size mismatch");
static_assert(offsetof(MLFCEMNDFDM, m_InstanceType_k_u_BackingField) == 0x0, "MLFCEMNDFDM.m_InstanceType_k_u_BackingField offset mismatch");
static_assert(offsetof(MLFCEMNDFDM, m_InstanceID_k_u_BackingField) == 0x4, "MLFCEMNDFDM.m_InstanceID_k_u_BackingField offset mismatch");
static_assert(offsetof(MLFCEMNDFDM, m_InstanceSubID_k_u_BackingField) == 0x8, "MLFCEMNDFDM.m_InstanceSubID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
