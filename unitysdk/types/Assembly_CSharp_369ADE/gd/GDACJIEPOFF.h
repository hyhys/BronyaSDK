#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BangbooBattleDetailKind.h"

#define GDACJIEPOFF_CTOR_OFFSET UNITYSDK_OFFSET(0x274F0)
#define GDACJIEPOFF_GET_KIND_OFFSET UNITYSDK_OFFSET(0xEC20)
#define GDACJIEPOFF_SET_KIND_OFFSET UNITYSDK_OFFSET(0xB540)
#define GDACJIEPOFF_GET_BANGBOOID_OFFSET UNITYSDK_OFFSET(0xEE50)
#define GDACJIEPOFF_SET_BANGBOOID_OFFSET UNITYSDK_OFFSET(0xFF70)
#define GDACJIEPOFF_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define GDACJIEPOFF_SET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xB2F0)
#define GDACJIEPOFF_GET_STAR_OFFSET UNITYSDK_OFFSET(0xEE60)
#define GDACJIEPOFF_SET_STAR_OFFSET UNITYSDK_OFFSET(0x24930)
#define GDACJIEPOFF_GET_PRODUCTID_OFFSET UNITYSDK_OFFSET(0x3260)
#define GDACJIEPOFF_SET_PRODUCTID_OFFSET UNITYSDK_OFFSET(0x2E6A0)
#define GDACJIEPOFF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3078530)
#define GDACJIEPOFF_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x3078540)
#define GDACJIEPOFF_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1740FFB0)
#define GDACJIEPOFF_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1740FFF0)
#define GDACJIEPOFF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3078560)
#define GDACJIEPOFF_EQUALS_OFFSET UNITYSDK_OFFSET(0x3078570)
#define GDACJIEPOFF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x30785E0)
#define GDACJIEPOFF_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x3078610)

