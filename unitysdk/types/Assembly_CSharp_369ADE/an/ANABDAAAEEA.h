#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define ANABDAAAEEA_CTOR_OFFSET UNITYSDK_OFFSET(0x170AE4F0)
#define ANABDAAAEEA_ONBIND_OFFSET UNITYSDK_OFFSET(0x170ABF20)
#define ANABDAAAEEA_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x170AC300)
#define ANABDAAAEEA_INITVARONCE_OFFSET UNITYSDK_OFFSET(0x170AC3B0)
#define ANABDAAAEEA_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x170AC420)
#define ANABDAAAEEA_ONTICK_OFFSET UNITYSDK_OFFSET(0x170AC4B0)
#define ANABDAAAEEA_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0x170AC600)
#define ANABDAAAEEA_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x170AC660)
#define ANABDAAAEEA_BNFEMIPLKDA_OFFSET UNITYSDK_OFFSET(0x170AC850)
#define ANABDAAAEEA_LHBEDPLIPPL_OFFSET UNITYSDK_OFFSET(0x170ACCC0)
#define ANABDAAAEEA_DFCGIDKDLEM_OFFSET UNITYSDK_OFFSET(0x170ACFC0)
#define ANABDAAAEEA_GBODMCICNJP_OFFSET UNITYSDK_OFFSET(0x170AD0B0)
#define ANABDAAAEEA_BOGHJPNAFOL_OFFSET UNITYSDK_OFFSET(0x170AD100)
#define ANABDAAAEEA_CNBDJFOFALP_OFFSET UNITYSDK_OFFSET(0x170AD280)
#define ANABDAAAEEA_GEIBEGEDAOA_OFFSET UNITYSDK_OFFSET(0x170AD330)
#define ANABDAAAEEA_KFDEHLLENMO_OFFSET UNITYSDK_OFFSET(0x170ACA00)
#define ANABDAAAEEA_PEBGLOOEIIE_OFFSET UNITYSDK_OFFSET(0x170AD3C0)
#define ANABDAAAEEA_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0x170AC6B0)
#define ANABDAAAEEA_LACAPACNEPI_OFFSET UNITYSDK_OFFSET(0x170AD440)
#define ANABDAAAEEA_HBOCGPDPBBP_OFFSET UNITYSDK_OFFSET(0x170AC580)
#define ANABDAAAEEA_NFDGCEEONAB_OFFSET UNITYSDK_OFFSET(0x170AD010)
#define ANABDAAAEEA_CPHJLGLLPEI_OFFSET UNITYSDK_OFFSET(0x170AD150)
#define ANABDAAAEEA_EEPDCEKHALO_OFFSET UNITYSDK_OFFSET(0x170AC8A0)
#define ANABDAAAEEA_OFGHMHDKPKO_OFFSET UNITYSDK_OFFSET(0x170ACD90)
#define ANABDAAAEEA_AONFIDMIOFL_OFFSET UNITYSDK_OFFSET(0x170ACEB0)
#define ANABDAAAEEA_HHLPHBIPNFK_OFFSET UNITYSDK_OFFSET(0x170AD4B0)
#define ANABDAAAEEA_GACLKMKDJPE_OFFSET UNITYSDK_OFFSET(0x170AD5D0)
#define ANABDAAAEEA_KGOJAOHOLMN_OFFSET UNITYSDK_OFFSET(0x170ADAA0)
#define ANABDAAAEEA_BGLHBIGIKMA_OFFSET UNITYSDK_OFFSET(0x170ADB90)
#define ANABDAAAEEA_NGIPMANBOHH_OFFSET UNITYSDK_OFFSET(0x170ADC80)
#define ANABDAAAEEA_BFECBFEKOFM_OFFSET UNITYSDK_OFFSET(0x170ADD40)
#define ANABDAAAEEA_DFLKHOPNBNA_OFFSET UNITYSDK_OFFSET(0x170ADE00)
#define ANABDAAAEEA_PMBIKNDECFA_OFFSET UNITYSDK_OFFSET(0x170ADF30)
#define ANABDAAAEEA_DMCHDBKFOPN_OFFSET UNITYSDK_OFFSET(0x170AE030)
#define ANABDAAAEEA_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x170AE120)
#define ANABDAAAEEA_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x170AE300)
#define ANABDAAAEEA_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0x170AE4B0)

