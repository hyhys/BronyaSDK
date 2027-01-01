#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"

#define MIBINCLECCE_CTOR_OFFSET UNITYSDK_OFFSET(0xC98ED20)
#define MIBINCLECCE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC98DBA0)
#define MIBINCLECCE_HCCKBPDFINA_OFFSET UNITYSDK_OFFSET(0xC98E2C0)
#define MIBINCLECCE_PODHAFACFLO_OFFSET UNITYSDK_OFFSET(0xC98E9F0)
#define MIBINCLECCE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC98ECB0)
#define MIBINCLECCE_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xC98E250)

namespace offsets {
struct MIBINCLECCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49319u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC98ED20u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC98DBA0u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_HCCKBPDFINA = 0xC98E2C0u;
    static constexpr ::std::uintptr_t kRva_PODHAFACFLO = 0xC98E9F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC98ECB0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0xC98E250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIBINCLECCE_TypeDefinitionIndex = 49319u;
#pragma pack(push, 1)
class MIBINCLECCE : public ::RPG::Client::BehaviorBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC98ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBINCLECCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBINCLECCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC98DBA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBINCLECCE_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBINCLECCE_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_HCCKBPDFINA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HCCKBPDFINA { static constexpr ::std::uintptr_t rva = 0xC98E2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCCKBPDFINA"; using Fn = Fn_HCCKBPDFINA; };
    ::System::Void HCCKBPDFINA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBINCLECCE_HCCKBPDFINA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBINCLECCE_HCCKBPDFINA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PODHAFACFLO = ::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PODHAFACFLO { static constexpr ::std::uintptr_t rva = 0xC98E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PODHAFACFLO"; using Fn = Fn_PODHAFACFLO; };
    ::UnityEngine::Transform* PODHAFACFLO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBINCLECCE_PODHAFACFLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBINCLECCE_PODHAFACFLO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC98ECB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBINCLECCE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBINCLECCE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::Effect_LineRenderer* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0xC98E250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::Effect_LineRenderer* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBINCLECCE_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Effect_LineRenderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBINCLECCE_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIBINCLECCE) == 0x18, "MIBINCLECCE size mismatch");
UNITYSDK_DIAG_POP
