#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define MCCDDHMMJOP_CTOR_OFFSET UNITYSDK_OFFSET(0xC89E720)
#define MCCDDHMMJOP_ONACQUIRE_OFFSET UNITYSDK_OFFSET(0xC89D5A0)
#define MCCDDHMMJOP_ONRETURN_OFFSET UNITYSDK_OFFSET(0xC89D860)
#define MCCDDHMMJOP_BPLENAIPLDC_OFFSET UNITYSDK_OFFSET(0xC89D6C0)
#define MCCDDHMMJOP_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xC89DC50)
#define MCCDDHMMJOP_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xC89DD00)
#define MCCDDHMMJOP_ONBIND_OFFSET UNITYSDK_OFFSET(0xC89DE70)
#define MCCDDHMMJOP_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC89E140)
#define MCCDDHMMJOP_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xC89E190)
#define MCCDDHMMJOP_AIOJNOHDCDM_OFFSET UNITYSDK_OFFSET(0xC89E310)
#define MCCDDHMMJOP_AOBNIOCOANE_OFFSET UNITYSDK_OFFSET(0xC89D960)
#define MCCDDHMMJOP_HEJIHMGNCCB_OFFSET UNITYSDK_OFFSET(0xC89DAB0)
#define MCCDDHMMJOP_HADKHLGBFLK_OFFSET UNITYSDK_OFFSET(0xC89E360)
#define MCCDDHMMJOP_CPOINFFGEBC_OFFSET UNITYSDK_OFFSET(0xC89D8B0)
#define MCCDDHMMJOP_IICOKLOFJAK_OFFSET UNITYSDK_OFFSET(0xC89D650)
#define MCCDDHMMJOP_KHNLCACKMAH_OFFSET UNITYSDK_OFFSET(0xC89E4A0)
#define MCCDDHMMJOP_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC89E560)
#define MCCDDHMMJOP_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC89E650)

