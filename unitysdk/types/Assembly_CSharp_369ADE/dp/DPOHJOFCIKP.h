#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DPOHJOFCIKP_CTOR_OFFSET UNITYSDK_OFFSET(0x144F3530)
#define DPOHJOFCIKP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x144F3D60)
#define DPOHJOFCIKP_GET_EQUALITYCONTRACT_OFFSET UNITYSDK_OFFSET(0x144F3540)
#define DPOHJOFCIKP_GET_EDITRESULT_OFFSET UNITYSDK_OFFSET(0x144F3570)
#define DPOHJOFCIKP_SET_EDITRESULT_OFFSET UNITYSDK_OFFSET(0x144F3580)
#define DPOHJOFCIKP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x144F3590)
#define DPOHJOFCIKP_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x144F3830)
#define DPOHJOFCIKP_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x144F3940)
#define DPOHJOFCIKP_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x144F3970)
#define DPOHJOFCIKP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x144F3AF0)
#define DPOHJOFCIKP_EQUALS_OFFSET UNITYSDK_OFFSET(0x144F3CA0)
#define DPOHJOFCIKP_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x144F3990)
#define DPOHJOFCIKP_CLONE_OFFSET UNITYSDK_OFFSET(0x144F3D00)
#define DPOHJOFCIKP_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x144F3D80)

namespace offsets {
struct DPOHJOFCIKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87614u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EditResult_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144F3530u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x144F3D60u;
    static constexpr ::std::uintptr_t kRva_get_EqualityContract = 0x144F3540u;
    static constexpr ::std::uintptr_t kRva_get_EditResult = 0x144F3570u;
    static constexpr ::std::uintptr_t kRva_set_EditResult = 0x144F3580u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x144F3590u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x144F3830u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x144F3940u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x144F3970u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x144F3AF0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x144F3CA0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x144F3990u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_m_Clone_u_ = 0x144F3D00u;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x144F3D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPOHJOFCIKP_TypeDefinitionIndex = 87614u;
#pragma pack(push, 1)
class DPOHJOFCIKP : public ::Il2CppObject {
public:
    ::MNBCPGLOMIE* m_EditResult_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MNBCPGLOMIE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144F3530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MNBCPGLOMIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOHJOFCIKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNBCPGLOMIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOHJOFCIKP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::DPOHJOFCIKP*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x144F3D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::DPOHJOFCIKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOHJOFCIKP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DPOHJOFCIKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOHJOFCIKP_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EqualityContract = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EqualityContract { static constexpr ::std::uintptr_t rva = 0x144F3540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EqualityContract"; using Fn = Fn_get_EqualityContract; };
    ::System::Type* get_EqualityContract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOHJOFCIKP_GET_EQUALITYCONTRACT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOHJOFCIKP_GET_EQUALITYCONTRACT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EditResult = ::MNBCPGLOMIE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EditResult { static constexpr ::std::uintptr_t rva = 0x144F3570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EditResult"; using Fn = Fn_get_EditResult; };
    ::MNBCPGLOMIE* get_EditResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOHJOFCIKP_GET_EDITRESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MNBCPGLOMIE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOHJOFCIKP_GET_EDITRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EditResult = ::System::Void (*)(void*, ::MNBCPGLOMIE*, const ::MethodInfo*);
    struct Hook_set_EditResult { static constexpr ::std::uintptr_t rva = 0x144F3580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EditResult"; using Fn = Fn_set_EditResult; };
    ::System::Void set_EditResult(::MNBCPGLOMIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOHJOFCIKP_SET_EDITRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNBCPGLOMIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOHJOFCIKP_SET_EDITRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x144F3590u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOHJOFCIKP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOHJOFCIKP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x144F3830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOHJOFCIKP_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOHJOFCIKP_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::DPOHJOFCIKP*, ::DPOHJOFCIKP*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x144F3940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::DPOHJOFCIKP* a1, ::DPOHJOFCIKP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOHJOFCIKP_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::DPOHJOFCIKP*, ::DPOHJOFCIKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOHJOFCIKP_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::DPOHJOFCIKP*, ::DPOHJOFCIKP*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x144F3970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::DPOHJOFCIKP* a1, ::DPOHJOFCIKP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOHJOFCIKP_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::DPOHJOFCIKP*, ::DPOHJOFCIKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOHJOFCIKP_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x144F3AF0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOHJOFCIKP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOHJOFCIKP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x144F3CA0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOHJOFCIKP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOHJOFCIKP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::DPOHJOFCIKP*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x144F3990u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::DPOHJOFCIKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOHJOFCIKP_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DPOHJOFCIKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOHJOFCIKP_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::DPOHJOFCIKP* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_m_Clone_u_ = ::DPOHJOFCIKP* (*)(void*, const ::MethodInfo*);
    struct Hook_m_Clone_u_ { static constexpr ::std::uintptr_t rva = 0x144F3D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Clone>$"; using Fn = Fn_m_Clone_u_; };
    ::DPOHJOFCIKP* m_Clone_u_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOHJOFCIKP_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DPOHJOFCIKP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOHJOFCIKP_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::MNBCPGLOMIE**, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x144F3D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::MNBCPGLOMIE** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOHJOFCIKP_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNBCPGLOMIE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOHJOFCIKP_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPOHJOFCIKP) == 0x18, "DPOHJOFCIKP size mismatch");
static_assert(offsetof(DPOHJOFCIKP, m_EditResult_k_u_BackingField) == 0x10, "DPOHJOFCIKP.m_EditResult_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
