#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NHFNHPGEPNB_CTOR_OFFSET UNITYSDK_OFFSET(0x29C00)
#define NHFNHPGEPNB_GET_INTERVALS_OFFSET UNITYSDK_OFFSET(0x1D30)
#define NHFNHPGEPNB_SET_INTERVALS_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define NHFNHPGEPNB_GET_SETPOOLSELECTED_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define NHFNHPGEPNB_SET_SETPOOLSELECTED_OFFSET UNITYSDK_OFFSET(0xB2F0)
#define NHFNHPGEPNB_GET_COMPLEXITYLIMITS_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define NHFNHPGEPNB_SET_COMPLEXITYLIMITS_OFFSET UNITYSDK_OFFSET(0x9AE0)
#define NHFNHPGEPNB_GET_MINREFRESHINTERVAL_OFFSET UNITYSDK_OFFSET(0x29C20)
#define NHFNHPGEPNB_SET_MINREFRESHINTERVAL_OFFSET UNITYSDK_OFFSET(0x29C30)
#define NHFNHPGEPNB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x29C40)
#define NHFNHPGEPNB_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x29C50)
#define NHFNHPGEPNB_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xCC459B0)
#define NHFNHPGEPNB_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xCC459F0)
#define NHFNHPGEPNB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x29C70)
#define NHFNHPGEPNB_EQUALS_OFFSET UNITYSDK_OFFSET(0x29C80)
#define NHFNHPGEPNB_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x29CF0)
#define NHFNHPGEPNB_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x29D20)

