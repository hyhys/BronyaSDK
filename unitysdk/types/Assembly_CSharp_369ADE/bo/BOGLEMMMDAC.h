#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/ParticlePlaybackStatus.h"

#define BOGLEMMMDAC_CTOR_OFFSET UNITYSDK_OFFSET(0xD141E70)
#define BOGLEMMMDAC_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD1407C0)
#define BOGLEMMMDAC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD140830)
#define BOGLEMMMDAC_KLIOBGEPFEH_OFFSET UNITYSDK_OFFSET(0xD1408A0)
#define BOGLEMMMDAC_POPNLPIAOCM_OFFSET UNITYSDK_OFFSET(0xD140C10)
#define BOGLEMMMDAC_IPFCGNCPOED_OFFSET UNITYSDK_OFFSET(0xD140C50)
#define BOGLEMMMDAC_PCBIGPAGMEK_OFFSET UNITYSDK_OFFSET(0xD140CF0)
#define BOGLEMMMDAC_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xD140EC0)
#define BOGLEMMMDAC_INAHLJAPDAM_OFFSET UNITYSDK_OFFSET(0xD140900)
#define BOGLEMMMDAC_JEEIHEJOHCI_OFFSET UNITYSDK_OFFSET(0xD141C00)
#define BOGLEMMMDAC_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xD140E50)

namespace offsets {
struct BOGLEMMMDAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73057u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEJACJPNLFF = 0x18u;
    static constexpr ::std::size_t kField_JAGLHHOJLHI = 0x20u;
    static constexpr ::std::size_t kField_MOHDEJAAMDN = 0x28u;
    static constexpr ::std::size_t kField_HHPOBNLAHKF = 0x2Cu;
    static constexpr ::std::size_t kField_PCBHPDNEOMG = 0x30u;
    static constexpr ::std::size_t kField_OGAGLLHMPAD = 0x34u;
    static constexpr ::std::size_t kField_DGEPNMEIJHO = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD141E70u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD1407C0u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD140830u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_KLIOBGEPFEH = 0xD1408A0u;
    static constexpr ::std::uintptr_t kRva_POPNLPIAOCM = 0xD140C10u;
    static constexpr ::std::uintptr_t kRva_IPFCGNCPOED = 0xD140C50u;
    static constexpr ::std::uintptr_t kRva_PCBIGPAGMEK = 0xD140CF0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xD140EC0u;
    static constexpr ::std::uintptr_t kRva_INAHLJAPDAM = 0xD140900u;
    static constexpr ::std::uintptr_t kRva_JEEIHEJOHCI = 0xD141C00u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0xD140E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOGLEMMMDAC_TypeDefinitionIndex = 73057u;
#pragma pack(push, 1)
class BOGLEMMMDAC : public ::RPG::Client::BehaviorBase {
public:
    using CBLEFLKKENP = ::BOGLEMMMDAC__CBLEFLKKENP;
    using ALEMACGPADN = ::BOGLEMMMDAC__ALEMACGPADN;
    ::Il2CppList<::System::Single>* MEJACJPNLFF; // 0x18
    ::Il2CppList<::BOGLEMMMDAC__CBLEFLKKENP*>* JAGLHHOJLHI; // 0x20
    ::System::Int32 MOHDEJAAMDN; // 0x28
    ::RPG::Client::ParticlePlaybackStatus HHPOBNLAHKF; // 0x2C
    ::System::Int32 PCBHPDNEOMG; // 0x30
    ::System::Int32 OGAGLLHMPAD; // 0x34
    ::System::Single DGEPNMEIJHO; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD141E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOGLEMMMDAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOGLEMMMDAC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD1407C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOGLEMMMDAC_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOGLEMMMDAC_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD140830u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOGLEMMMDAC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOGLEMMMDAC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KLIOBGEPFEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLIOBGEPFEH { static constexpr ::std::uintptr_t rva = 0xD1408A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLIOBGEPFEH"; using Fn = Fn_KLIOBGEPFEH; };
    ::System::Void KLIOBGEPFEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOGLEMMMDAC_KLIOBGEPFEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOGLEMMMDAC_KLIOBGEPFEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_POPNLPIAOCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_POPNLPIAOCM { static constexpr ::std::uintptr_t rva = 0xD140C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POPNLPIAOCM"; using Fn = Fn_POPNLPIAOCM; };
    ::System::Void POPNLPIAOCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOGLEMMMDAC_POPNLPIAOCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOGLEMMMDAC_POPNLPIAOCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IPFCGNCPOED = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IPFCGNCPOED { static constexpr ::std::uintptr_t rva = 0xD140C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPFCGNCPOED"; using Fn = Fn_IPFCGNCPOED; };
    ::System::Void IPFCGNCPOED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOGLEMMMDAC_IPFCGNCPOED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOGLEMMMDAC_IPFCGNCPOED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PCBIGPAGMEK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCBIGPAGMEK { static constexpr ::std::uintptr_t rva = 0xD140CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCBIGPAGMEK"; using Fn = Fn_PCBIGPAGMEK; };
    ::System::Void PCBIGPAGMEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOGLEMMMDAC_PCBIGPAGMEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOGLEMMMDAC_PCBIGPAGMEK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xD140EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOGLEMMMDAC_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOGLEMMMDAC_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_INAHLJAPDAM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_INAHLJAPDAM { static constexpr ::std::uintptr_t rva = 0xD140900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INAHLJAPDAM"; using Fn = Fn_INAHLJAPDAM; };
    ::System::Void INAHLJAPDAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOGLEMMMDAC_INAHLJAPDAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOGLEMMMDAC_INAHLJAPDAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JEEIHEJOHCI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JEEIHEJOHCI { static constexpr ::std::uintptr_t rva = 0xD141C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEEIHEJOHCI"; using Fn = Fn_JEEIHEJOHCI; };
    ::System::Void JEEIHEJOHCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOGLEMMMDAC_JEEIHEJOHCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOGLEMMMDAC_JEEIHEJOHCI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoEffectPluginParticleBackward* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0xD140E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoEffectPluginParticleBackward* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOGLEMMMDAC_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectPluginParticleBackward* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOGLEMMMDAC_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOGLEMMMDAC) == 0x40, "BOGLEMMMDAC size mismatch");
static_assert(offsetof(BOGLEMMMDAC, MEJACJPNLFF) == 0x18, "BOGLEMMMDAC.MEJACJPNLFF offset mismatch");
static_assert(offsetof(BOGLEMMMDAC, JAGLHHOJLHI) == 0x20, "BOGLEMMMDAC.JAGLHHOJLHI offset mismatch");
static_assert(offsetof(BOGLEMMMDAC, MOHDEJAAMDN) == 0x28, "BOGLEMMMDAC.MOHDEJAAMDN offset mismatch");
static_assert(offsetof(BOGLEMMMDAC, HHPOBNLAHKF) == 0x2C, "BOGLEMMMDAC.HHPOBNLAHKF offset mismatch");
static_assert(offsetof(BOGLEMMMDAC, PCBHPDNEOMG) == 0x30, "BOGLEMMMDAC.PCBHPDNEOMG offset mismatch");
static_assert(offsetof(BOGLEMMMDAC, OGAGLLHMPAD) == 0x34, "BOGLEMMMDAC.OGAGLLHMPAD offset mismatch");
static_assert(offsetof(BOGLEMMMDAC, DGEPNMEIJHO) == 0x38, "BOGLEMMMDAC.DGEPNMEIJHO offset mismatch");
UNITYSDK_DIAG_POP
