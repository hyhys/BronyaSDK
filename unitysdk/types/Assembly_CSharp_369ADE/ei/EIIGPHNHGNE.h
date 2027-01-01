#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EIIGPHNHGNE_CTOR_OFFSET UNITYSDK_OFFSET(0x16EC3030)
#define EIIGPHNHGNE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x16EC21F0)
#define EIIGPHNHGNE_KLIOBGEPFEH_OFFSET UNITYSDK_OFFSET(0x16EC2660)
#define EIIGPHNHGNE_JDJHMBNIJLM_OFFSET UNITYSDK_OFFSET(0x16EC26C0)
#define EIIGPHNHGNE_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x16EC2710)
#define EIIGPHNHGNE_DBFBBBPAMID_OFFSET UNITYSDK_OFFSET(0x16EC2930)
#define EIIGPHNHGNE_KPDEJCPBMFN_OFFSET UNITYSDK_OFFSET(0x16EC2460)
#define EIIGPHNHGNE_MCGHLAKFDKH_OFFSET UNITYSDK_OFFSET(0x16EC2A80)
#define EIIGPHNHGNE_BJMGPMDLOPO_OFFSET UNITYSDK_OFFSET(0x16EC23A0)
#define EIIGPHNHGNE_ADDLMGNPCNI_OFFSET UNITYSDK_OFFSET(0x16EC2E90)
#define EIIGPHNHGNE_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0x16EC23F0)

namespace offsets {
struct EIIGPHNHGNE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73064u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KKHALJLJLGA = 0x18u;
    static constexpr ::std::size_t kField_KFEJGBAKKEF = 0x20u;
    static constexpr ::std::size_t kField_IIBKAOOBCFJ = 0x2Cu;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EC3030u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x16EC21F0u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_KLIOBGEPFEH = 0x16EC2660u;
    static constexpr ::std::uintptr_t kRva_JDJHMBNIJLM = 0x16EC26C0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x16EC2710u;
    static constexpr ::std::uintptr_t kRva_DBFBBBPAMID = 0x16EC2930u;
    static constexpr ::std::uintptr_t kRva_KPDEJCPBMFN = 0x16EC2460u;
    static constexpr ::std::uintptr_t kRva_MCGHLAKFDKH = 0x16EC2A80u;
    static constexpr ::std::uintptr_t kRva_BJMGPMDLOPO = 0x16EC23A0u;
    static constexpr ::std::uintptr_t kRva_ADDLMGNPCNI = 0x16EC2E90u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0x16EC23F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIIGPHNHGNE_TypeDefinitionIndex = 73064u;
#pragma pack(push, 1)
class EIIGPHNHGNE : public ::RPG::Client::BehaviorBase {
public:
    ::RPG::GameCore::EntityPosAdaptionConfig* KKHALJLJLGA; // 0x18
    ::UnityEngine::Vector3 KFEJGBAKKEF; // 0x20
    ::System::Single IIBKAOOBCFJ; // 0x2C
    ::System::Single PGMIOKKLHIE; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EC3030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIIGPHNHGNE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIIGPHNHGNE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x16EC21F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIIGPHNHGNE_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIIGPHNHGNE_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_KLIOBGEPFEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLIOBGEPFEH { static constexpr ::std::uintptr_t rva = 0x16EC2660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLIOBGEPFEH"; using Fn = Fn_KLIOBGEPFEH; };
    ::System::Void KLIOBGEPFEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIIGPHNHGNE_KLIOBGEPFEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIIGPHNHGNE_KLIOBGEPFEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDJHMBNIJLM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JDJHMBNIJLM { static constexpr ::std::uintptr_t rva = 0x16EC26C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDJHMBNIJLM"; using Fn = Fn_JDJHMBNIJLM; };
    ::System::Void JDJHMBNIJLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIIGPHNHGNE_JDJHMBNIJLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIIGPHNHGNE_JDJHMBNIJLM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x16EC2710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIIGPHNHGNE_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIIGPHNHGNE_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DBFBBBPAMID = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DBFBBBPAMID { static constexpr ::std::uintptr_t rva = 0x16EC2930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBFBBBPAMID"; using Fn = Fn_DBFBBBPAMID; };
    ::System::Void DBFBBBPAMID(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIIGPHNHGNE_DBFBBBPAMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIIGPHNHGNE_DBFBBBPAMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPDEJCPBMFN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPDEJCPBMFN { static constexpr ::std::uintptr_t rva = 0x16EC2460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPDEJCPBMFN"; using Fn = Fn_KPDEJCPBMFN; };
    ::System::Void KPDEJCPBMFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIIGPHNHGNE_KPDEJCPBMFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIIGPHNHGNE_KPDEJCPBMFN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MCGHLAKFDKH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MCGHLAKFDKH { static constexpr ::std::uintptr_t rva = 0x16EC2A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCGHLAKFDKH"; using Fn = Fn_MCGHLAKFDKH; };
    ::System::Void MCGHLAKFDKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIIGPHNHGNE_MCGHLAKFDKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIIGPHNHGNE_MCGHLAKFDKH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJMGPMDLOPO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJMGPMDLOPO { static constexpr ::std::uintptr_t rva = 0x16EC23A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJMGPMDLOPO"; using Fn = Fn_BJMGPMDLOPO; };
    ::System::Void BJMGPMDLOPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIIGPHNHGNE_BJMGPMDLOPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIIGPHNHGNE_BJMGPMDLOPO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ADDLMGNPCNI = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_ADDLMGNPCNI { static constexpr ::std::uintptr_t rva = 0x16EC2E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADDLMGNPCNI"; using Fn = Fn_ADDLMGNPCNI; };
    ::UnityEngine::Vector3 ADDLMGNPCNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIIGPHNHGNE_ADDLMGNPCNI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIIGPHNHGNE_ADDLMGNPCNI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoEffectPluginRandomPosInRing* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0x16EC23F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoEffectPluginRandomPosInRing* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIIGPHNHGNE_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectPluginRandomPosInRing* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIIGPHNHGNE_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIIGPHNHGNE) == 0x38, "EIIGPHNHGNE size mismatch");
static_assert(offsetof(EIIGPHNHGNE, KKHALJLJLGA) == 0x18, "EIIGPHNHGNE.KKHALJLJLGA offset mismatch");
static_assert(offsetof(EIIGPHNHGNE, KFEJGBAKKEF) == 0x20, "EIIGPHNHGNE.KFEJGBAKKEF offset mismatch");
static_assert(offsetof(EIIGPHNHGNE, IIBKAOOBCFJ) == 0x2C, "EIIGPHNHGNE.IIBKAOOBCFJ offset mismatch");
static_assert(offsetof(EIIGPHNHGNE, PGMIOKKLHIE) == 0x30, "EIIGPHNHGNE.PGMIOKKLHIE offset mismatch");
UNITYSDK_DIAG_POP
