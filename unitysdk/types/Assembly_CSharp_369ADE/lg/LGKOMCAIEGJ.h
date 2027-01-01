#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define LGKOMCAIEGJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC690CB0)
#define LGKOMCAIEGJ_ONBIND_OFFSET UNITYSDK_OFFSET(0xC68F6A0)
#define LGKOMCAIEGJ_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC68F750)
#define LGKOMCAIEGJ_ONACQUIRE_OFFSET UNITYSDK_OFFSET(0xC68F990)
#define LGKOMCAIEGJ_ONRETURN_OFFSET UNITYSDK_OFFSET(0xC68FB70)
#define LGKOMCAIEGJ_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xC68FC00)
#define LGKOMCAIEGJ_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xC68FCA0)
#define LGKOMCAIEGJ_LIDKFDENKAP_OFFSET UNITYSDK_OFFSET(0xC68FA30)
#define LGKOMCAIEGJ_OBOACBANEOI_OFFSET UNITYSDK_OFFSET(0xC690030)
#define LGKOMCAIEGJ_GIPNBDJDKNN_OFFSET UNITYSDK_OFFSET(0xC690230)
#define LGKOMCAIEGJ_BPAKKMMCLHE_OFFSET UNITYSDK_OFFSET(0xC6904A0)
#define LGKOMCAIEGJ_LEPOBJANNPE_OFFSET UNITYSDK_OFFSET(0xC690690)
#define LGKOMCAIEGJ_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xC68F7F0)
#define LGKOMCAIEGJ_JNJKGKLBCNI_OFFSET UNITYSDK_OFFSET(0xC6908A0)
#define LGKOMCAIEGJ_KPAILHIMENM_OFFSET UNITYSDK_OFFSET(0xC690770)
#define LGKOMCAIEGJ_EHDAJJMPAPB_OFFSET UNITYSDK_OFFSET(0xC6908F0)
#define LGKOMCAIEGJ_JKNIBKEGJBF_OFFSET UNITYSDK_OFFSET(0xC6909E0)
#define LGKOMCAIEGJ_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC690AA0)
#define LGKOMCAIEGJ_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC690BC0)

