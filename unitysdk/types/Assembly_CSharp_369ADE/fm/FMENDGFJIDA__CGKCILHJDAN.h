#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FMENDGFJIDA_CGKCILHJDAN_CTOR_OFFSET UNITYSDK_OFFSET(0xEB90)
#define FMENDGFJIDA_CGKCILHJDAN_GET_SCOPEDID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define FMENDGFJIDA_CGKCILHJDAN_SET_SCOPEDID_OFFSET UNITYSDK_OFFSET(0xB540)
#define FMENDGFJIDA_CGKCILHJDAN_GET_ASSETTYPE_OFFSET UNITYSDK_OFFSET(0x1D40)
#define FMENDGFJIDA_CGKCILHJDAN_SET_ASSETTYPE_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define FMENDGFJIDA_CGKCILHJDAN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3075A70)
#define FMENDGFJIDA_CGKCILHJDAN_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x3075A80)
#define FMENDGFJIDA_CGKCILHJDAN_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x172B97C0)
#define FMENDGFJIDA_CGKCILHJDAN_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x172B97F0)
#define FMENDGFJIDA_CGKCILHJDAN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3075AA0)
#define FMENDGFJIDA_CGKCILHJDAN_EQUALS_OFFSET UNITYSDK_OFFSET(0x3075AB0)
#define FMENDGFJIDA_CGKCILHJDAN_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3075B20)
#define FMENDGFJIDA_CGKCILHJDAN_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x100000)

namespace offsets {
struct FMENDGFJIDA__CGKCILHJDAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51751u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ScopedID_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_AssetType_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB90u;
    static constexpr ::std::uintptr_t kRva_get_ScopedID = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_ScopedID = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_AssetType = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_set_AssetType = 0x9AC0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3075A70u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x3075A80u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x172B97C0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x172B97F0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3075AA0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3075AB0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3075B20u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x100000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMENDGFJIDA__CGKCILHJDAN_TypeDefinitionIndex = 51751u;
#pragma pack(push, 1)
struct FMENDGFJIDA__CGKCILHJDAN {
    ::System::Int32 m_ScopedID_k_u_BackingField; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::Type* m_AssetType_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_CGKCILHJDAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_CGKCILHJDAN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ScopedID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScopedID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScopedID"; using Fn = Fn_get_ScopedID; };
    ::System::Int32 get_ScopedID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_CGKCILHJDAN_GET_SCOPEDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_CGKCILHJDAN_GET_SCOPEDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScopedID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ScopedID { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScopedID"; using Fn = Fn_set_ScopedID; };
    ::System::Void set_ScopedID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_CGKCILHJDAN_SET_SCOPEDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_CGKCILHJDAN_SET_SCOPEDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AssetType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetType { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssetType"; using Fn = Fn_get_AssetType; };
    ::System::Type* get_AssetType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_CGKCILHJDAN_GET_ASSETTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_CGKCILHJDAN_GET_ASSETTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AssetType = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_set_AssetType { static constexpr ::std::uintptr_t rva = 0x9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AssetType"; using Fn = Fn_set_AssetType; };
    ::System::Void set_AssetType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_CGKCILHJDAN_SET_ASSETTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_CGKCILHJDAN_SET_ASSETTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3075A70u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_CGKCILHJDAN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_CGKCILHJDAN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x3075A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_CGKCILHJDAN_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_CGKCILHJDAN_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::FMENDGFJIDA__CGKCILHJDAN, ::FMENDGFJIDA__CGKCILHJDAN, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x172B97C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::FMENDGFJIDA__CGKCILHJDAN a1, ::FMENDGFJIDA__CGKCILHJDAN a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_CGKCILHJDAN_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FMENDGFJIDA__CGKCILHJDAN, ::FMENDGFJIDA__CGKCILHJDAN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_CGKCILHJDAN_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::FMENDGFJIDA__CGKCILHJDAN, ::FMENDGFJIDA__CGKCILHJDAN, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x172B97F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::FMENDGFJIDA__CGKCILHJDAN a1, ::FMENDGFJIDA__CGKCILHJDAN a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_CGKCILHJDAN_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FMENDGFJIDA__CGKCILHJDAN, ::FMENDGFJIDA__CGKCILHJDAN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_CGKCILHJDAN_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3075AA0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_CGKCILHJDAN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_CGKCILHJDAN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3075AB0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_CGKCILHJDAN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_CGKCILHJDAN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::FMENDGFJIDA__CGKCILHJDAN, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3075B20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::FMENDGFJIDA__CGKCILHJDAN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_CGKCILHJDAN_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FMENDGFJIDA__CGKCILHJDAN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_CGKCILHJDAN_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::FMENDGFJIDA__CGKCILHJDAN a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::System::Int32*, ::System::Type**, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x100000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::System::Int32* a1, ::System::Type** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_CGKCILHJDAN_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32*, ::System::Type**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_CGKCILHJDAN_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMENDGFJIDA__CGKCILHJDAN) == 0x10, "FMENDGFJIDA__CGKCILHJDAN size mismatch");
static_assert(offsetof(FMENDGFJIDA__CGKCILHJDAN, m_ScopedID_k_u_BackingField) == 0x0, "FMENDGFJIDA__CGKCILHJDAN.m_ScopedID_k_u_BackingField offset mismatch");
static_assert(offsetof(FMENDGFJIDA__CGKCILHJDAN, m_AssetType_k_u_BackingField) == 0x8, "FMENDGFJIDA__CGKCILHJDAN.m_AssetType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
