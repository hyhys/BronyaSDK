#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"

#define EAIPNIFBLOP_CTOR_OFFSET UNITYSDK_OFFSET(0x14B099E0)
#define EAIPNIFBLOP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x14B08AD0)
#define EAIPNIFBLOP_KLIOBGEPFEH_OFFSET UNITYSDK_OFFSET(0x14B08B40)
#define EAIPNIFBLOP_POPNLPIAOCM_OFFSET UNITYSDK_OFFSET(0x14B08C50)
#define EAIPNIFBLOP_HCCKBPDFINA_OFFSET UNITYSDK_OFFSET(0x14B08CA0)
#define EAIPNIFBLOP_GCKBCJFOLMA_OFFSET UNITYSDK_OFFSET(0x14B08E30)
#define EAIPNIFBLOP_PGANMMFEBCF_OFFSET UNITYSDK_OFFSET(0x14B08F30)
#define EAIPNIFBLOP_DGKKHOBIKNN_OFFSET UNITYSDK_OFFSET(0x14B09040)
#define EAIPNIFBLOP_NMKLAHOJBOC_OFFSET UNITYSDK_OFFSET(0x14B09290)
#define EAIPNIFBLOP_IDMLHNNHLAG_OFFSET UNITYSDK_OFFSET(0x14B093F0)
#define EAIPNIFBLOP_ELNOPPEHGHJ_OFFSET UNITYSDK_OFFSET(0x14B09600)
#define EAIPNIFBLOP_FOEOBPFADHI_OFFSET UNITYSDK_OFFSET(0x14B09860)
#define EAIPNIFBLOP_DOAFDKCOJKE_OFFSET UNITYSDK_OFFSET(0x14B08BE0)
#define EAIPNIFBLOP_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0x14B08EC0)

