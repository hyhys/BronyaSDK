#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMEMEJCFDBC_CTOR_OFFSET UNITYSDK_OFFSET(0x1169D610)
#define DMEMEJCFDBC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1169D620)
#define DMEMEJCFDBC_GET_EQUALITYCONTRACT_OFFSET UNITYSDK_OFFSET(0x1169CF00)
#define DMEMEJCFDBC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1169CF30)
#define DMEMEJCFDBC_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x1169D170)
#define DMEMEJCFDBC_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1169D180)
#define DMEMEJCFDBC_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1169D220)
#define DMEMEJCFDBC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1169D2C0)
#define DMEMEJCFDBC_EQUALS_OFFSET UNITYSDK_OFFSET(0x1169D400)
#define DMEMEJCFDBC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1169D4F0)
#define DMEMEJCFDBC_CLONE_OFFSET UNITYSDK_OFFSET(0x1169D600)

namespace offsets {
struct DMEMEJCFDBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85312u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1169D610u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1169D620u;
    static constexpr ::std::uintptr_t kRva_get_EqualityContract = 0x1169CF00u;
    static constexpr int kSlot_get_EqualityContract = 5;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1169CF30u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x1169D170u;
    static constexpr int kSlot_PrintMembers = 6;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1169D180u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1169D220u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1169D2C0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1169D400u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1169D4F0u;
    static constexpr int kSlot_Equals_2 = 7;
    static constexpr ::std::uintptr_t kRva_m_Clone_u_ = 0x1169D600u;
    static constexpr int kSlot_m_Clone_u_ = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMEMEJCFDBC_TypeDefinitionIndex = 85312u;
#pragma pack(push, 1)
class DMEMEJCFDBC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DMEMEJCFDBC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1169D610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DMEMEJCFDBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEMEJCFDBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DMEMEJCFDBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEMEJCFDBC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1169D620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEMEJCFDBC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEMEJCFDBC_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EqualityContract = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EqualityContract { static constexpr ::std::uintptr_t rva = 0x1169CF00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_EqualityContract"; using Fn = Fn_get_EqualityContract; };
    ::System::Type* get_EqualityContract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEMEJCFDBC_GET_EQUALITYCONTRACT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEMEJCFDBC_GET_EQUALITYCONTRACT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_EqualityContract() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1169CF30u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEMEJCFDBC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEMEJCFDBC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x1169D170u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEMEJCFDBC_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEMEJCFDBC_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PrintMembers(::System::Text::StringBuilder* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::DMEMEJCFDBC*, ::DMEMEJCFDBC*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1169D180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::DMEMEJCFDBC* a1, ::DMEMEJCFDBC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEMEJCFDBC_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::DMEMEJCFDBC*, ::DMEMEJCFDBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEMEJCFDBC_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::DMEMEJCFDBC*, ::DMEMEJCFDBC*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1169D220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::DMEMEJCFDBC* a1, ::DMEMEJCFDBC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEMEJCFDBC_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::DMEMEJCFDBC*, ::DMEMEJCFDBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEMEJCFDBC_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1169D2C0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEMEJCFDBC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEMEJCFDBC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1169D400u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEMEJCFDBC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEMEJCFDBC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::DMEMEJCFDBC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1169D4F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::DMEMEJCFDBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEMEJCFDBC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DMEMEJCFDBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEMEJCFDBC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::DMEMEJCFDBC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_m_Clone_u_ = ::DMEMEJCFDBC* (*)(void*, const ::MethodInfo*);
    struct Hook_m_Clone_u_ { static constexpr ::std::uintptr_t rva = 0x1169D600u; static constexpr int slot = 8; static constexpr ::std::string_view name = "<Clone>$"; using Fn = Fn_m_Clone_u_; };
    ::DMEMEJCFDBC* m_Clone_u_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEMEJCFDBC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DMEMEJCFDBC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEMEJCFDBC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DMEMEJCFDBC* CallVirtual_m_Clone_u_() {
        return ::unitysdk::invoke_virtual<::DMEMEJCFDBC*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMEMEJCFDBC) == 0x10, "DMEMEJCFDBC size mismatch");
UNITYSDK_DIAG_POP