namespace offsets {
struct MCCDDHMMJOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75032u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FGEMHOFOPLO = 0x68u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x70u;
    static constexpr ::std::size_t kField_NMMGIDOGGGD = 0x78u;
    static constexpr ::std::size_t kField_FGCIJADADDA = 0x80u;
    static constexpr ::std::size_t kField_BFPOCEDAOMA = 0x88u;
    static constexpr ::std::size_t kField_HBDGFLPGFJE = 0x8Cu;
    static constexpr ::std::size_t kField_EJLNANANCBF = 0x90u;
    static constexpr ::std::size_t kField_DKBLDMBGLKK = 0x91u;
    static constexpr ::std::size_t kField_HAKHCANCCKK = 0x92u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC89E720u;
    static constexpr ::std::uintptr_t kRva_OnAcquire = 0xC89D5A0u;
    static constexpr int kSlot_OnAcquire = 24;
    static constexpr ::std::uintptr_t kRva_OnReturn = 0xC89D860u;
    static constexpr int kSlot_OnReturn = 23;
    static constexpr ::std::uintptr_t kRva_BPLENAIPLDC = 0xC89D6C0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xC89DC50u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xC89DD00u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC89DE70u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xC89E140u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xC89E190u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_AIOJNOHDCDM = 0xC89E310u;
    static constexpr ::std::uintptr_t kRva_AOBNIOCOANE = 0xC89D960u;
    static constexpr ::std::uintptr_t kRva_HEJIHMGNCCB = 0xC89DAB0u;
    static constexpr ::std::uintptr_t kRva_HADKHLGBFLK = 0xC89E360u;
    static constexpr ::std::uintptr_t kRva_CPOINFFGEBC = 0xC89D8B0u;
    static constexpr ::std::uintptr_t kRva_IICOKLOFJAK = 0xC89D650u;
    static constexpr ::std::uintptr_t kRva_KHNLCACKMAH = 0xC89E4A0u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xC89E560u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xC89E650u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCCDDHMMJOP_TypeDefinitionIndex = 75032u;
#pragma pack(push, 1)
class MCCDDHMMJOP : public ::FMPCODLIOLG {
public:
    ::DCGIDEKLGAJ* FGEMHOFOPLO; // 0x68
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x70
    ::CDKKPFHIFLA* NMMGIDOGGGD; // 0x78
    ::RPG::GameCore::LevelUIComponent* FGCIJADADDA; // 0x80
    ::System::Single BFPOCEDAOMA; // 0x88
    ::System::Single HBDGFLPGFJE; // 0x8C
    ::System::Boolean EJLNANANCBF; // 0x90
    ::System::Boolean DKBLDMBGLKK; // 0x91
    ::System::Boolean HAKHCANCCKK; // 0x92
    ::std::uint8_t _tail_pad_0x93[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC89E720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCCDDHMMJOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCCDDHMMJOP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAcquire = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAcquire { static constexpr ::std::uintptr_t rva = 0xC89D5A0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnAcquire"; using Fn = Fn_OnAcquire; };
    ::System::Void OnAcquire(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCCDDHMMJOP_ONACQUIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCCDDHMMJOP_ONACQUIRE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAcquire(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_OnReturn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturn { static constexpr ::std::uintptr_t rva = 0xC89D860u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnReturn"; using Fn = Fn_OnReturn; };
    ::System::Void OnReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCCDDHMMJOP_ONRETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCCDDHMMJOP_ONRETURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReturn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_BPLENAIPLDC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BPLENAIPLDC { static constexpr ::std::uintptr_t rva = 0xC89D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLENAIPLDC"; using Fn = Fn_BPLENAIPLDC; };
    ::System::Void BPLENAIPLDC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCCDDHMMJOP_BPLENAIPLDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCCDDHMMJOP_BPLENAIPLDC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xC89DC50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCCDDHMMJOP_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCCDDHMMJOP_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xC89DD00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCCDDHMMJOP_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCCDDHMMJOP_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC89DE70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCCDDHMMJOP_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCCDDHMMJOP_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xC89E140u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCCDDHMMJOP_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCCDDHMMJOP_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xC89E190u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCCDDHMMJOP_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCCDDHMMJOP_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_AIOJNOHDCDM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIOJNOHDCDM { static constexpr ::std::uintptr_t rva = 0xC89E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIOJNOHDCDM"; using Fn = Fn_AIOJNOHDCDM; };
    ::System::Void AIOJNOHDCDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCCDDHMMJOP_AIOJNOHDCDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCCDDHMMJOP_AIOJNOHDCDM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AOBNIOCOANE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AOBNIOCOANE { static constexpr ::std::uintptr_t rva = 0xC89D960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOBNIOCOANE"; using Fn = Fn_AOBNIOCOANE; };
    ::System::Void AOBNIOCOANE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCCDDHMMJOP_AOBNIOCOANE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCCDDHMMJOP_AOBNIOCOANE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HEJIHMGNCCB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HEJIHMGNCCB { static constexpr ::std::uintptr_t rva = 0xC89DAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEJIHMGNCCB"; using Fn = Fn_HEJIHMGNCCB; };
    ::System::Void HEJIHMGNCCB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCCDDHMMJOP_HEJIHMGNCCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCCDDHMMJOP_HEJIHMGNCCB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADKHLGBFLK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADKHLGBFLK { static constexpr ::std::uintptr_t rva = 0xC89E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADKHLGBFLK"; using Fn = Fn_HADKHLGBFLK; };
    ::System::Void HADKHLGBFLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCCDDHMMJOP_HADKHLGBFLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCCDDHMMJOP_HADKHLGBFLK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPOINFFGEBC = ::RPG::Client::BattleMonsterCustomizedWeaknessSource* (*)(void*, const ::MethodInfo*);
    struct Hook_CPOINFFGEBC { static constexpr ::std::uintptr_t rva = 0xC89D8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPOINFFGEBC"; using Fn = Fn_CPOINFFGEBC; };
    ::RPG::Client::BattleMonsterCustomizedWeaknessSource* CPOINFFGEBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCCDDHMMJOP_CPOINFFGEBC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleMonsterCustomizedWeaknessSource* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCCDDHMMJOP_CPOINFFGEBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IICOKLOFJAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IICOKLOFJAK { static constexpr ::std::uintptr_t rva = 0xC89D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IICOKLOFJAK"; using Fn = Fn_IICOKLOFJAK; };
    ::System::Void IICOKLOFJAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCCDDHMMJOP_IICOKLOFJAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCCDDHMMJOP_IICOKLOFJAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHNLCACKMAH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KHNLCACKMAH { static constexpr ::std::uintptr_t rva = 0xC89E4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHNLCACKMAH"; using Fn = Fn_KHNLCACKMAH; };
    ::System::Void KHNLCACKMAH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCCDDHMMJOP_KHNLCACKMAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCCDDHMMJOP_KHNLCACKMAH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xC89E560u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCCDDHMMJOP_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCCDDHMMJOP_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xC89E650u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCCDDHMMJOP_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCCDDHMMJOP_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCCDDHMMJOP) == 0x98, "MCCDDHMMJOP size mismatch");
static_assert(offsetof(MCCDDHMMJOP, FGEMHOFOPLO) == 0x68, "MCCDDHMMJOP.FGEMHOFOPLO offset mismatch");
static_assert(offsetof(MCCDDHMMJOP, KAKEIDJDNHJ) == 0x70, "MCCDDHMMJOP.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(MCCDDHMMJOP, NMMGIDOGGGD) == 0x78, "MCCDDHMMJOP.NMMGIDOGGGD offset mismatch");
static_assert(offsetof(MCCDDHMMJOP, FGCIJADADDA) == 0x80, "MCCDDHMMJOP.FGCIJADADDA offset mismatch");
static_assert(offsetof(MCCDDHMMJOP, BFPOCEDAOMA) == 0x88, "MCCDDHMMJOP.BFPOCEDAOMA offset mismatch");
static_assert(offsetof(MCCDDHMMJOP, HBDGFLPGFJE) == 0x8C, "MCCDDHMMJOP.HBDGFLPGFJE offset mismatch");
static_assert(offsetof(MCCDDHMMJOP, EJLNANANCBF) == 0x90, "MCCDDHMMJOP.EJLNANANCBF offset mismatch");
static_assert(offsetof(MCCDDHMMJOP, DKBLDMBGLKK) == 0x91, "MCCDDHMMJOP.DKBLDMBGLKK offset mismatch");
static_assert(offsetof(MCCDDHMMJOP, HAKHCANCCKK) == 0x92, "MCCDDHMMJOP.HAKHCANCCKK offset mismatch");
UNITYSDK_DIAG_POP
