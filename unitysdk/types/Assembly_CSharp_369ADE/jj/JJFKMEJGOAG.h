#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JJFKMEJGOAG_CTOR_OFFSET UNITYSDK_OFFSET(0xC10EC20)
#define JJFKMEJGOAG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xC10F450)
#define JJFKMEJGOAG_GET_EQUALITYCONTRACT_OFFSET UNITYSDK_OFFSET(0xC10EC30)
#define JJFKMEJGOAG_GET_PROTO_OFFSET UNITYSDK_OFFSET(0xC10EC60)
#define JJFKMEJGOAG_SET_PROTO_OFFSET UNITYSDK_OFFSET(0xC10EC70)
#define JJFKMEJGOAG_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC10EC80)
#define JJFKMEJGOAG_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0xC10EF20)
#define JJFKMEJGOAG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xC10F030)
#define JJFKMEJGOAG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xC10F060)
#define JJFKMEJGOAG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xC10F1E0)
#define JJFKMEJGOAG_EQUALS_OFFSET UNITYSDK_OFFSET(0xC10F390)
#define JJFKMEJGOAG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xC10F080)
#define JJFKMEJGOAG_CLONE_OFFSET UNITYSDK_OFFSET(0xC10F3F0)
#define JJFKMEJGOAG_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0xC10F470)

namespace offsets {
struct JJFKMEJGOAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87517u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Proto_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC10EC20u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xC10F450u;
    static constexpr ::std::uintptr_t kRva_get_EqualityContract = 0xC10EC30u;
    static constexpr ::std::uintptr_t kRva_get_Proto = 0xC10EC60u;
    static constexpr ::std::uintptr_t kRva_set_Proto = 0xC10EC70u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xC10EC80u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0xC10EF20u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xC10F030u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xC10F060u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xC10F1E0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0xC10F390u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xC10F080u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_m_Clone_u_ = 0xC10F3F0u;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0xC10F470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JJFKMEJGOAG_TypeDefinitionIndex = 87517u;
#pragma pack(push, 1)
class JJFKMEJGOAG : public ::Il2CppObject {
public:
    ::JBPOKKNFOKM* m_Proto_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JBPOKKNFOKM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC10EC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JBPOKKNFOKM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJFKMEJGOAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBPOKKNFOKM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJFKMEJGOAG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JJFKMEJGOAG*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xC10F450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JJFKMEJGOAG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJFKMEJGOAG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJFKMEJGOAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJFKMEJGOAG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EqualityContract = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EqualityContract { static constexpr ::std::uintptr_t rva = 0xC10EC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EqualityContract"; using Fn = Fn_get_EqualityContract; };
    ::System::Type* get_EqualityContract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJFKMEJGOAG_GET_EQUALITYCONTRACT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJFKMEJGOAG_GET_EQUALITYCONTRACT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Proto = ::JBPOKKNFOKM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Proto { static constexpr ::std::uintptr_t rva = 0xC10EC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Proto"; using Fn = Fn_get_Proto; };
    ::JBPOKKNFOKM* get_Proto(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJFKMEJGOAG_GET_PROTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JBPOKKNFOKM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJFKMEJGOAG_GET_PROTO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Proto = ::System::Void (*)(void*, ::JBPOKKNFOKM*, const ::MethodInfo*);
    struct Hook_set_Proto { static constexpr ::std::uintptr_t rva = 0xC10EC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Proto"; using Fn = Fn_set_Proto; };
    ::System::Void set_Proto(::JBPOKKNFOKM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJFKMEJGOAG_SET_PROTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBPOKKNFOKM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJFKMEJGOAG_SET_PROTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xC10EC80u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJFKMEJGOAG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJFKMEJGOAG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0xC10EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJFKMEJGOAG_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJFKMEJGOAG_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::JJFKMEJGOAG*, ::JJFKMEJGOAG*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xC10F030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::JJFKMEJGOAG* a1, ::JJFKMEJGOAG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJFKMEJGOAG_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JJFKMEJGOAG*, ::JJFKMEJGOAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJFKMEJGOAG_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::JJFKMEJGOAG*, ::JJFKMEJGOAG*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xC10F060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::JJFKMEJGOAG* a1, ::JJFKMEJGOAG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJFKMEJGOAG_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JJFKMEJGOAG*, ::JJFKMEJGOAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJFKMEJGOAG_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xC10F1E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJFKMEJGOAG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJFKMEJGOAG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xC10F390u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJFKMEJGOAG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJFKMEJGOAG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JJFKMEJGOAG*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xC10F080u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JJFKMEJGOAG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJFKMEJGOAG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JJFKMEJGOAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJFKMEJGOAG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JJFKMEJGOAG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_m_Clone_u_ = ::JJFKMEJGOAG* (*)(void*, const ::MethodInfo*);
    struct Hook_m_Clone_u_ { static constexpr ::std::uintptr_t rva = 0xC10F3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Clone>$"; using Fn = Fn_m_Clone_u_; };
    ::JJFKMEJGOAG* m_Clone_u_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJFKMEJGOAG_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JJFKMEJGOAG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJFKMEJGOAG_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::JBPOKKNFOKM**, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0xC10F470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::JBPOKKNFOKM** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJFKMEJGOAG_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBPOKKNFOKM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJFKMEJGOAG_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JJFKMEJGOAG) == 0x18, "JJFKMEJGOAG size mismatch");
static_assert(offsetof(JJFKMEJGOAG, m_Proto_k_u_BackingField) == 0x10, "JJFKMEJGOAG.m_Proto_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