namespace offsets {
struct EAIPNIFBLOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73030u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DMBMOHJLNEN = 0x18u;
    static constexpr ::std::size_t kField_MPECKIIKDGD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B099E0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x14B08AD0u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_KLIOBGEPFEH = 0x14B08B40u;
    static constexpr ::std::uintptr_t kRva_POPNLPIAOCM = 0x14B08C50u;
    static constexpr ::std::uintptr_t kRva_HCCKBPDFINA = 0x14B08CA0u;
    static constexpr ::std::uintptr_t kRva_GCKBCJFOLMA = 0x14B08E30u;
    static constexpr ::std::uintptr_t kRva_PGANMMFEBCF = 0x14B08F30u;
    static constexpr ::std::uintptr_t kRva_DGKKHOBIKNN = 0x14B09040u;
    static constexpr ::std::uintptr_t kRva_NMKLAHOJBOC = 0x14B09290u;
    static constexpr ::std::uintptr_t kRva_IDMLHNNHLAG = 0x14B093F0u;
    static constexpr ::std::uintptr_t kRva_ELNOPPEHGHJ = 0x14B09600u;
    static constexpr ::std::uintptr_t kRva_FOEOBPFADHI = 0x14B09860u;
    static constexpr ::std::uintptr_t kRva_DOAFDKCOJKE = 0x14B08BE0u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0x14B08EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAIPNIFBLOP_TypeDefinitionIndex = 73030u;
#pragma pack(push, 1)
class EAIPNIFBLOP : public ::RPG::Client::BehaviorBase {
public:
    ::UnityEngine::Camera* DMBMOHJLNEN; // 0x18
    ::System::Boolean MPECKIIKDGD; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B099E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIPNIFBLOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIPNIFBLOP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x14B08AD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIPNIFBLOP_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIPNIFBLOP_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_KLIOBGEPFEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLIOBGEPFEH { static constexpr ::std::uintptr_t rva = 0x14B08B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLIOBGEPFEH"; using Fn = Fn_KLIOBGEPFEH; };
    ::System::Void KLIOBGEPFEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIPNIFBLOP_KLIOBGEPFEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIPNIFBLOP_KLIOBGEPFEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_POPNLPIAOCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_POPNLPIAOCM { static constexpr ::std::uintptr_t rva = 0x14B08C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POPNLPIAOCM"; using Fn = Fn_POPNLPIAOCM; };
    ::System::Void POPNLPIAOCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIPNIFBLOP_POPNLPIAOCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIPNIFBLOP_POPNLPIAOCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HCCKBPDFINA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HCCKBPDFINA { static constexpr ::std::uintptr_t rva = 0x14B08CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCCKBPDFINA"; using Fn = Fn_HCCKBPDFINA; };
    ::System::Void HCCKBPDFINA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIPNIFBLOP_HCCKBPDFINA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIPNIFBLOP_HCCKBPDFINA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCKBCJFOLMA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GCKBCJFOLMA { static constexpr ::std::uintptr_t rva = 0x14B08E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCKBCJFOLMA"; using Fn = Fn_GCKBCJFOLMA; };
    ::System::Boolean GCKBCJFOLMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIPNIFBLOP_GCKBCJFOLMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIPNIFBLOP_GCKBCJFOLMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PGANMMFEBCF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PGANMMFEBCF { static constexpr ::std::uintptr_t rva = 0x14B08F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGANMMFEBCF"; using Fn = Fn_PGANMMFEBCF; };
    ::System::Boolean PGANMMFEBCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIPNIFBLOP_PGANMMFEBCF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIPNIFBLOP_PGANMMFEBCF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DGKKHOBIKNN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DGKKHOBIKNN { static constexpr ::std::uintptr_t rva = 0x14B09040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGKKHOBIKNN"; using Fn = Fn_DGKKHOBIKNN; };
    ::System::Boolean DGKKHOBIKNN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIPNIFBLOP_DGKKHOBIKNN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIPNIFBLOP_DGKKHOBIKNN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NMKLAHOJBOC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NMKLAHOJBOC { static constexpr ::std::uintptr_t rva = 0x14B09290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMKLAHOJBOC"; using Fn = Fn_NMKLAHOJBOC; };
    ::System::Boolean NMKLAHOJBOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIPNIFBLOP_NMKLAHOJBOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIPNIFBLOP_NMKLAHOJBOC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IDMLHNNHLAG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IDMLHNNHLAG { static constexpr ::std::uintptr_t rva = 0x14B093F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDMLHNNHLAG"; using Fn = Fn_IDMLHNNHLAG; };
    ::System::Boolean IDMLHNNHLAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIPNIFBLOP_IDMLHNNHLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIPNIFBLOP_IDMLHNNHLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ELNOPPEHGHJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ELNOPPEHGHJ { static constexpr ::std::uintptr_t rva = 0x14B09600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELNOPPEHGHJ"; using Fn = Fn_ELNOPPEHGHJ; };
    ::System::Boolean ELNOPPEHGHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIPNIFBLOP_ELNOPPEHGHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIPNIFBLOP_ELNOPPEHGHJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FOEOBPFADHI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FOEOBPFADHI { static constexpr ::std::uintptr_t rva = 0x14B09860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOEOBPFADHI"; using Fn = Fn_FOEOBPFADHI; };
    ::System::Boolean FOEOBPFADHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIPNIFBLOP_FOEOBPFADHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIPNIFBLOP_FOEOBPFADHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DOAFDKCOJKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DOAFDKCOJKE { static constexpr ::std::uintptr_t rva = 0x14B08BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOAFDKCOJKE"; using Fn = Fn_DOAFDKCOJKE; };
    ::System::Void DOAFDKCOJKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIPNIFBLOP_DOAFDKCOJKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIPNIFBLOP_DOAFDKCOJKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoEffectPluginAutoHide* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0x14B08EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoEffectPluginAutoHide* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIPNIFBLOP_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectPluginAutoHide* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIPNIFBLOP_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAIPNIFBLOP) == 0x28, "EAIPNIFBLOP size mismatch");
static_assert(offsetof(EAIPNIFBLOP, DMBMOHJLNEN) == 0x18, "EAIPNIFBLOP.DMBMOHJLNEN offset mismatch");
static_assert(offsetof(EAIPNIFBLOP, MPECKIIKDGD) == 0x20, "EAIPNIFBLOP.MPECKIIKDGD offset mismatch");
UNITYSDK_DIAG_POP