namespace offsets {
struct NHFNHPGEPNB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81537u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Intervals_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_SetPoolSelected_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_ComplexityLimits_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MinRefreshInterval_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x29C00u;
    static constexpr ::std::uintptr_t kRva_get_Intervals = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_set_Intervals = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_SetPoolSelected = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_set_SetPoolSelected = 0xB2F0u;
    static constexpr ::std::uintptr_t kRva_get_ComplexityLimits = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_set_ComplexityLimits = 0x9AE0u;
    static constexpr ::std::uintptr_t kRva_get_MinRefreshInterval = 0x29C20u;
    static constexpr ::std::uintptr_t kRva_set_MinRefreshInterval = 0x29C30u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x29C40u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x29C50u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xCC459B0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xCC459F0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x29C70u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x29C80u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x29CF0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x29D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHFNHPGEPNB_TypeDefinitionIndex = 81537u;
#pragma pack(push, 1)
struct NHFNHPGEPNB {
    ::Il2CppObject* m_Intervals_k_u_BackingField; // 0x0
    ::System::UInt32 m_SetPoolSelected_k_u_BackingField; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::Il2CppObject* m_ComplexityLimits_k_u_BackingField; // 0x10
    ::System::Single m_MinRefreshInterval_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::UInt32, ::Il2CppObject*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x29C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::UInt32 a2, ::Il2CppObject* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFNHPGEPNB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::UInt32, ::Il2CppObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFNHPGEPNB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Intervals = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Intervals { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Intervals"; using Fn = Fn_get_Intervals; };
    ::Il2CppObject* get_Intervals(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFNHPGEPNB_GET_INTERVALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFNHPGEPNB_GET_INTERVALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Intervals = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Intervals { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Intervals"; using Fn = Fn_set_Intervals; };
    ::System::Void set_Intervals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFNHPGEPNB_SET_INTERVALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFNHPGEPNB_SET_INTERVALS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SetPoolSelected = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SetPoolSelected { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SetPoolSelected"; using Fn = Fn_get_SetPoolSelected; };
    ::System::UInt32 get_SetPoolSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFNHPGEPNB_GET_SETPOOLSELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFNHPGEPNB_GET_SETPOOLSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SetPoolSelected = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SetPoolSelected { static constexpr ::std::uintptr_t rva = 0xB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SetPoolSelected"; using Fn = Fn_set_SetPoolSelected; };
    ::System::Void set_SetPoolSelected(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFNHPGEPNB_SET_SETPOOLSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFNHPGEPNB_SET_SETPOOLSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ComplexityLimits = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ComplexityLimits { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ComplexityLimits"; using Fn = Fn_get_ComplexityLimits; };
    ::Il2CppObject* get_ComplexityLimits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFNHPGEPNB_GET_COMPLEXITYLIMITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFNHPGEPNB_GET_COMPLEXITYLIMITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ComplexityLimits = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ComplexityLimits { static constexpr ::std::uintptr_t rva = 0x9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ComplexityLimits"; using Fn = Fn_set_ComplexityLimits; };
    ::System::Void set_ComplexityLimits(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFNHPGEPNB_SET_COMPLEXITYLIMITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFNHPGEPNB_SET_COMPLEXITYLIMITS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MinRefreshInterval = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinRefreshInterval { static constexpr ::std::uintptr_t rva = 0x29C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MinRefreshInterval"; using Fn = Fn_get_MinRefreshInterval; };
    ::System::Single get_MinRefreshInterval(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFNHPGEPNB_GET_MINREFRESHINTERVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFNHPGEPNB_GET_MINREFRESHINTERVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MinRefreshInterval = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MinRefreshInterval { static constexpr ::std::uintptr_t rva = 0x29C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MinRefreshInterval"; using Fn = Fn_set_MinRefreshInterval; };
    ::System::Void set_MinRefreshInterval(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFNHPGEPNB_SET_MINREFRESHINTERVAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFNHPGEPNB_SET_MINREFRESHINTERVAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x29C40u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFNHPGEPNB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFNHPGEPNB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x29C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFNHPGEPNB_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFNHPGEPNB_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::NHFNHPGEPNB, ::NHFNHPGEPNB, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xCC459B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::NHFNHPGEPNB a1, ::NHFNHPGEPNB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFNHPGEPNB_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::NHFNHPGEPNB, ::NHFNHPGEPNB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFNHPGEPNB_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::NHFNHPGEPNB, ::NHFNHPGEPNB, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xCC459F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::NHFNHPGEPNB a1, ::NHFNHPGEPNB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFNHPGEPNB_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::NHFNHPGEPNB, ::NHFNHPGEPNB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFNHPGEPNB_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x29C70u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFNHPGEPNB_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFNHPGEPNB_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x29C80u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFNHPGEPNB_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFNHPGEPNB_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::NHFNHPGEPNB, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x29CF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::NHFNHPGEPNB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFNHPGEPNB_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NHFNHPGEPNB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFNHPGEPNB_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::NHFNHPGEPNB a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::Il2CppObject**, ::System::UInt32*, ::Il2CppObject**, ::System::Single*, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x29D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::Il2CppObject** a1, ::System::UInt32* a2, ::Il2CppObject** a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFNHPGEPNB_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject**, ::System::UInt32*, ::Il2CppObject**, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFNHPGEPNB_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NHFNHPGEPNB) == 0x20, "NHFNHPGEPNB size mismatch");
static_assert(offsetof(NHFNHPGEPNB, m_Intervals_k_u_BackingField) == 0x0, "NHFNHPGEPNB.m_Intervals_k_u_BackingField offset mismatch");
static_assert(offsetof(NHFNHPGEPNB, m_SetPoolSelected_k_u_BackingField) == 0x8, "NHFNHPGEPNB.m_SetPoolSelected_k_u_BackingField offset mismatch");
static_assert(offsetof(NHFNHPGEPNB, m_ComplexityLimits_k_u_BackingField) == 0x10, "NHFNHPGEPNB.m_ComplexityLimits_k_u_BackingField offset mismatch");
static_assert(offsetof(NHFNHPGEPNB, m_MinRefreshInterval_k_u_BackingField) == 0x18, "NHFNHPGEPNB.m_MinRefreshInterval_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
