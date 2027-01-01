#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ap/APCGKBOPGJL.h"

#define AHLEKJMMLBA_CTOR_OFFSET UNITYSDK_OFFSET(0x11300)
#define AHLEKJMMLBA_GET_PROTOTYPEIDENTIFIER_OFFSET UNITYSDK_OFFSET(0x1D30)
#define AHLEKJMMLBA_SET_PROTOTYPEIDENTIFIER_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define AHLEKJMMLBA_GET_PROMOTIONLEVEL_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define AHLEKJMMLBA_SET_PROMOTIONLEVEL_OFFSET UNITYSDK_OFFSET(0xB2F0)
#define AHLEKJMMLBA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x104350)
#define AHLEKJMMLBA_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x104360)
#define AHLEKJMMLBA_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xF590620)
#define AHLEKJMMLBA_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xF590660)
#define AHLEKJMMLBA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x104380)
#define AHLEKJMMLBA_EQUALS_OFFSET UNITYSDK_OFFSET(0x104390)
#define AHLEKJMMLBA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x104400)
#define AHLEKJMMLBA_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x11410)

namespace offsets {
struct AHLEKJMMLBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54180u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PrototypeIdentifier_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_PromotionLevel_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11300u;
    static constexpr ::std::uintptr_t kRva_get_PrototypeIdentifier = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_set_PrototypeIdentifier = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_PromotionLevel = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_set_PromotionLevel = 0xB2F0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x104350u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x104360u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xF590620u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xF590660u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x104380u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x104390u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x104400u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x11410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHLEKJMMLBA_TypeDefinitionIndex = 54180u;
#pragma pack(push, 1)
struct AHLEKJMMLBA {
    ::APCGKBOPGJL m_PrototypeIdentifier_k_u_BackingField; // 0x0
    ::System::UInt32 m_PromotionLevel_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::APCGKBOPGJL*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::APCGKBOPGJL* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLEKJMMLBA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APCGKBOPGJL*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLEKJMMLBA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_PrototypeIdentifier = ::APCGKBOPGJL (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrototypeIdentifier { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrototypeIdentifier"; using Fn = Fn_get_PrototypeIdentifier; };
    ::APCGKBOPGJL get_PrototypeIdentifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLEKJMMLBA_GET_PROTOTYPEIDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::APCGKBOPGJL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLEKJMMLBA_GET_PROTOTYPEIDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrototypeIdentifier = ::System::Void (*)(void*, ::APCGKBOPGJL, const ::MethodInfo*);
    struct Hook_set_PrototypeIdentifier { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrototypeIdentifier"; using Fn = Fn_set_PrototypeIdentifier; };
    ::System::Void set_PrototypeIdentifier(::APCGKBOPGJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLEKJMMLBA_SET_PROTOTYPEIDENTIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APCGKBOPGJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLEKJMMLBA_SET_PROTOTYPEIDENTIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PromotionLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PromotionLevel { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PromotionLevel"; using Fn = Fn_get_PromotionLevel; };
    ::System::UInt32 get_PromotionLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLEKJMMLBA_GET_PROMOTIONLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLEKJMMLBA_GET_PROMOTIONLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PromotionLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PromotionLevel { static constexpr ::std::uintptr_t rva = 0xB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PromotionLevel"; using Fn = Fn_set_PromotionLevel; };
    ::System::Void set_PromotionLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLEKJMMLBA_SET_PROMOTIONLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLEKJMMLBA_SET_PROMOTIONLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x104350u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLEKJMMLBA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLEKJMMLBA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x104360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLEKJMMLBA_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLEKJMMLBA_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::AHLEKJMMLBA, ::AHLEKJMMLBA, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xF590620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::AHLEKJMMLBA a1, ::AHLEKJMMLBA a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLEKJMMLBA_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AHLEKJMMLBA, ::AHLEKJMMLBA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLEKJMMLBA_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::AHLEKJMMLBA, ::AHLEKJMMLBA, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xF590660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::AHLEKJMMLBA a1, ::AHLEKJMMLBA a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLEKJMMLBA_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AHLEKJMMLBA, ::AHLEKJMMLBA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLEKJMMLBA_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x104380u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLEKJMMLBA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLEKJMMLBA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x104390u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLEKJMMLBA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLEKJMMLBA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::AHLEKJMMLBA, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x104400u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::AHLEKJMMLBA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLEKJMMLBA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AHLEKJMMLBA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLEKJMMLBA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::AHLEKJMMLBA a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::APCGKBOPGJL*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x11410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::APCGKBOPGJL* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLEKJMMLBA_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APCGKBOPGJL*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLEKJMMLBA_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHLEKJMMLBA) == 0xC, "AHLEKJMMLBA size mismatch");
static_assert(offsetof(AHLEKJMMLBA, m_PrototypeIdentifier_k_u_BackingField) == 0x0, "AHLEKJMMLBA.m_PrototypeIdentifier_k_u_BackingField offset mismatch");
static_assert(offsetof(AHLEKJMMLBA, m_PromotionLevel_k_u_BackingField) == 0x8, "AHLEKJMMLBA.m_PromotionLevel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
