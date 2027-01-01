#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_VOLUMECOLORGRADINGPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0xF90EFA0)
#define RPG_CLIENT_VOLUMECOLORGRADINGPROXY_ENABLECOLORGRADING_OFFSET UNITYSDK_OFFSET(0xF90EE00)
#define RPG_CLIENT_VOLUMECOLORGRADINGPROXY_GET_CONTROLENABLED_OFFSET UNITYSDK_OFFSET(0xF90EE50)
#define RPG_CLIENT_VOLUMECOLORGRADINGPROXY_SET_CONTROLENABLED_OFFSET UNITYSDK_OFFSET(0xF90EE90)
#define RPG_CLIENT_VOLUMECOLORGRADINGPROXY_REGISTER_OFFSET UNITYSDK_OFFSET(0xF90EEE0)
#define RPG_CLIENT_VOLUMECOLORGRADINGPROXY_REGISTER_B_4_0_OFFSET UNITYSDK_OFFSET(0xF90EFE0)

namespace RPG::Client {
namespace offsets {
struct VolumeColorGradingProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76358u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ColorGradingEnabled = 0x38u;
    static constexpr ::std::size_t kField_m_ColorSaturationGlobalOverrideState = 0x39u;
    static constexpr ::std::size_t kField_m_ColorSaturationGlobalColor = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF90EFA0u;
    static constexpr ::std::uintptr_t kRva_EnableColorGrading = 0xF90EE00u;
    static constexpr ::std::uintptr_t kRva_get_ControlEnabled = 0xF90EE50u;
    static constexpr int kSlot_get_ControlEnabled = 7;
    static constexpr ::std::uintptr_t kRva_set_ControlEnabled = 0xF90EE90u;
    static constexpr int kSlot_set_ControlEnabled = 8;
    static constexpr ::std::uintptr_t kRva_Register = 0xF90EEE0u;
    static constexpr int kSlot_Register = 9;
    static constexpr ::std::uintptr_t kRva_m_Register_b_u_4_0 = 0xF90EFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VolumeColorGradingProxy_TypeDefinitionIndex = 76358u;
#pragma pack(push, 1)
class VolumeColorGradingProxy : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x28];
    ::System::Boolean m_ColorGradingEnabled; // 0x38
    ::System::Boolean m_ColorSaturationGlobalOverrideState; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::UnityEngine::Vector4 m_ColorSaturationGlobalColor; // 0x3C
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF90EFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VOLUMECOLORGRADINGPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VOLUMECOLORGRADINGPROXY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableColorGrading = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableColorGrading { static constexpr ::std::uintptr_t rva = 0xF90EE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableColorGrading"; using Fn = Fn_EnableColorGrading; };
    ::System::Void EnableColorGrading(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VOLUMECOLORGRADINGPROXY_ENABLECOLORGRADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VOLUMECOLORGRADINGPROXY_ENABLECOLORGRADING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ControlEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ControlEnabled { static constexpr ::std::uintptr_t rva = 0xF90EE50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_ControlEnabled"; using Fn = Fn_get_ControlEnabled; };
    ::System::Boolean get_ControlEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VOLUMECOLORGRADINGPROXY_GET_CONTROLENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VOLUMECOLORGRADINGPROXY_GET_CONTROLENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ControlEnabled() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_ControlEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ControlEnabled { static constexpr ::std::uintptr_t rva = 0xF90EE90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "set_ControlEnabled"; using Fn = Fn_set_ControlEnabled; };
    ::System::Void set_ControlEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VOLUMECOLORGRADINGPROXY_SET_CONTROLENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VOLUMECOLORGRADINGPROXY_SET_CONTROLENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ControlEnabled(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Register = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Register { static constexpr ::std::uintptr_t rva = 0xF90EEE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Register"; using Fn = Fn_Register; };
    ::System::Void Register(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VOLUMECOLORGRADINGPROXY_REGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VOLUMECOLORGRADINGPROXY_REGISTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Register() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_Register_b_u_4_0 = ::System::Void (*)(void*, ::RPG::CustomRP::RPGColorGrading*, const ::MethodInfo*);
    struct Hook_m_Register_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xF90EFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Register>b__4_0"; using Fn = Fn_m_Register_b_u_4_0; };
    ::System::Void m_Register_b_u_4_0(::RPG::CustomRP::RPGColorGrading* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VOLUMECOLORGRADINGPROXY_REGISTER_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::RPGColorGrading*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VOLUMECOLORGRADINGPROXY_REGISTER_B_4_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VolumeColorGradingProxy) == 0x50, "VolumeColorGradingProxy size mismatch");
static_assert(offsetof(VolumeColorGradingProxy, m_ColorGradingEnabled) == 0x38, "VolumeColorGradingProxy.m_ColorGradingEnabled offset mismatch");
static_assert(offsetof(VolumeColorGradingProxy, m_ColorSaturationGlobalOverrideState) == 0x39, "VolumeColorGradingProxy.m_ColorSaturationGlobalOverrideState offset mismatch");
static_assert(offsetof(VolumeColorGradingProxy, m_ColorSaturationGlobalColor) == 0x3C, "VolumeColorGradingProxy.m_ColorSaturationGlobalColor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
