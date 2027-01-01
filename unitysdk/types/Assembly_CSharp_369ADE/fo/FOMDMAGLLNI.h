#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FOMDMAGLLNI_CTOR_OFFSET UNITYSDK_OFFSET(0x17324970)
#define FOMDMAGLLNI_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x173249D0)
#define FOMDMAGLLNI_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x17325730)
#define FOMDMAGLLNI_GET_EQUALITYCONTRACT_OFFSET UNITYSDK_OFFSET(0x17324980)
#define FOMDMAGLLNI_GET_STAGES_OFFSET UNITYSDK_OFFSET(0x173249B0)
#define FOMDMAGLLNI_SET_STAGES_OFFSET UNITYSDK_OFFSET(0x173249C0)
#define FOMDMAGLLNI_EDHLEDPGLHC_OFFSET UNITYSDK_OFFSET(0x17324B20)
#define FOMDMAGLLNI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x17324D30)
#define FOMDMAGLLNI_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x17324F70)
#define FOMDMAGLLNI_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x17325080)
#define FOMDMAGLLNI_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x17325120)
#define FOMDMAGLLNI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x173251C0)
#define FOMDMAGLLNI_EQUALS_OFFSET UNITYSDK_OFFSET(0x173253C0)
#define FOMDMAGLLNI_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x173254C0)
#define FOMDMAGLLNI_CLONE_OFFSET UNITYSDK_OFFSET(0x173256D0)
#define FOMDMAGLLNI_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x17325750)

namespace offsets {
struct FOMDMAGLLNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86912u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Stages_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17324970u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x173249D0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x17325730u;
    static constexpr ::std::uintptr_t kRva_get_EqualityContract = 0x17324980u;
    static constexpr int kSlot_get_EqualityContract = 5;
    static constexpr ::std::uintptr_t kRva_get_Stages = 0x173249B0u;
    static constexpr ::std::uintptr_t kRva_set_Stages = 0x173249C0u;
    static constexpr ::std::uintptr_t kRva_EDHLEDPGLHC = 0x17324B20u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x17324D30u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x17324F70u;
    static constexpr int kSlot_PrintMembers = 6;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x17325080u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x17325120u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x173251C0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x173253C0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x173254C0u;
    static constexpr int kSlot_Equals_2 = 7;
    static constexpr ::std::uintptr_t kRva_m_Clone_u_ = 0x173256D0u;
    static constexpr int kSlot_m_Clone_u_ = 8;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x17325750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOMDMAGLLNI_TypeDefinitionIndex = 86912u;
#pragma pack(push, 1)
class FOMDMAGLLNI : public ::Il2CppObject {
public:
    using u_u_c = ::FOMDMAGLLNI__u_u_c;
    ::Il2CppObject* m_Stages_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17324970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMDMAGLLNI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMDMAGLLNI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x173249D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMDMAGLLNI_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMDMAGLLNI_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::FOMDMAGLLNI*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x17325730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::FOMDMAGLLNI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMDMAGLLNI_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FOMDMAGLLNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMDMAGLLNI_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EqualityContract = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EqualityContract { static constexpr ::std::uintptr_t rva = 0x17324980u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_EqualityContract"; using Fn = Fn_get_EqualityContract; };
    ::System::Type* get_EqualityContract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMDMAGLLNI_GET_EQUALITYCONTRACT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMDMAGLLNI_GET_EQUALITYCONTRACT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_EqualityContract() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Stages = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Stages { static constexpr ::std::uintptr_t rva = 0x173249B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Stages"; using Fn = Fn_get_Stages; };
    ::Il2CppObject* get_Stages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMDMAGLLNI_GET_STAGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMDMAGLLNI_GET_STAGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Stages = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Stages { static constexpr ::std::uintptr_t rva = 0x173249C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Stages"; using Fn = Fn_set_Stages; };
    ::System::Void set_Stages(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMDMAGLLNI_SET_STAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMDMAGLLNI_SET_STAGES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDHLEDPGLHC = ::FOMDMAGLLNI* (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EDHLEDPGLHC { static constexpr ::std::uintptr_t rva = 0x17324B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDHLEDPGLHC"; using Fn = Fn_EDHLEDPGLHC; };
    ::FOMDMAGLLNI* EDHLEDPGLHC(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMDMAGLLNI_EDHLEDPGLHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FOMDMAGLLNI* (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMDMAGLLNI_EDHLEDPGLHC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x17324D30u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMDMAGLLNI_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMDMAGLLNI_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x17324F70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMDMAGLLNI_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMDMAGLLNI_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PrintMembers(::System::Text::StringBuilder* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::FOMDMAGLLNI*, ::FOMDMAGLLNI*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x17325080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::FOMDMAGLLNI* a1, ::FOMDMAGLLNI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMDMAGLLNI_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FOMDMAGLLNI*, ::FOMDMAGLLNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMDMAGLLNI_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::FOMDMAGLLNI*, ::FOMDMAGLLNI*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x17325120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::FOMDMAGLLNI* a1, ::FOMDMAGLLNI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMDMAGLLNI_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FOMDMAGLLNI*, ::FOMDMAGLLNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMDMAGLLNI_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x173251C0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMDMAGLLNI_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMDMAGLLNI_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x173253C0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMDMAGLLNI_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMDMAGLLNI_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::FOMDMAGLLNI*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x173254C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::FOMDMAGLLNI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMDMAGLLNI_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FOMDMAGLLNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMDMAGLLNI_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::FOMDMAGLLNI* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_m_Clone_u_ = ::FOMDMAGLLNI* (*)(void*, const ::MethodInfo*);
    struct Hook_m_Clone_u_ { static constexpr ::std::uintptr_t rva = 0x173256D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "<Clone>$"; using Fn = Fn_m_Clone_u_; };
    ::FOMDMAGLLNI* m_Clone_u_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMDMAGLLNI_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FOMDMAGLLNI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMDMAGLLNI_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FOMDMAGLLNI* CallVirtual_m_Clone_u_() {
        return ::unitysdk::invoke_virtual<::FOMDMAGLLNI*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x17325750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::Il2CppObject** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMDMAGLLNI_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMDMAGLLNI_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOMDMAGLLNI) == 0x18, "FOMDMAGLLNI size mismatch");
static_assert(offsetof(FOMDMAGLLNI, m_Stages_k_u_BackingField) == 0x10, "FOMDMAGLLNI.m_Stages_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