namespace offsets {
struct ANABDAAAEEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74440u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHAGDEHPCM = 0x68u;
    static constexpr ::std::size_t kField_EGLLKGDOIEP = 0x70u;
    static constexpr ::std::size_t kField_NMJBEDJGAOH = 0x78u;
    static constexpr ::std::size_t kField_LEFBNCHKJIG = 0x80u;
    static constexpr ::std::size_t kField_KPFKDKLCFKG = 0x88u;
    static constexpr ::std::size_t kField_LLLKMDHEDDL = 0x90u;
    static constexpr ::std::size_t kField_OLHGGKPJGAD = 0x98u;
    static constexpr ::std::size_t kField_CEMNJHBGGFJ = 0xA0u;
    static constexpr ::std::size_t kField_FCDDMEAANPH = 0xA8u;
    static constexpr ::std::size_t kField_ALFILLMEMIO = 0xB0u;
    static constexpr ::std::size_t kField_PKIGHMIMJLF = 0xB8u;
    static constexpr ::std::size_t kField_CHCCGHIOOOM = 0xC0u;
    static constexpr ::std::size_t kField_KNAJADOIEID = 0xC4u;
    static constexpr ::std::size_t kField_BPELFOPIHFI = 0xC8u;
    static constexpr ::std::size_t kField_GLBFMLFDCGE = 0xD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170AE4F0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x170ABF20u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0x170AC300u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0x170AC3B0u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x170AC420u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0x170AC4B0u;
    static constexpr int kSlot_m_OnTick = 14;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0x170AC600u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0x170AC660u;
    static constexpr ::std::uintptr_t kRva_BNFEMIPLKDA = 0x170AC850u;
    static constexpr ::std::uintptr_t kRva_LHBEDPLIPPL = 0x170ACCC0u;
    static constexpr ::std::uintptr_t kRva_DFCGIDKDLEM = 0x170ACFC0u;
    static constexpr ::std::uintptr_t kRva_GBODMCICNJP = 0x170AD0B0u;
    static constexpr ::std::uintptr_t kRva_BOGHJPNAFOL = 0x170AD100u;
    static constexpr ::std::uintptr_t kRva_CNBDJFOFALP = 0x170AD280u;
    static constexpr ::std::uintptr_t kRva_GEIBEGEDAOA = 0x170AD330u;
    static constexpr ::std::uintptr_t kRva_KFDEHLLENMO = 0x170ACA00u;
    static constexpr ::std::uintptr_t kRva_PEBGLOOEIIE = 0x170AD3C0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0x170AC6B0u;
    static constexpr ::std::uintptr_t kRva_LACAPACNEPI = 0x170AD440u;
    static constexpr ::std::uintptr_t kRva_HBOCGPDPBBP = 0x170AC580u;
    static constexpr ::std::uintptr_t kRva_NFDGCEEONAB = 0x170AD010u;
    static constexpr ::std::uintptr_t kRva_CPHJLGLLPEI = 0x170AD150u;
    static constexpr ::std::uintptr_t kRva_EEPDCEKHALO = 0x170AC8A0u;
    static constexpr ::std::uintptr_t kRva_OFGHMHDKPKO = 0x170ACD90u;
    static constexpr ::std::uintptr_t kRva_AONFIDMIOFL = 0x170ACEB0u;
    static constexpr ::std::uintptr_t kRva_HHLPHBIPNFK = 0x170AD4B0u;
    static constexpr ::std::uintptr_t kRva_GACLKMKDJPE = 0x170AD5D0u;
    static constexpr ::std::uintptr_t kRva_KGOJAOHOLMN = 0x170ADAA0u;
    static constexpr ::std::uintptr_t kRva_BGLHBIGIKMA = 0x170ADB90u;
    static constexpr ::std::uintptr_t kRva_NGIPMANBOHH = 0x170ADC80u;
    static constexpr ::std::uintptr_t kRva_BFECBFEKOFM = 0x170ADD40u;
    static constexpr ::std::uintptr_t kRva_DFLKHOPNBNA = 0x170ADE00u;
    static constexpr ::std::uintptr_t kRva_PMBIKNDECFA = 0x170ADF30u;
    static constexpr ::std::uintptr_t kRva_DMCHDBKFOPN = 0x170AE030u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0x170AE120u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0x170AE300u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
    static constexpr ::std::uintptr_t kRva_get_HasTick = 0x170AE4B0u;
    static constexpr int kSlot_get_HasTick = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANABDAAAEEA_TypeDefinitionIndex = 74440u;
#pragma pack(push, 1)
class ANABDAAAEEA : public ::FMPCODLIOLG {
public:
    using DelayAnim = ::ANABDAAAEEA__DelayAnim;
    using DKJHNNIHIDE = ::ANABDAAAEEA__DKJHNNIHIDE;
    ::Il2CppObject* DHHAGDEHPCM; // 0x68
    ::UnityEngine::Animation* EGLLKGDOIEP; // 0x70
    ::RPG::Client::UIParticleClippable* NMJBEDJGAOH; // 0x78
    ::UnityEngine::UI::Image* LEFBNCHKJIG; // 0x80
    ::GEDMHFPPBHN* KPFKDKLCFKG; // 0x88
    ::UnityEngine::Animation* LLLKMDHEDDL; // 0x90
    ::UnityEngine::UI::Text* OLHGGKPJGAD; // 0x98
    ::UnityEngine::UI::Text* CEMNJHBGGFJ; // 0xA0
    ::UnityEngine::Transform* FCDDMEAANPH; // 0xA8
    ::RPG::Client::UIStateCtrl* ALFILLMEMIO; // 0xB0
    ::MADHNHEMBOJ* PKIGHMIMJLF; // 0xB8
    ::System::Boolean CHCCGHIOOOM; // 0xC0
    ::std::uint8_t _pad_0xC1[0x3];
    ::System::Single KNAJADOIEID; // 0xC4
    ::System::Single BPELFOPIHFI; // 0xC8
    ::std::uint8_t _pad_0xCC[0x4];
    ::RPG::GameCore::FixPoint GLBFMLFDCGE; // 0xD0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170AE4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANABDAAAEEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANABDAAAEEA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x170ABF20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANABDAAAEEA_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANABDAAAEEA_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0x170AC300u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANABDAAAEEA_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANABDAAAEEA_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0x170AC3B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANABDAAAEEA_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANABDAAAEEA_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x170AC420u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANABDAAAEEA_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANABDAAAEEA_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0x170AC4B0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANABDAAAEEA_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANABDAAAEEA_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0x170AC600u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANABDAAAEEA_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANABDAAAEEA_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::CAOEEDDAPIK__EKKMCPGLFAL*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0x170AC660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::CAOEEDDAPIK__EKKMCPGLFAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANABDAAAEEA_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CAOEEDDAPIK__EKKMCPGLFAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANABDAAAEEA_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BNFEMIPLKDA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNFEMIPLKDA { static constexpr ::std::uintptr_t rva = 0x170AC850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNFEMIPLKDA"; using Fn = Fn_BNFEMIPLKDA; };
    ::System::Void BNFEMIPLKDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANABDAAAEEA_BNFEMIPLKDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANABDAAAEEA_BNFEMIPLKDA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHBEDPLIPPL = ::System::Void (*)(void*, ::RPG::GameCore::LevelEntityActionDelayChanged*, const ::MethodInfo*);
    struct Hook_LHBEDPLIPPL { static constexpr ::std::uintptr_t rva = 0x170ACCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHBEDPLIPPL"; using Fn = Fn_LHBEDPLIPPL; };
    ::System::Void LHBEDPLIPPL(::RPG::GameCore::LevelEntityActionDelayChanged* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANABDAAAEEA_LHBEDPLIPPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelEntityActionDelayChanged*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANABDAAAEEA_LHBEDPLIPPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DFCGIDKDLEM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DFCGIDKDLEM { static constexpr ::std::uintptr_t rva = 0x170ACFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFCGIDKDLEM"; using Fn = Fn_DFCGIDKDLEM; };
    ::System::Void DFCGIDKDLEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANABDAAAEEA_DFCGIDKDLEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANABDAAAEEA_DFCGIDKDLEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBODMCICNJP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBODMCICNJP { static constexpr ::std::uintptr_t rva = 0x170AD0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBODMCICNJP"; using Fn = Fn_GBODMCICNJP; };
    ::System::Void GBODMCICNJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANABDAAAEEA_GBODMCICNJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANABDAAAEEA_GBODMCICNJP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BOGHJPNAFOL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BOGHJPNAFOL { static constexpr ::std::uintptr_t rva = 0x170AD100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOGHJPNAFOL"; using Fn = Fn_BOGHJPNAFOL; };
    ::System::Void BOGHJPNAFOL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANABDAAAEEA_BOGHJPNAFOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANABDAAAEEA_BOGHJPNAFOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNBDJFOFALP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CNBDJFOFALP { static constexpr ::std::uintptr_t rva = 0x170AD280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNBDJFOFALP"; using Fn = Fn_CNBDJFOFALP; };
    ::System::Void CNBDJFOFALP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANABDAAAEEA_CNBDJFOFALP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANABDAAAEEA_CNBDJFOFALP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEIBEGEDAOA = ::System::Void (*)(void*, ::HHOBIBABNLM*, const ::MethodInfo*);
    struct Hook_GEIBEGEDAOA { static constexpr ::std::uintptr_t rva = 0x170AD330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEIBEGEDAOA"; using Fn = Fn_GEIBEGEDAOA; };
    ::System::Void GEIBEGEDAOA(::HHOBIBABNLM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANABDAAAEEA_GEIBEGEDAOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HHOBIBABNLM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANABDAAAEEA_GEIBEGEDAOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFDEHLLENMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFDEHLLENMO { static constexpr ::std::uintptr_t rva = 0x170ACA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFDEHLLENMO"; using Fn = Fn_KFDEHLLENMO; };
    ::System::Void KFDEHLLENMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANABDAAAEEA_KFDEHLLENMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANABDAAAEEA_KFDEHLLENMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PEBGLOOEIIE = ::System::String* (*)(::RPG::GameCore::ActionDelayIconState, const ::MethodInfo*);
    struct Hook_PEBGLOOEIIE { static constexpr ::std::uintptr_t rva = 0x170AD3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEBGLOOEIIE"; using Fn = Fn_PEBGLOOEIIE; };
    static ::System::String* PEBGLOOEIIE(::RPG::GameCore::ActionDelayIconState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANABDAAAEEA_PEBGLOOEIIE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::ActionDelayIconState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANABDAAAEEA_PEBGLOOEIIE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::CAOEEDDAPIK__EKKMCPGLFAL*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0x170AC6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::CAOEEDDAPIK__EKKMCPGLFAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANABDAAAEEA_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CAOEEDDAPIK__EKKMCPGLFAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANABDAAAEEA_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LACAPACNEPI = ::System::Void (*)(void*, ::CAOEEDDAPIK__EKKMCPGLFAL*, const ::MethodInfo*);
    struct Hook_LACAPACNEPI { static constexpr ::std::uintptr_t rva = 0x170AD440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LACAPACNEPI"; using Fn = Fn_LACAPACNEPI; };
    ::System::Void LACAPACNEPI(::CAOEEDDAPIK__EKKMCPGLFAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANABDAAAEEA_LACAPACNEPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CAOEEDDAPIK__EKKMCPGLFAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANABDAAAEEA_LACAPACNEPI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBOCGPDPBBP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBOCGPDPBBP { static constexpr ::std::uintptr_t rva = 0x170AC580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBOCGPDPBBP"; using Fn = Fn_HBOCGPDPBBP; };
    ::System::Void HBOCGPDPBBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANABDAAAEEA_HBOCGPDPBBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANABDAAAEEA_HBOCGPDPBBP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NFDGCEEONAB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NFDGCEEONAB { static constexpr ::std::uintptr_t rva = 0x170AD010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFDGCEEONAB"; using Fn = Fn_NFDGCEEONAB; };
    ::System::Void NFDGCEEONAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANABDAAAEEA_NFDGCEEONAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANABDAAAEEA_NFDGCEEONAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPHJLGLLPEI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CPHJLGLLPEI { static constexpr ::std::uintptr_t rva = 0x170AD150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPHJLGLLPEI"; using Fn = Fn_CPHJLGLLPEI; };
    ::System::Void CPHJLGLLPEI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANABDAAAEEA_CPHJLGLLPEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANABDAAAEEA_CPHJLGLLPEI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EEPDCEKHALO = ::System::Void (*)(void*, ::ANABDAAAEEA__DelayAnim, const ::MethodInfo*);
    struct Hook_EEPDCEKHALO { static constexpr ::std::uintptr_t rva = 0x170AC8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEPDCEKHALO"; using Fn = Fn_EEPDCEKHALO; };
    ::System::Void EEPDCEKHALO(::ANABDAAAEEA__DelayAnim a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANABDAAAEEA_EEPDCEKHALO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ANABDAAAEEA__DelayAnim, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANABDAAAEEA_EEPDCEKHALO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OFGHMHDKPKO = ::System::Void (*)(void*, ::RPG::GameCore::LevelEntityActionDelayChanged*, const ::MethodInfo*);
    struct Hook_OFGHMHDKPKO { static constexpr ::std::uintptr_t rva = 0x170ACD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFGHMHDKPKO"; using Fn = Fn_OFGHMHDKPKO; };
    ::System::Void OFGHMHDKPKO(::RPG::GameCore::LevelEntityActionDelayChanged* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANABDAAAEEA_OFGHMHDKPKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelEntityActionDelayChanged*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANABDAAAEEA_OFGHMHDKPKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AONFIDMIOFL = ::System::Void (*)(void*, ::RPG::GameCore::LevelEntityActionDelayChanged*, const ::MethodInfo*);
    struct Hook_AONFIDMIOFL { static constexpr ::std::uintptr_t rva = 0x170ACEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AONFIDMIOFL"; using Fn = Fn_AONFIDMIOFL; };
    ::System::Void AONFIDMIOFL(::RPG::GameCore::LevelEntityActionDelayChanged* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANABDAAAEEA_AONFIDMIOFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelEntityActionDelayChanged*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANABDAAAEEA_AONFIDMIOFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HHLPHBIPNFK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HHLPHBIPNFK { static constexpr ::std::uintptr_t rva = 0x170AD4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHLPHBIPNFK"; using Fn = Fn_HHLPHBIPNFK; };
    ::System::Void HHLPHBIPNFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANABDAAAEEA_HHLPHBIPNFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANABDAAAEEA_HHLPHBIPNFK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GACLKMKDJPE = ::System::Void (*)(void*, ::RPG::GameCore::LevelEntityActionDelayChanged*, const ::MethodInfo*);
    struct Hook_GACLKMKDJPE { static constexpr ::std::uintptr_t rva = 0x170AD5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GACLKMKDJPE"; using Fn = Fn_GACLKMKDJPE; };
    ::System::Void GACLKMKDJPE(::RPG::GameCore::LevelEntityActionDelayChanged* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANABDAAAEEA_GACLKMKDJPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelEntityActionDelayChanged*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANABDAAAEEA_GACLKMKDJPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGOJAOHOLMN = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_KGOJAOHOLMN { static constexpr ::std::uintptr_t rva = 0x170ADAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGOJAOHOLMN"; using Fn = Fn_KGOJAOHOLMN; };
    ::System::Void KGOJAOHOLMN(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANABDAAAEEA_KGOJAOHOLMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANABDAAAEEA_KGOJAOHOLMN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BGLHBIGIKMA = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_BGLHBIGIKMA { static constexpr ::std::uintptr_t rva = 0x170ADB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGLHBIGIKMA"; using Fn = Fn_BGLHBIGIKMA; };
    ::System::Void BGLHBIGIKMA(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANABDAAAEEA_BGLHBIGIKMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANABDAAAEEA_BGLHBIGIKMA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NGIPMANBOHH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NGIPMANBOHH { static constexpr ::std::uintptr_t rva = 0x170ADC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGIPMANBOHH"; using Fn = Fn_NGIPMANBOHH; };
    ::System::Void NGIPMANBOHH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANABDAAAEEA_NGIPMANBOHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANABDAAAEEA_NGIPMANBOHH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFECBFEKOFM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BFECBFEKOFM { static constexpr ::std::uintptr_t rva = 0x170ADD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFECBFEKOFM"; using Fn = Fn_BFECBFEKOFM; };
    ::System::Void BFECBFEKOFM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANABDAAAEEA_BFECBFEKOFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANABDAAAEEA_BFECBFEKOFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DFLKHOPNBNA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DFLKHOPNBNA { static constexpr ::std::uintptr_t rva = 0x170ADE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFLKHOPNBNA"; using Fn = Fn_DFLKHOPNBNA; };
    ::System::Void DFLKHOPNBNA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANABDAAAEEA_DFLKHOPNBNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANABDAAAEEA_DFLKHOPNBNA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PMBIKNDECFA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PMBIKNDECFA { static constexpr ::std::uintptr_t rva = 0x170ADF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMBIKNDECFA"; using Fn = Fn_PMBIKNDECFA; };
    ::System::Void PMBIKNDECFA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANABDAAAEEA_PMBIKNDECFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANABDAAAEEA_PMBIKNDECFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMCHDBKFOPN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DMCHDBKFOPN { static constexpr ::std::uintptr_t rva = 0x170AE030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMCHDBKFOPN"; using Fn = Fn_DMCHDBKFOPN; };
    ::System::Void DMCHDBKFOPN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANABDAAAEEA_DMCHDBKFOPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANABDAAAEEA_DMCHDBKFOPN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0x170AE120u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANABDAAAEEA_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANABDAAAEEA_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0x170AE300u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANABDAAAEEA_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANABDAAAEEA_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_HasTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTick { static constexpr ::std::uintptr_t rva = 0x170AE4B0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_HasTick"; using Fn = Fn_get_HasTick; };
    ::System::Boolean get_HasTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANABDAAAEEA_GET_HASTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANABDAAAEEA_GET_HASTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasTick() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ANABDAAAEEA) == 0xD8, "ANABDAAAEEA size mismatch");
static_assert(offsetof(ANABDAAAEEA, DHHAGDEHPCM) == 0x68, "ANABDAAAEEA.DHHAGDEHPCM offset mismatch");
static_assert(offsetof(ANABDAAAEEA, EGLLKGDOIEP) == 0x70, "ANABDAAAEEA.EGLLKGDOIEP offset mismatch");
static_assert(offsetof(ANABDAAAEEA, NMJBEDJGAOH) == 0x78, "ANABDAAAEEA.NMJBEDJGAOH offset mismatch");
static_assert(offsetof(ANABDAAAEEA, LEFBNCHKJIG) == 0x80, "ANABDAAAEEA.LEFBNCHKJIG offset mismatch");
static_assert(offsetof(ANABDAAAEEA, KPFKDKLCFKG) == 0x88, "ANABDAAAEEA.KPFKDKLCFKG offset mismatch");
static_assert(offsetof(ANABDAAAEEA, LLLKMDHEDDL) == 0x90, "ANABDAAAEEA.LLLKMDHEDDL offset mismatch");
static_assert(offsetof(ANABDAAAEEA, OLHGGKPJGAD) == 0x98, "ANABDAAAEEA.OLHGGKPJGAD offset mismatch");
static_assert(offsetof(ANABDAAAEEA, CEMNJHBGGFJ) == 0xA0, "ANABDAAAEEA.CEMNJHBGGFJ offset mismatch");
static_assert(offsetof(ANABDAAAEEA, FCDDMEAANPH) == 0xA8, "ANABDAAAEEA.FCDDMEAANPH offset mismatch");
static_assert(offsetof(ANABDAAAEEA, ALFILLMEMIO) == 0xB0, "ANABDAAAEEA.ALFILLMEMIO offset mismatch");
static_assert(offsetof(ANABDAAAEEA, PKIGHMIMJLF) == 0xB8, "ANABDAAAEEA.PKIGHMIMJLF offset mismatch");
static_assert(offsetof(ANABDAAAEEA, CHCCGHIOOOM) == 0xC0, "ANABDAAAEEA.CHCCGHIOOOM offset mismatch");
static_assert(offsetof(ANABDAAAEEA, KNAJADOIEID) == 0xC4, "ANABDAAAEEA.KNAJADOIEID offset mismatch");
static_assert(offsetof(ANABDAAAEEA, BPELFOPIHFI) == 0xC8, "ANABDAAAEEA.BPELFOPIHFI offset mismatch");
static_assert(offsetof(ANABDAAAEEA, GLBFMLFDCGE) == 0xD0, "ANABDAAAEEA.GLBFMLFDCGE offset mismatch");
UNITYSDK_DIAG_POP
