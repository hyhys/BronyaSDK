#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cd/CDBMFHNMJAE.h"

#define LCKLLKAJJGG_CTOR_OFFSET UNITYSDK_OFFSET(0xC5F3F90)
#define LCKLLKAJJGG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xC5F3FA0)
#define LCKLLKAJJGG_GET_CHARACTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xC5F3FC0)
#define LCKLLKAJJGG_GET_BOARDRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xC5F3FD0)
#define LCKLLKAJJGG_GET_ISTRIGGERCONSUMPTION_OFFSET UNITYSDK_OFFSET(0xC5F3FE0)
#define LCKLLKAJJGG_GET_ISDICEASSIGNMENT_OFFSET UNITYSDK_OFFSET(0xC5F3FF0)
#define LCKLLKAJJGG_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC5F4000)

namespace offsets {
struct LCKLLKAJJGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80898u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsTriggerConsumption_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsDiceAssignment_k_u_BackingField = 0x11u;
    static constexpr ::std::size_t kField_m_BoardRuntimeID_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_CharacterRuntimeID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5F3F90u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xC5F3FA0u;
    static constexpr ::std::uintptr_t kRva_get_CharacterRuntimeID = 0xC5F3FC0u;
    static constexpr ::std::uintptr_t kRva_get_BoardRuntimeID = 0xC5F3FD0u;
    static constexpr ::std::uintptr_t kRva_get_IsTriggerConsumption = 0xC5F3FE0u;
    static constexpr ::std::uintptr_t kRva_get_IsDiceAssignment = 0xC5F3FF0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xC5F4000u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCKLLKAJJGG_TypeDefinitionIndex = 80898u;
#pragma pack(push, 1)
class LCKLLKAJJGG : public ::CDBMFHNMJAE {
public:
    ::System::Boolean m_IsTriggerConsumption_k_u_BackingField; // 0x10
    ::System::Boolean m_IsDiceAssignment_k_u_BackingField; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::System::Int32 m_BoardRuntimeID_k_u_BackingField; // 0x14
    ::System::Int32 m_CharacterRuntimeID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5F3F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCKLLKAJJGG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCKLLKAJJGG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xC5F3FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCKLLKAJJGG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCKLLKAJJGG_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_CharacterRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterRuntimeID { static constexpr ::std::uintptr_t rva = 0xC5F3FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CharacterRuntimeID"; using Fn = Fn_get_CharacterRuntimeID; };
    ::System::Int32 get_CharacterRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCKLLKAJJGG_GET_CHARACTERRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCKLLKAJJGG_GET_CHARACTERRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BoardRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoardRuntimeID { static constexpr ::std::uintptr_t rva = 0xC5F3FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BoardRuntimeID"; using Fn = Fn_get_BoardRuntimeID; };
    ::System::Int32 get_BoardRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCKLLKAJJGG_GET_BOARDRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCKLLKAJJGG_GET_BOARDRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTriggerConsumption = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTriggerConsumption { static constexpr ::std::uintptr_t rva = 0xC5F3FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTriggerConsumption"; using Fn = Fn_get_IsTriggerConsumption; };
    ::System::Boolean get_IsTriggerConsumption(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCKLLKAJJGG_GET_ISTRIGGERCONSUMPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCKLLKAJJGG_GET_ISTRIGGERCONSUMPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDiceAssignment = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDiceAssignment { static constexpr ::std::uintptr_t rva = 0xC5F3FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDiceAssignment"; using Fn = Fn_get_IsDiceAssignment; };
    ::System::Boolean get_IsDiceAssignment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCKLLKAJJGG_GET_ISDICEASSIGNMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCKLLKAJJGG_GET_ISDICEASSIGNMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xC5F4000u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCKLLKAJJGG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCKLLKAJJGG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCKLLKAJJGG) == 0x20, "LCKLLKAJJGG size mismatch");
static_assert(offsetof(LCKLLKAJJGG, m_IsTriggerConsumption_k_u_BackingField) == 0x10, "LCKLLKAJJGG.m_IsTriggerConsumption_k_u_BackingField offset mismatch");
static_assert(offsetof(LCKLLKAJJGG, m_IsDiceAssignment_k_u_BackingField) == 0x11, "LCKLLKAJJGG.m_IsDiceAssignment_k_u_BackingField offset mismatch");
static_assert(offsetof(LCKLLKAJJGG, m_BoardRuntimeID_k_u_BackingField) == 0x14, "LCKLLKAJJGG.m_BoardRuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(LCKLLKAJJGG, m_CharacterRuntimeID_k_u_BackingField) == 0x18, "LCKLLKAJJGG.m_CharacterRuntimeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
