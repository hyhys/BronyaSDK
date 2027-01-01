#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KJCPCOELJAG_CTOR_OFFSET UNITYSDK_OFFSET(0xC3D20C0)
#define KJCPCOELJAG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xC3D2120)
#define KJCPCOELJAG_CTOR_OFFSET_3 UNITYSDK_OFFSET(0xC3D2950)
#define KJCPCOELJAG_GET_EQUALITYCONTRACT_OFFSET UNITYSDK_OFFSET(0xC3D20D0)
#define KJCPCOELJAG_GET_CARDS_OFFSET UNITYSDK_OFFSET(0xC3D2100)
#define KJCPCOELJAG_SET_CARDS_OFFSET UNITYSDK_OFFSET(0xC3D2110)
#define KJCPCOELJAG_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC3D2180)
#define KJCPCOELJAG_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0xC3D2420)
#define KJCPCOELJAG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xC3D2530)
#define KJCPCOELJAG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xC3D2560)
#define KJCPCOELJAG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xC3D26E0)
#define KJCPCOELJAG_EQUALS_OFFSET UNITYSDK_OFFSET(0xC3D2890)
#define KJCPCOELJAG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xC3D2580)
#define KJCPCOELJAG_CLONE_OFFSET UNITYSDK_OFFSET(0xC3D28F0)
#define KJCPCOELJAG_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0xC3D2970)

namespace offsets {
struct KJCPCOELJAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85803u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Cards_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3D20C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xC3D2120u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0xC3D2950u;
    static constexpr ::std::uintptr_t kRva_get_EqualityContract = 0xC3D20D0u;
    static constexpr ::std::uintptr_t kRva_get_Cards = 0xC3D2100u;
    static constexpr ::std::uintptr_t kRva_set_Cards = 0xC3D2110u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xC3D2180u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0xC3D2420u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xC3D2530u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xC3D2560u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xC3D26E0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0xC3D2890u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xC3D2580u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_m_Clone_u_ = 0xC3D28F0u;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0xC3D2970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJCPCOELJAG_TypeDefinitionIndex = 85803u;
#pragma pack(push, 1)
class KJCPCOELJAG : public ::Il2CppObject {
public:
    ::Il2CppObject* m_Cards_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3D20C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJCPCOELJAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJCPCOELJAG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HKAJMEMCBLC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xC3D2120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HKAJMEMCBLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJCPCOELJAG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HKAJMEMCBLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJCPCOELJAG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::KJCPCOELJAG*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0xC3D2950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::KJCPCOELJAG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJCPCOELJAG_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJCPCOELJAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJCPCOELJAG_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EqualityContract = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EqualityContract { static constexpr ::std::uintptr_t rva = 0xC3D20D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EqualityContract"; using Fn = Fn_get_EqualityContract; };
    ::System::Type* get_EqualityContract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJCPCOELJAG_GET_EQUALITYCONTRACT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJCPCOELJAG_GET_EQUALITYCONTRACT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Cards = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cards { static constexpr ::std::uintptr_t rva = 0xC3D2100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cards"; using Fn = Fn_get_Cards; };
    ::Il2CppObject* get_Cards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJCPCOELJAG_GET_CARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJCPCOELJAG_GET_CARDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Cards = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Cards { static constexpr ::std::uintptr_t rva = 0xC3D2110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Cards"; using Fn = Fn_set_Cards; };
    ::System::Void set_Cards(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJCPCOELJAG_SET_CARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJCPCOELJAG_SET_CARDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xC3D2180u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJCPCOELJAG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJCPCOELJAG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0xC3D2420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJCPCOELJAG_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJCPCOELJAG_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::KJCPCOELJAG*, ::KJCPCOELJAG*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xC3D2530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::KJCPCOELJAG* a1, ::KJCPCOELJAG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJCPCOELJAG_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::KJCPCOELJAG*, ::KJCPCOELJAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJCPCOELJAG_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::KJCPCOELJAG*, ::KJCPCOELJAG*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xC3D2560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::KJCPCOELJAG* a1, ::KJCPCOELJAG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJCPCOELJAG_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::KJCPCOELJAG*, ::KJCPCOELJAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJCPCOELJAG_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xC3D26E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJCPCOELJAG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJCPCOELJAG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xC3D2890u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJCPCOELJAG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJCPCOELJAG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::KJCPCOELJAG*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xC3D2580u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::KJCPCOELJAG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJCPCOELJAG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KJCPCOELJAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJCPCOELJAG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::KJCPCOELJAG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_m_Clone_u_ = ::KJCPCOELJAG* (*)(void*, const ::MethodInfo*);
    struct Hook_m_Clone_u_ { static constexpr ::std::uintptr_t rva = 0xC3D28F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Clone>$"; using Fn = Fn_m_Clone_u_; };
    ::KJCPCOELJAG* m_Clone_u_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJCPCOELJAG_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KJCPCOELJAG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJCPCOELJAG_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0xC3D2970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::Il2CppObject** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJCPCOELJAG_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJCPCOELJAG_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJCPCOELJAG) == 0x18, "KJCPCOELJAG size mismatch");
static_assert(offsetof(KJCPCOELJAG, m_Cards_k_u_BackingField) == 0x10, "KJCPCOELJAG.m_Cards_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
