#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define BJNKANPCBEB_CTOR_OFFSET UNITYSDK_OFFSET(0xC80B830)
#define BJNKANPCBEB_ONACQUIRE_OFFSET UNITYSDK_OFFSET(0xC80A620)
#define BJNKANPCBEB_ONRETURN_OFFSET UNITYSDK_OFFSET(0xC80A700)
#define BJNKANPCBEB_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xC80A750)
#define BJNKANPCBEB_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC80A6B0)
#define BJNKANPCBEB_ONBIND_OFFSET UNITYSDK_OFFSET(0xC80A8B0)
#define BJNKANPCBEB_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xC80AAF0)
#define BJNKANPCBEB_MPFBHIGKDHI_OFFSET UNITYSDK_OFFSET(0xC80AB80)
#define BJNKANPCBEB_LCJLLGBJENF_OFFSET UNITYSDK_OFFSET(0xC80AD40)
#define BJNKANPCBEB_LBPHINKONCH_OFFSET UNITYSDK_OFFSET(0xC80B240)
#define BJNKANPCBEB_IEOONJFCCEE_OFFSET UNITYSDK_OFFSET(0xC80B000)
#define BJNKANPCBEB_CNKONPDIPFG_OFFSET UNITYSDK_OFFSET(0xC80A800)
#define BJNKANPCBEB_AGBFAOFEIEA_OFFSET UNITYSDK_OFFSET(0xC80B2F0)
#define BJNKANPCBEB_EODEABGNFPM_OFFSET UNITYSDK_OFFSET(0xC80B090)
#define BJNKANPCBEB_EBNJHHIGNKG_OFFSET UNITYSDK_OFFSET(0xC80AE10)
#define BJNKANPCBEB_IPGJIOKKEHO_OFFSET UNITYSDK_OFFSET(0xC80B360)
#define BJNKANPCBEB_EPPICCENEHE_OFFSET UNITYSDK_OFFSET(0xC80B3C0)
#define BJNKANPCBEB_DGBGEJOLBEO_OFFSET UNITYSDK_OFFSET(0xC80B480)
#define BJNKANPCBEB_DDCDDLKFKNI_OFFSET UNITYSDK_OFFSET(0xC80B510)
#define BJNKANPCBEB_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC80B5A0)
#define BJNKANPCBEB_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC80B700)

