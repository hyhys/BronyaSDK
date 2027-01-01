#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_VOLUMEBLOOMPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0xF90E2C0)
#define RPG_CLIENT_VOLUMEBLOOMPROXY_GET_CONTROLENABLED_OFFSET UNITYSDK_OFFSET(0xF90E120)
#define RPG_CLIENT_VOLUMEBLOOMPROXY_SET_CONTROLENABLED_OFFSET UNITYSDK_OFFSET(0xF90E160)
#define RPG_CLIENT_VOLUMEBLOOMPROXY_REGISTER_OFFSET UNITYSDK_OFFSET(0xF90E1B0)
#define RPG_CLIENT_VOLUMEBLOOMPROXY_REGISTER_B_3_0_OFFSET UNITYSDK_OFFSET(0xF90E310)
#define RPG_CLIENT_VOLUMEBLOOMPROXY_REGISTER_B_3_1_OFFSET UNITYSDK_OFFSET(0xF90E3D0)

namespace RPG::Client {
namespace offsets {
struct VolumeBloomProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76357u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ControlEnabled = 0x38u;
    static constexpr ::std::size_t kField_m_BloomThreshold = 0x3Cu;
    static constexpr ::std::size_t kField_m_BloomIntensity = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF90E2C0u;
    static constexpr ::std::uintptr_t kRva_get_ControlEnabled = 0xF90E120u;
    static constexpr int kSlot_get_ControlEnabled = 7;
    static constexpr ::std::uintptr_t kRva_set_ControlEnabled = 0xF90E160u;
    static constexpr int kSlot_set_ControlEnabled = 8;
    static constexpr ::std::uintptr_t kRva_Register = 0xF90E1B0u;
    static constexpr int kSlot_Register = 9;
    static constexpr ::std::uintptr_t kRva_m_Register_b_u_3_0 = 0xF90E310u;
    static constexpr ::std::uintptr_t kRva_m_Register_b_u_3_1 = 0xF90E3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VolumeBloomProxy_TypeDefinitionIndex = 76357u;
#pragma pack(push, 1)
class VolumeBloomProxy : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x28];
    ::System::Boolean m_ControlEnabled; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single m_BloomThreshold; // 0x3C
    ::System::Single m_BloomIntensity; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF90E2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VOLUMEBLOOMPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VOLUMEBLOOMPROXY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ControlEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ControlEnabled { static constexpr ::std::uintptr_t rva = 0xF90E120u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_ControlEnabled"; using Fn = Fn_get_ControlEnabled; };
    ::System::Boolean get_ControlEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VOLUMEBLOOMPROXY_GET_CONTROLENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VOLUMEBLOOMPROXY_GET_CONTROLENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ControlEnabled() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_ControlEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ControlEnabled { static constexpr ::std::uintptr_t rva = 0xF90E160u; static constexpr int slot = 8; static constexpr ::std::string_view name = "set_ControlEnabled"; using Fn = Fn_set_ControlEnabled; };
    ::System::Void set_ControlEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VOLUMEBLOOMPROXY_SET_CONTROLENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VOLUMEBLOOMPROXY_SET_CONTROLENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ControlEnabled(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Register = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Register { static constexpr ::std::uintptr_t rva = 0xF90E1B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Register"; using Fn = Fn_Register; };
    ::System::Void Register(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VOLUMEBLOOMPROXY_REGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VOLUMEBLOOMPROXY_REGISTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Register() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_Register_b_u_3_0 = ::System::Void (*)(void*, ::RPG::CustomRP::RPGBloom*, const ::MethodInfo*);
    struct Hook_m_Register_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xF90E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Register>b__3_0"; using Fn = Fn_m_Register_b_u_3_0; };
    ::System::Void m_Register_b_u_3_0(::RPG::CustomRP::RPGBloom* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VOLUMEBLOOMPROXY_REGISTER_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::RPGBloom*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VOLUMEBLOOMPROXY_REGISTER_B_3_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Register_b_u_3_1 = ::System::Void (*)(void*, ::RPG::CustomRP::RPGBloom*, const ::MethodInfo*);
    struct Hook_m_Register_b_u_3_1 { static constexpr ::std::uintptr_t rva = 0xF90E3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Register>b__3_1"; using Fn = Fn_m_Register_b_u_3_1; };
    ::System::Void m_Register_b_u_3_1(::RPG::CustomRP::RPGBloom* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VOLUMEBLOOMPROXY_REGISTER_B_3_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::RPGBloom*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VOLUMEBLOOMPROXY_REGISTER_B_3_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VolumeBloomProxy) == 0x48, "VolumeBloomProxy size mismatch");
static_assert(offsetof(VolumeBloomProxy, m_ControlEnabled) == 0x38, "VolumeBloomProxy.m_ControlEnabled offset mismatch");
static_assert(offsetof(VolumeBloomProxy, m_BloomThreshold) == 0x3C, "VolumeBloomProxy.m_BloomThreshold offset mismatch");
static_assert(offsetof(VolumeBloomProxy, m_BloomIntensity) == 0x40, "VolumeBloomProxy.m_BloomIntensity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
