#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ap/APCGKBOPGJL.h"

#define IJIMDIILCBF_CTOR_OFFSET UNITYSDK_OFFSET(0x11300)
#define IJIMDIILCBF_GET_PROTOTYPEIDENTIFIER_OFFSET UNITYSDK_OFFSET(0x1D30)
#define IJIMDIILCBF_SET_PROTOTYPEIDENTIFIER_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define IJIMDIILCBF_GET_ID_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define IJIMDIILCBF_SET_ID_OFFSET UNITYSDK_OFFSET(0xB2F0)
#define IJIMDIILCBF_IOIFPHAMFDF_OFFSET UNITYSDK_OFFSET(0x11310)
#define IJIMDIILCBF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x11360)
#define IJIMDIILCBF_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x11370)
#define IJIMDIILCBF_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xBE06F40)
#define IJIMDIILCBF_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xBE06F80)
#define IJIMDIILCBF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x11390)
#define IJIMDIILCBF_EQUALS_OFFSET UNITYSDK_OFFSET(0x113A0)
#define IJIMDIILCBF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x113E0)
#define IJIMDIILCBF_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x11410)

namespace offsets {
struct IJIMDIILCBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54192u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PrototypeIdentifier_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11300u;
    static constexpr ::std::uintptr_t kRva_get_PrototypeIdentifier = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_set_PrototypeIdentifier = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xB2F0u;
    static constexpr ::std::uintptr_t kRva_IOIFPHAMFDF = 0x11310u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x11360u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x11370u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xBE06F40u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xBE06F80u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x11390u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x113A0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x113E0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x11410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJIMDIILCBF_TypeDefinitionIndex = 54192u;
#pragma pack(push, 1)
struct IJIMDIILCBF {
    ::APCGKBOPGJL m_PrototypeIdentifier_k_u_BackingField; // 0x0
    ::System::UInt32 m_ID_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::APCGKBOPGJL*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::APCGKBOPGJL* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJIMDIILCBF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APCGKBOPGJL*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJIMDIILCBF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_PrototypeIdentifier = ::APCGKBOPGJL (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrototypeIdentifier { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrototypeIdentifier"; using Fn = Fn_get_PrototypeIdentifier; };
    ::APCGKBOPGJL get_PrototypeIdentifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJIMDIILCBF_GET_PROTOTYPEIDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::APCGKBOPGJL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJIMDIILCBF_GET_PROTOTYPEIDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrototypeIdentifier = ::System::Void (*)(void*, ::APCGKBOPGJL, const ::MethodInfo*);
    struct Hook_set_PrototypeIdentifier { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrototypeIdentifier"; using Fn = Fn_set_PrototypeIdentifier; };
    ::System::Void set_PrototypeIdentifier(::APCGKBOPGJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJIMDIILCBF_SET_PROTOTYPEIDENTIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APCGKBOPGJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJIMDIILCBF_SET_PROTOTYPEIDENTIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJIMDIILCBF_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJIMDIILCBF_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJIMDIILCBF_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJIMDIILCBF_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IOIFPHAMFDF = ::RPG::AvatarSystem::AvatarSkinSource (*)(void*, const ::MethodInfo*);
    struct Hook_IOIFPHAMFDF { static constexpr ::std::uintptr_t rva = 0x11310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOIFPHAMFDF"; using Fn = Fn_IOIFPHAMFDF; };
    ::RPG::AvatarSystem::AvatarSkinSource IOIFPHAMFDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJIMDIILCBF_IOIFPHAMFDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarSkinSource (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJIMDIILCBF_IOIFPHAMFDF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x11360u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJIMDIILCBF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJIMDIILCBF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x11370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJIMDIILCBF_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJIMDIILCBF_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::IJIMDIILCBF, ::IJIMDIILCBF, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xBE06F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::IJIMDIILCBF a1, ::IJIMDIILCBF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJIMDIILCBF_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IJIMDIILCBF, ::IJIMDIILCBF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJIMDIILCBF_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::IJIMDIILCBF, ::IJIMDIILCBF, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xBE06F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::IJIMDIILCBF a1, ::IJIMDIILCBF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJIMDIILCBF_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IJIMDIILCBF, ::IJIMDIILCBF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJIMDIILCBF_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x11390u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJIMDIILCBF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJIMDIILCBF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x113A0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJIMDIILCBF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJIMDIILCBF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::IJIMDIILCBF, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x113E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::IJIMDIILCBF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJIMDIILCBF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IJIMDIILCBF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJIMDIILCBF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::IJIMDIILCBF a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::APCGKBOPGJL*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x11410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::APCGKBOPGJL* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJIMDIILCBF_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APCGKBOPGJL*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJIMDIILCBF_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJIMDIILCBF) == 0xC, "IJIMDIILCBF size mismatch");
static_assert(offsetof(IJIMDIILCBF, m_PrototypeIdentifier_k_u_BackingField) == 0x0, "IJIMDIILCBF.m_PrototypeIdentifier_k_u_BackingField offset mismatch");
static_assert(offsetof(IJIMDIILCBF, m_ID_k_u_BackingField) == 0x8, "IJIMDIILCBF.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
