#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"

#define GNHGHGLEGPN_CTOR_OFFSET UNITYSDK_OFFSET(0x175AB360)
#define GNHGHGLEGPN_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x175AAED0)
#define GNHGHGLEGPN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x175AAF40)
#define GNHGHGLEGPN_HDFKHHIHNHF_OFFSET UNITYSDK_OFFSET(0x175AAFB0)
#define GNHGHGLEGPN_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0x175AB2F0)

namespace offsets {
struct GNHGHGLEGPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73073u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175AB360u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x175AAED0u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x175AAF40u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_HDFKHHIHNHF = 0x175AAFB0u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0x175AB2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNHGHGLEGPN_TypeDefinitionIndex = 73073u;
#pragma pack(push, 1)
class GNHGHGLEGPN : public ::RPG::Client::BehaviorBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175AB360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHGHGLEGPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHGHGLEGPN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x175AAED0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHGHGLEGPN_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHGHGLEGPN_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x175AAF40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHGHGLEGPN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHGHGLEGPN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HDFKHHIHNHF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HDFKHHIHNHF { static constexpr ::std::uintptr_t rva = 0x175AAFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDFKHHIHNHF"; using Fn = Fn_HDFKHHIHNHF; };
    ::System::Void HDFKHHIHNHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHGHGLEGPN_HDFKHHIHNHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHGHGLEGPN_HDFKHHIHNHF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoEffectPluginSyncTargetShaderProperty* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0x175AB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoEffectPluginSyncTargetShaderProperty* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHGHGLEGPN_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectPluginSyncTargetShaderProperty* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHGHGLEGPN_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNHGHGLEGPN) == 0x18, "GNHGHGLEGPN size mismatch");
UNITYSDK_DIAG_POP
