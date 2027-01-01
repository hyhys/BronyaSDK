#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ICKJGPIOIEK_CTOR_OFFSET UNITYSDK_OFFSET(0x17942640)
#define ICKJGPIOIEK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17941AE0)
#define ICKJGPIOIEK_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0x17942310)
#define ICKJGPIOIEK_LATETICK_OFFSET UNITYSDK_OFFSET(0x17942360)
#define ICKJGPIOIEK_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0x17941B60)
#define ICKJGPIOIEK_FGHMKMIAINH_OFFSET UNITYSDK_OFFSET(0x17942430)
#define ICKJGPIOIEK_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0x179423C0)

namespace offsets {
struct ICKJGPIOIEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73547u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17942640u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17941AE0u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0x17942310u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_LateTick = 0x17942360u;
    static constexpr int kSlot_LateTick = 29;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0x17941B60u;
    static constexpr ::std::uintptr_t kRva_FGHMKMIAINH = 0x17942430u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0x179423C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICKJGPIOIEK_TypeDefinitionIndex = 73547u;
#pragma pack(push, 1)
class ICKJGPIOIEK : public ::RPG::Client::TABehaviorBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17942640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICKJGPIOIEK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICKJGPIOIEK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17941AE0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICKJGPIOIEK_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICKJGPIOIEK_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0x17942310u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICKJGPIOIEK_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICKJGPIOIEK_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_LateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateTick { static constexpr ::std::uintptr_t rva = 0x17942360u; static constexpr int slot = 29; static constexpr ::std::string_view name = "LateTick"; using Fn = Fn_LateTick; };
    ::System::Void LateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICKJGPIOIEK_LATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICKJGPIOIEK_LATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0x17941B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICKJGPIOIEK_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICKJGPIOIEK_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FGHMKMIAINH = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_FGHMKMIAINH { static constexpr ::std::uintptr_t rva = 0x17942430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGHMKMIAINH"; using Fn = Fn_FGHMKMIAINH; };
    ::UnityEngine::Vector3 FGHMKMIAINH(::UnityEngine::Camera* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICKJGPIOIEK_FGHMKMIAINH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICKJGPIOIEK_FGHMKMIAINH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::Effect_TransformAdjustViewport* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0x179423C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::Effect_TransformAdjustViewport* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICKJGPIOIEK_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Effect_TransformAdjustViewport* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICKJGPIOIEK_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICKJGPIOIEK) == 0x38, "ICKJGPIOIEK size mismatch");
UNITYSDK_DIAG_POP