namespace offsets {
struct BJNKANPCBEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75034u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HIDPNDPKDLG = 0x68u;
    static constexpr ::std::size_t kField_FGCIJADADDA = 0x70u;
    static constexpr ::std::size_t kField_PMECLILMEDH = 0x78u;
    static constexpr ::std::size_t kField_DDMJJAKCOID = 0x80u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x88u;
    static constexpr ::std::size_t kField_HCBHHMHIMEB = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC80B830u;
    static constexpr ::std::uintptr_t kRva_OnAcquire = 0xC80A620u;
    static constexpr int kSlot_OnAcquire = 24;
    static constexpr ::std::uintptr_t kRva_OnReturn = 0xC80A700u;
    static constexpr int kSlot_OnReturn = 23;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xC80A750u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xC80A6B0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC80A8B0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xC80AAF0u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_MPFBHIGKDHI = 0xC80AB80u;
    static constexpr ::std::uintptr_t kRva_LCJLLGBJENF = 0xC80AD40u;
    static constexpr ::std::uintptr_t kRva_LBPHINKONCH = 0xC80B240u;
    static constexpr ::std::uintptr_t kRva_IEOONJFCCEE = 0xC80B000u;
    static constexpr ::std::uintptr_t kRva_CNKONPDIPFG = 0xC80A800u;
    static constexpr ::std::uintptr_t kRva_AGBFAOFEIEA = 0xC80B2F0u;
    static constexpr ::std::uintptr_t kRva_EODEABGNFPM = 0xC80B090u;
    static constexpr ::std::uintptr_t kRva_EBNJHHIGNKG = 0xC80AE10u;
    static constexpr ::std::uintptr_t kRva_IPGJIOKKEHO = 0xC80B360u;
    static constexpr ::std::uintptr_t kRva_EPPICCENEHE = 0xC80B3C0u;
    static constexpr ::std::uintptr_t kRva_DGBGEJOLBEO = 0xC80B480u;
    static constexpr ::std::uintptr_t kRva_DDCDDLKFKNI = 0xC80B510u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xC80B5A0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xC80B700u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJNKANPCBEB_TypeDefinitionIndex = 75034u;
#pragma pack(push, 1)
class BJNKANPCBEB : public ::FMPCODLIOLG {
public:
    ::HAOCAPILIGF* HIDPNDPKDLG; // 0x68
    ::RPG::GameCore::LevelUIComponent* FGCIJADADDA; // 0x70
    ::HAOCAPILIGF__EBCJKNBODHA* PMECLILMEDH; // 0x78
    ::UnityEngine::RectTransform* DDMJJAKCOID; // 0x80
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x88
    ::FJIOPLMGCGH* HCBHHMHIMEB; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC80B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNKANPCBEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNKANPCBEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAcquire = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAcquire { static constexpr ::std::uintptr_t rva = 0xC80A620u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnAcquire"; using Fn = Fn_OnAcquire; };
    ::System::Void OnAcquire(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNKANPCBEB_ONACQUIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNKANPCBEB_ONACQUIRE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAcquire(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_OnReturn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturn { static constexpr ::std::uintptr_t rva = 0xC80A700u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnReturn"; using Fn = Fn_OnReturn; };
    ::System::Void OnReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNKANPCBEB_ONRETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNKANPCBEB_ONRETURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReturn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xC80A750u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNKANPCBEB_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNKANPCBEB_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xC80A6B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNKANPCBEB_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNKANPCBEB_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC80A8B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNKANPCBEB_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNKANPCBEB_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xC80AAF0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNKANPCBEB_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNKANPCBEB_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_MPFBHIGKDHI = ::System::Void (*)(void*, ::RPG::GameCore::AbilityCurrentStanceChange*, const ::MethodInfo*);
    struct Hook_MPFBHIGKDHI { static constexpr ::std::uintptr_t rva = 0xC80AB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPFBHIGKDHI"; using Fn = Fn_MPFBHIGKDHI; };
    ::System::Void MPFBHIGKDHI(::RPG::GameCore::AbilityCurrentStanceChange* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNKANPCBEB_MPFBHIGKDHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AbilityCurrentStanceChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNKANPCBEB_MPFBHIGKDHI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCJLLGBJENF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LCJLLGBJENF { static constexpr ::std::uintptr_t rva = 0xC80AD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJLLGBJENF"; using Fn = Fn_LCJLLGBJENF; };
    ::System::Void LCJLLGBJENF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNKANPCBEB_LCJLLGBJENF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNKANPCBEB_LCJLLGBJENF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LBPHINKONCH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LBPHINKONCH { static constexpr ::std::uintptr_t rva = 0xC80B240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBPHINKONCH"; using Fn = Fn_LBPHINKONCH; };
    ::System::Void LBPHINKONCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNKANPCBEB_LBPHINKONCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNKANPCBEB_LBPHINKONCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IEOONJFCCEE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IEOONJFCCEE { static constexpr ::std::uintptr_t rva = 0xC80B000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEOONJFCCEE"; using Fn = Fn_IEOONJFCCEE; };
    ::System::Void IEOONJFCCEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNKANPCBEB_IEOONJFCCEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNKANPCBEB_IEOONJFCCEE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CNKONPDIPFG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNKONPDIPFG { static constexpr ::std::uintptr_t rva = 0xC80A800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNKONPDIPFG"; using Fn = Fn_CNKONPDIPFG; };
    ::System::Void CNKONPDIPFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNKANPCBEB_CNKONPDIPFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNKANPCBEB_CNKONPDIPFG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AGBFAOFEIEA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AGBFAOFEIEA { static constexpr ::std::uintptr_t rva = 0xC80B2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGBFAOFEIEA"; using Fn = Fn_AGBFAOFEIEA; };
    ::System::Boolean AGBFAOFEIEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNKANPCBEB_AGBFAOFEIEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNKANPCBEB_AGBFAOFEIEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EODEABGNFPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EODEABGNFPM { static constexpr ::std::uintptr_t rva = 0xC80B090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EODEABGNFPM"; using Fn = Fn_EODEABGNFPM; };
    ::System::Void EODEABGNFPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNKANPCBEB_EODEABGNFPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNKANPCBEB_EODEABGNFPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EBNJHHIGNKG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EBNJHHIGNKG { static constexpr ::std::uintptr_t rva = 0xC80AE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBNJHHIGNKG"; using Fn = Fn_EBNJHHIGNKG; };
    ::System::Boolean EBNJHHIGNKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNKANPCBEB_EBNJHHIGNKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNKANPCBEB_EBNJHHIGNKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IPGJIOKKEHO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IPGJIOKKEHO { static constexpr ::std::uintptr_t rva = 0xC80B360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPGJIOKKEHO"; using Fn = Fn_IPGJIOKKEHO; };
    ::System::Void IPGJIOKKEHO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNKANPCBEB_IPGJIOKKEHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNKANPCBEB_IPGJIOKKEHO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPPICCENEHE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EPPICCENEHE { static constexpr ::std::uintptr_t rva = 0xC80B3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPPICCENEHE"; using Fn = Fn_EPPICCENEHE; };
    ::System::Void EPPICCENEHE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNKANPCBEB_EPPICCENEHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNKANPCBEB_EPPICCENEHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGBGEJOLBEO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DGBGEJOLBEO { static constexpr ::std::uintptr_t rva = 0xC80B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGBGEJOLBEO"; using Fn = Fn_DGBGEJOLBEO; };
    ::System::Void DGBGEJOLBEO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNKANPCBEB_DGBGEJOLBEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNKANPCBEB_DGBGEJOLBEO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DDCDDLKFKNI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DDCDDLKFKNI { static constexpr ::std::uintptr_t rva = 0xC80B510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDCDDLKFKNI"; using Fn = Fn_DDCDDLKFKNI; };
    ::System::Void DDCDDLKFKNI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNKANPCBEB_DDCDDLKFKNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNKANPCBEB_DDCDDLKFKNI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xC80B5A0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNKANPCBEB_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNKANPCBEB_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xC80B700u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNKANPCBEB_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNKANPCBEB_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJNKANPCBEB) == 0x98, "BJNKANPCBEB size mismatch");
static_assert(offsetof(BJNKANPCBEB, HIDPNDPKDLG) == 0x68, "BJNKANPCBEB.HIDPNDPKDLG offset mismatch");
static_assert(offsetof(BJNKANPCBEB, FGCIJADADDA) == 0x70, "BJNKANPCBEB.FGCIJADADDA offset mismatch");
static_assert(offsetof(BJNKANPCBEB, PMECLILMEDH) == 0x78, "BJNKANPCBEB.PMECLILMEDH offset mismatch");
static_assert(offsetof(BJNKANPCBEB, DDMJJAKCOID) == 0x80, "BJNKANPCBEB.DDMJJAKCOID offset mismatch");
static_assert(offsetof(BJNKANPCBEB, KAKEIDJDNHJ) == 0x88, "BJNKANPCBEB.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(BJNKANPCBEB, HCBHHMHIMEB) == 0x90, "BJNKANPCBEB.HCBHHMHIMEB offset mismatch");
UNITYSDK_DIAG_POP