namespace offsets {
struct GDACJIEPOFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87830u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Kind_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_BangbooID_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_InstanceID_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_Star_k_u_BackingField = 0xCu;
    static constexpr ::std::size_t kField_m_ProductID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x274F0u;
    static constexpr ::std::uintptr_t kRva_get_Kind = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_Kind = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_BangbooID = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_set_BangbooID = 0xFF70u;
    static constexpr ::std::uintptr_t kRva_get_InstanceID = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_set_InstanceID = 0xB2F0u;
    static constexpr ::std::uintptr_t kRva_get_Star = 0xEE60u;
    static constexpr ::std::uintptr_t kRva_set_Star = 0x24930u;
    static constexpr ::std::uintptr_t kRva_get_ProductID = 0x3260u;
    static constexpr ::std::uintptr_t kRva_set_ProductID = 0x2E6A0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3078530u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x3078540u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1740FFB0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1740FFF0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3078560u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3078570u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x30785E0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x3078610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDACJIEPOFF_TypeDefinitionIndex = 87830u;
#pragma pack(push, 1)
struct GDACJIEPOFF {
    ::RPG::Client::ActivityBangboo::BangbooBattleDetailKind m_Kind_k_u_BackingField; // 0x0
    ::System::UInt32 m_BangbooID_k_u_BackingField; // 0x4
    ::System::UInt32 m_InstanceID_k_u_BackingField; // 0x8
    ::System::UInt32 m_Star_k_u_BackingField; // 0xC
    ::System::Int32 m_ProductID_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityBangboo::BangbooBattleDetailKind, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x274F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityBangboo::BangbooBattleDetailKind a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDACJIEPOFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityBangboo::BangbooBattleDetailKind, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDACJIEPOFF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_Kind = ::RPG::Client::ActivityBangboo::BangbooBattleDetailKind (*)(void*, const ::MethodInfo*);
    struct Hook_get_Kind { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Kind"; using Fn = Fn_get_Kind; };
    ::RPG::Client::ActivityBangboo::BangbooBattleDetailKind get_Kind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDACJIEPOFF_GET_KIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityBangboo::BangbooBattleDetailKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDACJIEPOFF_GET_KIND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Kind = ::System::Void (*)(void*, ::RPG::Client::ActivityBangboo::BangbooBattleDetailKind, const ::MethodInfo*);
    struct Hook_set_Kind { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Kind"; using Fn = Fn_set_Kind; };
    ::System::Void set_Kind(::RPG::Client::ActivityBangboo::BangbooBattleDetailKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDACJIEPOFF_SET_KIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityBangboo::BangbooBattleDetailKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDACJIEPOFF_SET_KIND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BangbooID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BangbooID { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BangbooID"; using Fn = Fn_get_BangbooID; };
    ::System::UInt32 get_BangbooID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDACJIEPOFF_GET_BANGBOOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDACJIEPOFF_GET_BANGBOOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BangbooID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BangbooID { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BangbooID"; using Fn = Fn_set_BangbooID; };
    ::System::Void set_BangbooID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDACJIEPOFF_SET_BANGBOOID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDACJIEPOFF_SET_BANGBOOID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceID { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstanceID"; using Fn = Fn_get_InstanceID; };
    ::System::UInt32 get_InstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDACJIEPOFF_GET_INSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDACJIEPOFF_GET_INSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InstanceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InstanceID { static constexpr ::std::uintptr_t rva = 0xB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InstanceID"; using Fn = Fn_set_InstanceID; };
    ::System::Void set_InstanceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDACJIEPOFF_SET_INSTANCEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDACJIEPOFF_SET_INSTANCEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Star = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Star { static constexpr ::std::uintptr_t rva = 0xEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Star"; using Fn = Fn_get_Star; };
    ::System::UInt32 get_Star(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDACJIEPOFF_GET_STAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDACJIEPOFF_GET_STAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Star = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Star { static constexpr ::std::uintptr_t rva = 0x24930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Star"; using Fn = Fn_set_Star; };
    ::System::Void set_Star(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDACJIEPOFF_SET_STAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDACJIEPOFF_SET_STAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProductID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProductID { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProductID"; using Fn = Fn_get_ProductID; };
    ::System::Int32 get_ProductID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDACJIEPOFF_GET_PRODUCTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDACJIEPOFF_GET_PRODUCTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProductID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ProductID { static constexpr ::std::uintptr_t rva = 0x2E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProductID"; using Fn = Fn_set_ProductID; };
    ::System::Void set_ProductID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDACJIEPOFF_SET_PRODUCTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDACJIEPOFF_SET_PRODUCTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3078530u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDACJIEPOFF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDACJIEPOFF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x3078540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDACJIEPOFF_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDACJIEPOFF_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::GDACJIEPOFF, ::GDACJIEPOFF, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1740FFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::GDACJIEPOFF a1, ::GDACJIEPOFF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDACJIEPOFF_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GDACJIEPOFF, ::GDACJIEPOFF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDACJIEPOFF_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::GDACJIEPOFF, ::GDACJIEPOFF, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1740FFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::GDACJIEPOFF a1, ::GDACJIEPOFF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDACJIEPOFF_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GDACJIEPOFF, ::GDACJIEPOFF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDACJIEPOFF_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3078560u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDACJIEPOFF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDACJIEPOFF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3078570u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDACJIEPOFF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDACJIEPOFF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GDACJIEPOFF, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x30785E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GDACJIEPOFF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDACJIEPOFF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GDACJIEPOFF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDACJIEPOFF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GDACJIEPOFF a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::RPG::Client::ActivityBangboo::BangbooBattleDetailKind*, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x3078610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::RPG::Client::ActivityBangboo::BangbooBattleDetailKind* a1, ::System::UInt32* a2, ::System::UInt32* a3, ::System::UInt32* a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDACJIEPOFF_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityBangboo::BangbooBattleDetailKind*, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDACJIEPOFF_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDACJIEPOFF) == 0x14, "GDACJIEPOFF size mismatch");
static_assert(offsetof(GDACJIEPOFF, m_Kind_k_u_BackingField) == 0x0, "GDACJIEPOFF.m_Kind_k_u_BackingField offset mismatch");
static_assert(offsetof(GDACJIEPOFF, m_BangbooID_k_u_BackingField) == 0x4, "GDACJIEPOFF.m_BangbooID_k_u_BackingField offset mismatch");
static_assert(offsetof(GDACJIEPOFF, m_InstanceID_k_u_BackingField) == 0x8, "GDACJIEPOFF.m_InstanceID_k_u_BackingField offset mismatch");
static_assert(offsetof(GDACJIEPOFF, m_Star_k_u_BackingField) == 0xC, "GDACJIEPOFF.m_Star_k_u_BackingField offset mismatch");
static_assert(offsetof(GDACJIEPOFF, m_ProductID_k_u_BackingField) == 0x10, "GDACJIEPOFF.m_ProductID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
