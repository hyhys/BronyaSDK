#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FMGOELLIPFJ_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define FMGOELLIPFJ_OIGHJDMLNMM_OFFSET UNITYSDK_OFFSET(0x172BD7E0)
#define FMGOELLIPFJ_GET_ID_OFFSET UNITYSDK_OFFSET(0x1D30)
#define FMGOELLIPFJ_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0xEC30)
#define FMGOELLIPFJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x3075B40)
#define FMGOELLIPFJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3075B90)
#define FMGOELLIPFJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3075BE0)
#define FMGOELLIPFJ_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x3075BF0)
#define FMGOELLIPFJ_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x172BDB60)
#define FMGOELLIPFJ_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x172BDBB0)
#define FMGOELLIPFJ_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3075C10)

namespace offsets {
struct FMGOELLIPFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82682u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_OIGHJDMLNMM = 0x172BD7E0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0xEC30u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3075B40u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3075B90u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3075BE0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x3075BF0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x172BDB60u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x172BDBB0u;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3075C10u;
    static constexpr int kSlot_Equals_2 = 0;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMGOELLIPFJ_TypeDefinitionIndex = 82682u;
#pragma pack(push, 1)
struct FMGOELLIPFJ {
    ::System::UInt64 m_ID_k_u_BackingField; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGOELLIPFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGOELLIPFJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OIGHJDMLNMM = ::FMGOELLIPFJ (*)(const ::MethodInfo*);
    struct Hook_OIGHJDMLNMM { static constexpr ::std::uintptr_t rva = 0x172BD7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIGHJDMLNMM"; using Fn = Fn_OIGHJDMLNMM; };
    static ::FMGOELLIPFJ OIGHJDMLNMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGOELLIPFJ_OIGHJDMLNMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FMGOELLIPFJ (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGOELLIPFJ_OIGHJDMLNMM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt64 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGOELLIPFJ_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGOELLIPFJ_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0xEC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGOELLIPFJ_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGOELLIPFJ_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::FMGOELLIPFJ, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3075B40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::FMGOELLIPFJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGOELLIPFJ_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FMGOELLIPFJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGOELLIPFJ_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::FMGOELLIPFJ a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3075B90u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGOELLIPFJ_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGOELLIPFJ_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3075BE0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGOELLIPFJ_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGOELLIPFJ_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x3075BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGOELLIPFJ_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGOELLIPFJ_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::FMGOELLIPFJ, ::FMGOELLIPFJ, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x172BDB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::FMGOELLIPFJ a1, ::FMGOELLIPFJ a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGOELLIPFJ_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FMGOELLIPFJ, ::FMGOELLIPFJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGOELLIPFJ_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::FMGOELLIPFJ, ::FMGOELLIPFJ, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x172BDBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::FMGOELLIPFJ a1, ::FMGOELLIPFJ a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGOELLIPFJ_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FMGOELLIPFJ, ::FMGOELLIPFJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGOELLIPFJ_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3075C10u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGOELLIPFJ_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGOELLIPFJ_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMGOELLIPFJ) == 0x8, "FMGOELLIPFJ size mismatch");
static_assert(offsetof(FMGOELLIPFJ, m_ID_k_u_BackingField) == 0x0, "FMGOELLIPFJ.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
