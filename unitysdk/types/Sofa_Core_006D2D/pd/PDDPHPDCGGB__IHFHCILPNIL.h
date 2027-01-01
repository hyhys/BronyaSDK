#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PDDPHPDCGGB_IHFHCILPNIL_CTOR_OFFSET UNITYSDK_OFFSET(0x3EF1030)
#define PDDPHPDCGGB_IHFHCILPNIL_GET_CONTROLTYPE_OFFSET UNITYSDK_OFFSET(0x1D30)
#define PDDPHPDCGGB_IHFHCILPNIL_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x1D40)
#define PDDPHPDCGGB_IHFHCILPNIL_GET_NAME_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define PDDPHPDCGGB_IHFHCILPNIL_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EF1040)
#define PDDPHPDCGGB_IHFHCILPNIL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EF1070)
#define PDDPHPDCGGB_IHFHCILPNIL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EF1140)
#define PDDPHPDCGGB_IHFHCILPNIL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EF1150)

namespace offsets {
struct PDDPHPDCGGB__IHFHCILPNIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45986u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ControlType_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Index_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EF1030u;
    static constexpr ::std::uintptr_t kRva_get_ControlType = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_Index = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EF1040u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EF1070u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EF1140u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EF1150u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDDPHPDCGGB__IHFHCILPNIL_TypeDefinitionIndex = 45986u;
#pragma pack(push, 1)
struct PDDPHPDCGGB__IHFHCILPNIL {
    ::System::Type* m_ControlType_k_u_BackingField; // 0x0
    ::Il2CppObject* m_Index_k_u_BackingField; // 0x8
    ::System::String* m_Name_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EF1030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, ::Il2CppObject* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDPHPDCGGB_IHFHCILPNIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDPHPDCGGB_IHFHCILPNIL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_ControlType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ControlType { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ControlType"; using Fn = Fn_get_ControlType; };
    ::System::Type* get_ControlType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDPHPDCGGB_IHFHCILPNIL_GET_CONTROLTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDPHPDCGGB_IHFHCILPNIL_GET_CONTROLTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Index = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::Il2CppObject* get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDPHPDCGGB_IHFHCILPNIL_GET_INDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDPHPDCGGB_IHFHCILPNIL_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDPHPDCGGB_IHFHCILPNIL_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDPHPDCGGB_IHFHCILPNIL_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::PDDPHPDCGGB__IHFHCILPNIL, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EF1040u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::PDDPHPDCGGB__IHFHCILPNIL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDPHPDCGGB_IHFHCILPNIL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PDDPHPDCGGB__IHFHCILPNIL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDPHPDCGGB_IHFHCILPNIL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::PDDPHPDCGGB__IHFHCILPNIL a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EF1070u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDPHPDCGGB_IHFHCILPNIL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDPHPDCGGB_IHFHCILPNIL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EF1140u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDPHPDCGGB_IHFHCILPNIL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDPHPDCGGB_IHFHCILPNIL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EF1150u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDPHPDCGGB_IHFHCILPNIL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDPHPDCGGB_IHFHCILPNIL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDDPHPDCGGB__IHFHCILPNIL) == 0x18, "PDDPHPDCGGB__IHFHCILPNIL size mismatch");
static_assert(offsetof(PDDPHPDCGGB__IHFHCILPNIL, m_ControlType_k_u_BackingField) == 0x0, "PDDPHPDCGGB__IHFHCILPNIL.m_ControlType_k_u_BackingField offset mismatch");
static_assert(offsetof(PDDPHPDCGGB__IHFHCILPNIL, m_Index_k_u_BackingField) == 0x8, "PDDPHPDCGGB__IHFHCILPNIL.m_Index_k_u_BackingField offset mismatch");
static_assert(offsetof(PDDPHPDCGGB__IHFHCILPNIL, m_Name_k_u_BackingField) == 0x10, "PDDPHPDCGGB__IHFHCILPNIL.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
