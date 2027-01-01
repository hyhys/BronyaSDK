#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"

#define FEJBAIHHMOK_CTOR_OFFSET UNITYSDK_OFFSET(0x17165F80)
#define FEJBAIHHMOK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17165E50)
#define FEJBAIHHMOK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17165EC0)
#define FEJBAIHHMOK_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0x17165F30)

namespace offsets {
struct FEJBAIHHMOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73034u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17165F80u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17165E50u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17165EC0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0x17165F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEJBAIHHMOK_TypeDefinitionIndex = 73034u;
#pragma pack(push, 1)
class FEJBAIHHMOK : public ::RPG::Client::BehaviorBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17165F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEJBAIHHMOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEJBAIHHMOK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17165E50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEJBAIHHMOK_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEJBAIHHMOK_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17165EC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEJBAIHHMOK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEJBAIHHMOK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoEffectPluginBase* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0x17165F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoEffectPluginBase* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEJBAIHHMOK_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectPluginBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEJBAIHHMOK_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEJBAIHHMOK) == 0x18, "FEJBAIHHMOK size mismatch");
UNITYSDK_DIAG_POP