namespace offsets {
struct LGKOMCAIEGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74991u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x68u;
    static constexpr ::std::size_t kField_DBFBJNLGNML = 0x70u;
    static constexpr ::std::size_t kField_DCMIEFDOKFN = 0x78u;
    static constexpr ::std::size_t kField_PAEOONOIKOK = 0x80u;
    static constexpr ::std::size_t kField_KEOBHBJACPK = 0x88u;
    static constexpr ::std::size_t kField_HNOHDMKFCNK = 0x90u;
    static constexpr ::std::size_t kField_KBGINGJOMKP = 0x98u;
    static constexpr ::std::size_t kField_HAKHCANCCKK = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC690CB0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC68F6A0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xC68F750u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_OnAcquire = 0xC68F990u;
    static constexpr int kSlot_OnAcquire = 24;
    static constexpr ::std::uintptr_t kRva_OnReturn = 0xC68FB70u;
    static constexpr int kSlot_OnReturn = 23;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xC68FC00u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xC68FCA0u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_LIDKFDENKAP = 0xC68FA30u;
    static constexpr ::std::uintptr_t kRva_OBOACBANEOI = 0xC690030u;
    static constexpr ::std::uintptr_t kRva_GIPNBDJDKNN = 0xC690230u;
    static constexpr ::std::uintptr_t kRva_BPAKKMMCLHE = 0xC6904A0u;
    static constexpr ::std::uintptr_t kRva_LEPOBJANNPE = 0xC690690u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xC68F7F0u;
    static constexpr ::std::uintptr_t kRva_JNJKGKLBCNI = 0xC6908A0u;
    static constexpr ::std::uintptr_t kRva_KPAILHIMENM = 0xC690770u;
    static constexpr ::std::uintptr_t kRva_EHDAJJMPAPB = 0xC6908F0u;
    static constexpr ::std::uintptr_t kRva_JKNIBKEGJBF = 0xC6909E0u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xC690AA0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xC690BC0u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGKOMCAIEGJ_TypeDefinitionIndex = 74991u;
#pragma pack(push, 1)
class LGKOMCAIEGJ : public ::FMPCODLIOLG {
public:
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x68
    ::Il2CppDictionary<::RPG::GameCore::BattleAlertType, ::Il2CppObject*>* DBFBJNLGNML; // 0x70
    ::PKMJADCNABI* DCMIEFDOKFN; // 0x78
    ::DBBFCIGNGNO* PAEOONOIKOK; // 0x80
    ::RPG::Client::PrefabLoadMeta* KEOBHBJACPK; // 0x88
    ::HNLOPNDDJNA* HNOHDMKFCNK; // 0x90
    ::JKHIJPDPODG* KBGINGJOMKP; // 0x98
    ::System::Boolean HAKHCANCCKK; // 0xA0
    ::std::uint8_t _tail_pad_0xA1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC690CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGKOMCAIEGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGKOMCAIEGJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC68F6A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGKOMCAIEGJ_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGKOMCAIEGJ_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xC68F750u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGKOMCAIEGJ_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGKOMCAIEGJ_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OnAcquire = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAcquire { static constexpr ::std::uintptr_t rva = 0xC68F990u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnAcquire"; using Fn = Fn_OnAcquire; };
    ::System::Void OnAcquire(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGKOMCAIEGJ_ONACQUIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGKOMCAIEGJ_ONACQUIRE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAcquire(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_OnReturn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturn { static constexpr ::std::uintptr_t rva = 0xC68FB70u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnReturn"; using Fn = Fn_OnReturn; };
    ::System::Void OnReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGKOMCAIEGJ_ONRETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGKOMCAIEGJ_ONRETURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReturn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xC68FC00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGKOMCAIEGJ_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGKOMCAIEGJ_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xC68FCA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGKOMCAIEGJ_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGKOMCAIEGJ_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LIDKFDENKAP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LIDKFDENKAP { static constexpr ::std::uintptr_t rva = 0xC68FA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIDKFDENKAP"; using Fn = Fn_LIDKFDENKAP; };
    ::System::Void LIDKFDENKAP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGKOMCAIEGJ_LIDKFDENKAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGKOMCAIEGJ_LIDKFDENKAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBOACBANEOI = ::System::Void (*)(void*, ::EIIJNHOOCOM*, const ::MethodInfo*);
    struct Hook_OBOACBANEOI { static constexpr ::std::uintptr_t rva = 0xC690030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBOACBANEOI"; using Fn = Fn_OBOACBANEOI; };
    ::System::Void OBOACBANEOI(::EIIJNHOOCOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGKOMCAIEGJ_OBOACBANEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EIIJNHOOCOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGKOMCAIEGJ_OBOACBANEOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GIPNBDJDKNN = ::System::Void (*)(void*, ::EIIJNHOOCOM*, const ::MethodInfo*);
    struct Hook_GIPNBDJDKNN { static constexpr ::std::uintptr_t rva = 0xC690230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIPNBDJDKNN"; using Fn = Fn_GIPNBDJDKNN; };
    ::System::Void GIPNBDJDKNN(::EIIJNHOOCOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGKOMCAIEGJ_GIPNBDJDKNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EIIJNHOOCOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGKOMCAIEGJ_GIPNBDJDKNN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPAKKMMCLHE = ::System::Void (*)(void*, ::EIIJNHOOCOM*, const ::MethodInfo*);
    struct Hook_BPAKKMMCLHE { static constexpr ::std::uintptr_t rva = 0xC6904A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPAKKMMCLHE"; using Fn = Fn_BPAKKMMCLHE; };
    ::System::Void BPAKKMMCLHE(::EIIJNHOOCOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGKOMCAIEGJ_BPAKKMMCLHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EIIJNHOOCOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGKOMCAIEGJ_BPAKKMMCLHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LEPOBJANNPE = ::System::Void (*)(void*, ::EIIJNHOOCOM*, const ::MethodInfo*);
    struct Hook_LEPOBJANNPE { static constexpr ::std::uintptr_t rva = 0xC690690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEPOBJANNPE"; using Fn = Fn_LEPOBJANNPE; };
    ::System::Void LEPOBJANNPE(::EIIJNHOOCOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGKOMCAIEGJ_LEPOBJANNPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EIIJNHOOCOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGKOMCAIEGJ_LEPOBJANNPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xC68F7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGKOMCAIEGJ_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGKOMCAIEGJ_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNJKGKLBCNI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNJKGKLBCNI { static constexpr ::std::uintptr_t rva = 0xC6908A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNJKGKLBCNI"; using Fn = Fn_JNJKGKLBCNI; };
    ::System::Void JNJKGKLBCNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGKOMCAIEGJ_JNJKGKLBCNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGKOMCAIEGJ_JNJKGKLBCNI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPAILHIMENM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPAILHIMENM { static constexpr ::std::uintptr_t rva = 0xC690770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPAILHIMENM"; using Fn = Fn_KPAILHIMENM; };
    ::System::Void KPAILHIMENM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGKOMCAIEGJ_KPAILHIMENM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGKOMCAIEGJ_KPAILHIMENM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EHDAJJMPAPB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EHDAJJMPAPB { static constexpr ::std::uintptr_t rva = 0xC6908F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHDAJJMPAPB"; using Fn = Fn_EHDAJJMPAPB; };
    ::System::Void EHDAJJMPAPB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGKOMCAIEGJ_EHDAJJMPAPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGKOMCAIEGJ_EHDAJJMPAPB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKNIBKEGJBF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JKNIBKEGJBF { static constexpr ::std::uintptr_t rva = 0xC6909E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKNIBKEGJBF"; using Fn = Fn_JKNIBKEGJBF; };
    ::System::Void JKNIBKEGJBF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGKOMCAIEGJ_JKNIBKEGJBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGKOMCAIEGJ_JKNIBKEGJBF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xC690AA0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGKOMCAIEGJ_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGKOMCAIEGJ_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xC690BC0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGKOMCAIEGJ_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGKOMCAIEGJ_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGKOMCAIEGJ) == 0xA8, "LGKOMCAIEGJ size mismatch");
static_assert(offsetof(LGKOMCAIEGJ, KAKEIDJDNHJ) == 0x68, "LGKOMCAIEGJ.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(LGKOMCAIEGJ, DBFBJNLGNML) == 0x70, "LGKOMCAIEGJ.DBFBJNLGNML offset mismatch");
static_assert(offsetof(LGKOMCAIEGJ, DCMIEFDOKFN) == 0x78, "LGKOMCAIEGJ.DCMIEFDOKFN offset mismatch");
static_assert(offsetof(LGKOMCAIEGJ, PAEOONOIKOK) == 0x80, "LGKOMCAIEGJ.PAEOONOIKOK offset mismatch");
static_assert(offsetof(LGKOMCAIEGJ, KEOBHBJACPK) == 0x88, "LGKOMCAIEGJ.KEOBHBJACPK offset mismatch");
static_assert(offsetof(LGKOMCAIEGJ, HNOHDMKFCNK) == 0x90, "LGKOMCAIEGJ.HNOHDMKFCNK offset mismatch");
static_assert(offsetof(LGKOMCAIEGJ, KBGINGJOMKP) == 0x98, "LGKOMCAIEGJ.KBGINGJOMKP offset mismatch");
static_assert(offsetof(LGKOMCAIEGJ, HAKHCANCCKK) == 0xA0, "LGKOMCAIEGJ.HAKHCANCCKK offset mismatch");
UNITYSDK_DIAG_POP
