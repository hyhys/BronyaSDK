#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"

#define JCNLLEPCBGI_CTOR_OFFSET UNITYSDK_OFFSET(0xBFCCF10)
#define JCNLLEPCBGI_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBFCC080)
#define JCNLLEPCBGI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBFCC0F0)
#define JCNLLEPCBGI_POPNLPIAOCM_OFFSET UNITYSDK_OFFSET(0xBFCC390)
#define JCNLLEPCBGI_KLIOBGEPFEH_OFFSET UNITYSDK_OFFSET(0xBFCC3E0)
#define JCNLLEPCBGI_FBDJOABNKOO_OFFSET UNITYSDK_OFFSET(0xBFCC8F0)
#define JCNLLEPCBGI_EJCMOECKIKD_OFFSET UNITYSDK_OFFSET(0xBFCC9A0)
#define JCNLLEPCBGI_HCCKBPDFINA_OFFSET UNITYSDK_OFFSET(0xBFCC9F0)
#define JCNLLEPCBGI_NMIPDBNGLBH_OFFSET UNITYSDK_OFFSET(0xBFCC160)
#define JCNLLEPCBGI_AGDKPPAAOKO_OFFSET UNITYSDK_OFFSET(0xBFCC500)
#define JCNLLEPCBGI_BBMEJOOAOAL_OFFSET UNITYSDK_OFFSET(0xBFCCE40)
#define JCNLLEPCBGI_BLOMJCEJLFG_OFFSET UNITYSDK_OFFSET(0xBFCCA50)
#define JCNLLEPCBGI_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xBFCC490)

namespace offsets {
struct JCNLLEPCBGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73231u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IOMHMMKAFKC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFCCF10u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xBFCC080u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBFCC0F0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_POPNLPIAOCM = 0xBFCC390u;
    static constexpr ::std::uintptr_t kRva_KLIOBGEPFEH = 0xBFCC3E0u;
    static constexpr ::std::uintptr_t kRva_FBDJOABNKOO = 0xBFCC8F0u;
    static constexpr ::std::uintptr_t kRva_EJCMOECKIKD = 0xBFCC9A0u;
    static constexpr ::std::uintptr_t kRva_HCCKBPDFINA = 0xBFCC9F0u;
    static constexpr ::std::uintptr_t kRva_NMIPDBNGLBH = 0xBFCC160u;
    static constexpr ::std::uintptr_t kRva_AGDKPPAAOKO = 0xBFCC500u;
    static constexpr ::std::uintptr_t kRva_BBMEJOOAOAL = 0xBFCCE40u;
    static constexpr ::std::uintptr_t kRva_BLOMJCEJLFG = 0xBFCCA50u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0xBFCC490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCNLLEPCBGI_TypeDefinitionIndex = 73231u;
#pragma pack(push, 1)
class JCNLLEPCBGI : public ::RPG::Client::BehaviorBase {
public:
    ::System::Boolean IOMHMMKAFKC; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFCCF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCNLLEPCBGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCNLLEPCBGI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xBFCC080u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCNLLEPCBGI_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCNLLEPCBGI_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBFCC0F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCNLLEPCBGI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCNLLEPCBGI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_POPNLPIAOCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_POPNLPIAOCM { static constexpr ::std::uintptr_t rva = 0xBFCC390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POPNLPIAOCM"; using Fn = Fn_POPNLPIAOCM; };
    ::System::Void POPNLPIAOCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCNLLEPCBGI_POPNLPIAOCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCNLLEPCBGI_POPNLPIAOCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLIOBGEPFEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLIOBGEPFEH { static constexpr ::std::uintptr_t rva = 0xBFCC3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLIOBGEPFEH"; using Fn = Fn_KLIOBGEPFEH; };
    ::System::Void KLIOBGEPFEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCNLLEPCBGI_KLIOBGEPFEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCNLLEPCBGI_KLIOBGEPFEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FBDJOABNKOO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FBDJOABNKOO { static constexpr ::std::uintptr_t rva = 0xBFCC8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBDJOABNKOO"; using Fn = Fn_FBDJOABNKOO; };
    ::System::Void FBDJOABNKOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCNLLEPCBGI_FBDJOABNKOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCNLLEPCBGI_FBDJOABNKOO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EJCMOECKIKD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EJCMOECKIKD { static constexpr ::std::uintptr_t rva = 0xBFCC9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJCMOECKIKD"; using Fn = Fn_EJCMOECKIKD; };
    ::System::Void EJCMOECKIKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCNLLEPCBGI_EJCMOECKIKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCNLLEPCBGI_EJCMOECKIKD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HCCKBPDFINA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HCCKBPDFINA { static constexpr ::std::uintptr_t rva = 0xBFCC9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCCKBPDFINA"; using Fn = Fn_HCCKBPDFINA; };
    ::System::Void HCCKBPDFINA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCNLLEPCBGI_HCCKBPDFINA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCNLLEPCBGI_HCCKBPDFINA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMIPDBNGLBH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NMIPDBNGLBH { static constexpr ::std::uintptr_t rva = 0xBFCC160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMIPDBNGLBH"; using Fn = Fn_NMIPDBNGLBH; };
    ::System::Void NMIPDBNGLBH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCNLLEPCBGI_NMIPDBNGLBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCNLLEPCBGI_NMIPDBNGLBH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AGDKPPAAOKO = ::System::Void (*)(::RPG::Client::MonoEffectPluginCtrlCamera*, const ::MethodInfo*);
    struct Hook_AGDKPPAAOKO { static constexpr ::std::uintptr_t rva = 0xBFCC500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGDKPPAAOKO"; using Fn = Fn_AGDKPPAAOKO; };
    static ::System::Void AGDKPPAAOKO(::RPG::Client::MonoEffectPluginCtrlCamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCNLLEPCBGI_AGDKPPAAOKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::MonoEffectPluginCtrlCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCNLLEPCBGI_AGDKPPAAOKO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_BBMEJOOAOAL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BBMEJOOAOAL { static constexpr ::std::uintptr_t rva = 0xBFCCE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBMEJOOAOAL"; using Fn = Fn_BBMEJOOAOAL; };
    ::System::Void BBMEJOOAOAL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCNLLEPCBGI_BBMEJOOAOAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCNLLEPCBGI_BBMEJOOAOAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLOMJCEJLFG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BLOMJCEJLFG { static constexpr ::std::uintptr_t rva = 0xBFCCA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLOMJCEJLFG"; using Fn = Fn_BLOMJCEJLFG; };
    ::System::Void BLOMJCEJLFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCNLLEPCBGI_BLOMJCEJLFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCNLLEPCBGI_BLOMJCEJLFG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoEffectPluginCtrlCamera* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0xBFCC490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoEffectPluginCtrlCamera* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCNLLEPCBGI_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectPluginCtrlCamera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCNLLEPCBGI_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCNLLEPCBGI) == 0x20, "JCNLLEPCBGI size mismatch");
static_assert(offsetof(JCNLLEPCBGI, IOMHMMKAFKC) == 0x18, "JCNLLEPCBGI.IOMHMMKAFKC offset mismatch");
UNITYSDK_DIAG_POP
