#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define PCFGMEAFAFD_CTOR_OFFSET UNITYSDK_OFFSET(0xD112E00)
#define PCFGMEAFAFD_ONBIND_OFFSET UNITYSDK_OFFSET(0xD112970)
#define PCFGMEAFAFD_GET_FIREBUTTON_OFFSET UNITYSDK_OFFSET(0xD112DC0)
#define PCFGMEAFAFD_SET_FIREBUTTON_OFFSET UNITYSDK_OFFSET(0xD112DD0)
#define PCFGMEAFAFD_GET_CLAWBUTTON_OFFSET UNITYSDK_OFFSET(0xD112DE0)
#define PCFGMEAFAFD_SET_CLAWBUTTON_OFFSET UNITYSDK_OFFSET(0xD112DF0)

namespace offsets {
struct PCFGMEAFAFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75148u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FireButton_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_ClawButton_k_u_BackingField = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD112E00u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xD112970u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_get_FireButton = 0xD112DC0u;
    static constexpr ::std::uintptr_t kRva_set_FireButton = 0xD112DD0u;
    static constexpr ::std::uintptr_t kRva_get_ClawButton = 0xD112DE0u;
    static constexpr ::std::uintptr_t kRva_set_ClawButton = 0xD112DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCFGMEAFAFD_TypeDefinitionIndex = 75148u;
#pragma pack(push, 1)
class PCFGMEAFAFD : public ::FMPCODLIOLG {
public:
    ::OPCJCLBGKOK* m_FireButton_k_u_BackingField; // 0x68
    ::HEBPDEBLECH* m_ClawButton_k_u_BackingField; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD112E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCFGMEAFAFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCFGMEAFAFD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xD112970u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCFGMEAFAFD_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCFGMEAFAFD_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_FireButton = ::OPCJCLBGKOK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FireButton { static constexpr ::std::uintptr_t rva = 0xD112DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FireButton"; using Fn = Fn_get_FireButton; };
    ::OPCJCLBGKOK* get_FireButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCFGMEAFAFD_GET_FIREBUTTON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OPCJCLBGKOK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCFGMEAFAFD_GET_FIREBUTTON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FireButton = ::System::Void (*)(void*, ::OPCJCLBGKOK*, const ::MethodInfo*);
    struct Hook_set_FireButton { static constexpr ::std::uintptr_t rva = 0xD112DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FireButton"; using Fn = Fn_set_FireButton; };
    ::System::Void set_FireButton(::OPCJCLBGKOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCFGMEAFAFD_SET_FIREBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OPCJCLBGKOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCFGMEAFAFD_SET_FIREBUTTON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ClawButton = ::HEBPDEBLECH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClawButton { static constexpr ::std::uintptr_t rva = 0xD112DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClawButton"; using Fn = Fn_get_ClawButton; };
    ::HEBPDEBLECH* get_ClawButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCFGMEAFAFD_GET_CLAWBUTTON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HEBPDEBLECH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCFGMEAFAFD_GET_CLAWBUTTON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ClawButton = ::System::Void (*)(void*, ::HEBPDEBLECH*, const ::MethodInfo*);
    struct Hook_set_ClawButton { static constexpr ::std::uintptr_t rva = 0xD112DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ClawButton"; using Fn = Fn_set_ClawButton; };
    ::System::Void set_ClawButton(::HEBPDEBLECH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCFGMEAFAFD_SET_CLAWBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEBPDEBLECH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCFGMEAFAFD_SET_CLAWBUTTON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCFGMEAFAFD) == 0x78, "PCFGMEAFAFD size mismatch");
static_assert(offsetof(PCFGMEAFAFD, m_FireButton_k_u_BackingField) == 0x68, "PCFGMEAFAFD.m_FireButton_k_u_BackingField offset mismatch");
static_assert(offsetof(PCFGMEAFAFD, m_ClawButton_k_u_BackingField) == 0x70, "PCFGMEAFAFD.m_ClawButton_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
