#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"

#define ADLPONGJPEF_CTOR_OFFSET UNITYSDK_OFFSET(0xBAF9A30)
#define ADLPONGJPEF_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBAF89B0)
#define ADLPONGJPEF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBAF8A20)
#define ADLPONGJPEF_AEOJLLCMNCD_OFFSET UNITYSDK_OFFSET(0xBAF8A90)
#define ADLPONGJPEF_PPACLLPOHFB_OFFSET UNITYSDK_OFFSET(0xBAF8BE0)
#define ADLPONGJPEF_ANHGJBFNHBF_OFFSET UNITYSDK_OFFSET(0xBAF92C0)
#define ADLPONGJPEF_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xBAF8B70)

namespace offsets {
struct ADLPONGJPEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73069u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAF9A30u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xBAF89B0u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBAF8A20u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_AEOJLLCMNCD = 0xBAF8A90u;
    static constexpr ::std::uintptr_t kRva_PPACLLPOHFB = 0xBAF8BE0u;
    static constexpr ::std::uintptr_t kRva_ANHGJBFNHBF = 0xBAF92C0u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0xBAF8B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ADLPONGJPEF_TypeDefinitionIndex = 73069u;
#pragma pack(push, 1)
class ADLPONGJPEF : public ::RPG::Client::BehaviorBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAF9A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADLPONGJPEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADLPONGJPEF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xBAF89B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADLPONGJPEF_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADLPONGJPEF_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBAF8A20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADLPONGJPEF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADLPONGJPEF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AEOJLLCMNCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AEOJLLCMNCD { static constexpr ::std::uintptr_t rva = 0xBAF8A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEOJLLCMNCD"; using Fn = Fn_AEOJLLCMNCD; };
    ::System::Void AEOJLLCMNCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADLPONGJPEF_AEOJLLCMNCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADLPONGJPEF_AEOJLLCMNCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPACLLPOHFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PPACLLPOHFB { static constexpr ::std::uintptr_t rva = 0xBAF8BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPACLLPOHFB"; using Fn = Fn_PPACLLPOHFB; };
    ::System::Void PPACLLPOHFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADLPONGJPEF_PPACLLPOHFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADLPONGJPEF_PPACLLPOHFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ANHGJBFNHBF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ANHGJBFNHBF { static constexpr ::std::uintptr_t rva = 0xBAF92C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANHGJBFNHBF"; using Fn = Fn_ANHGJBFNHBF; };
    ::System::Void ANHGJBFNHBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADLPONGJPEF_ANHGJBFNHBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADLPONGJPEF_ANHGJBFNHBF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoEffectPluginShape* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0xBAF8B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoEffectPluginShape* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADLPONGJPEF_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectPluginShape* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADLPONGJPEF_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ADLPONGJPEF) == 0x18, "ADLPONGJPEF size mismatch");
UNITYSDK_DIAG_POP
