#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LICGOGNGGID_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define LICGOGNGGID_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define LICGOGNGGID_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0xB540)
#define LICGOGNGGID_GET_TEAMID_OFFSET UNITYSDK_OFFSET(0xEE50)
#define LICGOGNGGID_SET_TEAMID_OFFSET UNITYSDK_OFFSET(0xFF70)
#define LICGOGNGGID_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20EF0)
#define LICGOGNGGID_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x20F00)
#define LICGOGNGGID_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xC6BE0D0)
#define LICGOGNGGID_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xC6BE0F0)
#define LICGOGNGGID_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20F20)
#define LICGOGNGGID_EQUALS_OFFSET UNITYSDK_OFFSET(0x20F30)
#define LICGOGNGGID_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20F90)
#define LICGOGNGGID_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x10000)

namespace offsets {
struct LICGOGNGGID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71240u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_TeamID_k_u_BackingField = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_AvatarID = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_TeamID = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_set_TeamID = 0xFF70u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20EF0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x20F00u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xC6BE0D0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xC6BE0F0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20F20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20F30u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20F90u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x10000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LICGOGNGGID_TypeDefinitionIndex = 71240u;
#pragma pack(push, 1)
struct LICGOGNGGID {
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x0
    ::System::UInt32 m_TeamID_k_u_BackingField; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LICGOGNGGID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LICGOGNGGID_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LICGOGNGGID_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LICGOGNGGID_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarID { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarID"; using Fn = Fn_set_AvatarID; };
    ::System::Void set_AvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LICGOGNGGID_SET_AVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LICGOGNGGID_SET_AVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamID { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamID"; using Fn = Fn_get_TeamID; };
    ::System::UInt32 get_TeamID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LICGOGNGGID_GET_TEAMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LICGOGNGGID_GET_TEAMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TeamID { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamID"; using Fn = Fn_set_TeamID; };
    ::System::Void set_TeamID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LICGOGNGGID_SET_TEAMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LICGOGNGGID_SET_TEAMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20EF0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LICGOGNGGID_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LICGOGNGGID_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x20F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LICGOGNGGID_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LICGOGNGGID_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::LICGOGNGGID, ::LICGOGNGGID, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xC6BE0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::LICGOGNGGID a1, ::LICGOGNGGID a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LICGOGNGGID_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::LICGOGNGGID, ::LICGOGNGGID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LICGOGNGGID_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::LICGOGNGGID, ::LICGOGNGGID, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xC6BE0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::LICGOGNGGID a1, ::LICGOGNGGID a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LICGOGNGGID_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::LICGOGNGGID, ::LICGOGNGGID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LICGOGNGGID_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20F20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LICGOGNGGID_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LICGOGNGGID_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20F30u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LICGOGNGGID_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LICGOGNGGID_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::LICGOGNGGID, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20F90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::LICGOGNGGID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LICGOGNGGID_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LICGOGNGGID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LICGOGNGGID_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::LICGOGNGGID a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x10000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::System::UInt32* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LICGOGNGGID_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LICGOGNGGID_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LICGOGNGGID) == 0x8, "LICGOGNGGID size mismatch");
static_assert(offsetof(LICGOGNGGID, m_AvatarID_k_u_BackingField) == 0x0, "LICGOGNGGID.m_AvatarID_k_u_BackingField offset mismatch");
static_assert(offsetof(LICGOGNGGID, m_TeamID_k_u_BackingField) == 0x4, "LICGOGNGGID.m_TeamID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
