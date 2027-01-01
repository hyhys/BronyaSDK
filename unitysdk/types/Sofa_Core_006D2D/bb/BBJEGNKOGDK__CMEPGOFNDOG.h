#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BBJEGNKOGDK_CMEPGOFNDOG_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)
#define BBJEGNKOGDK_CMEPGOFNDOG_GET_NODE_OFFSET UNITYSDK_OFFSET(0x1D30)
#define BBJEGNKOGDK_CMEPGOFNDOG_GET_CONTROLREGISTRATION_OFFSET UNITYSDK_OFFSET(0x1D40)

namespace offsets {
struct BBJEGNKOGDK__CMEPGOFNDOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46036u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Node_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_ControlRegistration_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15A90u;
    static constexpr ::std::uintptr_t kRva_get_Node = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_ControlRegistration = 0x1D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBJEGNKOGDK__CMEPGOFNDOG_TypeDefinitionIndex = 46036u;
#pragma pack(push, 1)
struct BBJEGNKOGDK__CMEPGOFNDOG {
    ::BBJEGNKOGDK__JGDILHAMLOM* m_Node_k_u_BackingField; // 0x0
    ::System::IDisposable* m_ControlRegistration_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BBJEGNKOGDK__JGDILHAMLOM*, ::System::IDisposable*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BBJEGNKOGDK__JGDILHAMLOM* a1, ::System::IDisposable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJEGNKOGDK_CMEPGOFNDOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BBJEGNKOGDK__JGDILHAMLOM*, ::System::IDisposable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJEGNKOGDK_CMEPGOFNDOG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Node = ::BBJEGNKOGDK__JGDILHAMLOM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Node { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Node"; using Fn = Fn_get_Node; };
    ::BBJEGNKOGDK__JGDILHAMLOM* get_Node(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJEGNKOGDK_CMEPGOFNDOG_GET_NODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BBJEGNKOGDK__JGDILHAMLOM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJEGNKOGDK_CMEPGOFNDOG_GET_NODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ControlRegistration = ::System::IDisposable* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ControlRegistration { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ControlRegistration"; using Fn = Fn_get_ControlRegistration; };
    ::System::IDisposable* get_ControlRegistration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJEGNKOGDK_CMEPGOFNDOG_GET_CONTROLREGISTRATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJEGNKOGDK_CMEPGOFNDOG_GET_CONTROLREGISTRATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBJEGNKOGDK__CMEPGOFNDOG) == 0x10, "BBJEGNKOGDK__CMEPGOFNDOG size mismatch");
static_assert(offsetof(BBJEGNKOGDK__CMEPGOFNDOG, m_Node_k_u_BackingField) == 0x0, "BBJEGNKOGDK__CMEPGOFNDOG.m_Node_k_u_BackingField offset mismatch");
static_assert(offsetof(BBJEGNKOGDK__CMEPGOFNDOG, m_ControlRegistration_k_u_BackingField) == 0x8, "BBJEGNKOGDK__CMEPGOFNDOG.m_ControlRegistration_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
