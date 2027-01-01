#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bc/BCFDAHOHJEA__CCIGLFDLMLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sp/SpecialBPDisplayStyle.h"

#define BCFDAHOHJEA_CTOR_OFFSET UNITYSDK_OFFSET(0xBB07150)
#define BCFDAHOHJEA_FFJMOKPAHBJ_OFFSET UNITYSDK_OFFSET(0xBB068B0)
#define BCFDAHOHJEA_KAAAEJMAFOB_OFFSET UNITYSDK_OFFSET(0xBB06910)
#define BCFDAHOHJEA_FKDFBDLNOEK_OFFSET UNITYSDK_OFFSET(0xBB06980)
#define BCFDAHOHJEA_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xBB06B60)
#define BCFDAHOHJEA_KGDIPFNECJH_OFFSET UNITYSDK_OFFSET(0xBB06F80)
#define BCFDAHOHJEA_GET_BPSTYLE_OFFSET UNITYSDK_OFFSET(0xBB06FD0)
#define BCFDAHOHJEA_SET_BPSTYLE_OFFSET UNITYSDK_OFFSET(0xBB06FE0)
#define BCFDAHOHJEA_EMPGHDFMDOL_OFFSET UNITYSDK_OFFSET(0xBB06CC0)
#define BCFDAHOHJEA_ADCMPKKPBNC_OFFSET UNITYSDK_OFFSET(0xBB06FF0)
#define BCFDAHOHJEA_FOBKIHKMFKH_OFFSET UNITYSDK_OFFSET(0xBB070A0)
#define BCFDAHOHJEA_ONEFFECTFINISH_B_19_0_OFFSET UNITYSDK_OFFSET(0xBB07180)

namespace offsets {
struct BCFDAHOHJEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74687u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEDGLNFKGDC = 0x68u;
    static constexpr ::std::size_t kField_CBGJNJGLGAG = 0x70u;
    static constexpr ::std::size_t kField_EIAEMNMJOJI = 0x98u;
    static constexpr ::std::size_t kField_EPBGHBLAOCO = 0xA0u;
    static constexpr ::std::size_t kField_GHGAKNDLKGM = 0xA8u;
    static constexpr ::std::size_t kField_JPHOOFFIAAH = 0xB0u;
    static constexpr ::std::size_t kField_HHJBHFGCBPN = 0xB8u;
    static constexpr ::std::size_t kField_MFCELDGNMON = 0xC0u;
    static constexpr ::std::size_t kField_CDJGLKECPHI = 0xC8u;
    static constexpr ::std::size_t kField_MIOEBLHIJHL = 0xD0u;
    static constexpr ::std::size_t kField_FIACEDOMPEA = 0xD8u;
    static constexpr ::std::size_t kField_m_BPStyle_k_u_BackingField = 0xE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB07150u;
    static constexpr ::std::uintptr_t kRva_FFJMOKPAHBJ = 0xBB068B0u;
    static constexpr ::std::uintptr_t kRva_KAAAEJMAFOB = 0xBB06910u;
    static constexpr ::std::uintptr_t kRva_FKDFBDLNOEK = 0xBB06980u;
    static constexpr int kSlot_FKDFBDLNOEK = 23;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xBB06B60u;
    static constexpr int kSlot_NKPPGDENJAE = 24;
    static constexpr ::std::uintptr_t kRva_KGDIPFNECJH = 0xBB06F80u;
    static constexpr ::std::uintptr_t kRva_get_BPStyle = 0xBB06FD0u;
    static constexpr ::std::uintptr_t kRva_set_BPStyle = 0xBB06FE0u;
    static constexpr ::std::uintptr_t kRva_EMPGHDFMDOL = 0xBB06CC0u;
    static constexpr ::std::uintptr_t kRva_ADCMPKKPBNC = 0xBB06FF0u;
    static constexpr ::std::uintptr_t kRva_FOBKIHKMFKH = 0xBB070A0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnEffectFinish_b_u_19_0 = 0xBB07180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCFDAHOHJEA_TypeDefinitionIndex = 74687u;
#pragma pack(push, 1)
class BCFDAHOHJEA : public ::FMPCODLIOLG {
public:
    using CCIGLFDLMLG = ::BCFDAHOHJEA__CCIGLFDLMLG;
    using u_u_c_u_DisplayClass12_0 = ::BCFDAHOHJEA__u_u_c_u_DisplayClass12_0;
    ::RPG::Client::RPGAnimationEvent* MEDGLNFKGDC; // 0x68
    ::BCFDAHOHJEA__CCIGLFDLMLG CBGJNJGLGAG; // 0x70
    ::UnityEngine::UI::Image* EIAEMNMJOJI; // 0x98
    ::UnityEngine::Transform* EPBGHBLAOCO; // 0xA0
    ::UnityEngine::Transform* GHGAKNDLKGM; // 0xA8
    ::UnityEngine::Animation* JPHOOFFIAAH; // 0xB0
    ::UnityEngine::Transform* HHJBHFGCBPN; // 0xB8
    ::UnityEngine::Transform* MFCELDGNMON; // 0xC0
    ::UnityEngine::Transform* CDJGLKECPHI; // 0xC8
    ::RPG::Client::PrefabLoadMeta* MIOEBLHIJHL; // 0xD0
    ::UnityEngine::Transform* FIACEDOMPEA; // 0xD8
    ::RPG::GameCore::SpecialBPDisplayStyle m_BPStyle_k_u_BackingField; // 0xE0
    ::std::uint8_t _tail_pad_0xE4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB07150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCFDAHOHJEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCFDAHOHJEA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFJMOKPAHBJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFJMOKPAHBJ { static constexpr ::std::uintptr_t rva = 0xBB068B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFJMOKPAHBJ"; using Fn = Fn_FFJMOKPAHBJ; };
    ::System::Void FFJMOKPAHBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCFDAHOHJEA_FFJMOKPAHBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCFDAHOHJEA_FFJMOKPAHBJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KAAAEJMAFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAAAEJMAFOB { static constexpr ::std::uintptr_t rva = 0xBB06910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAAAEJMAFOB"; using Fn = Fn_KAAAEJMAFOB; };
    ::System::Void KAAAEJMAFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCFDAHOHJEA_KAAAEJMAFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCFDAHOHJEA_KAAAEJMAFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FKDFBDLNOEK = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FKDFBDLNOEK { static constexpr ::std::uintptr_t rva = 0xBB06980u; static constexpr int slot = 23; static constexpr ::std::string_view name = "FKDFBDLNOEK"; using Fn = Fn_FKDFBDLNOEK; };
    ::System::Void FKDFBDLNOEK(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCFDAHOHJEA_FKDFBDLNOEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCFDAHOHJEA_FKDFBDLNOEK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FKDFBDLNOEK(::System::Boolean a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::LJABAMCMDLI*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xBB06B60u; static constexpr int slot = 24; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::LJABAMCMDLI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCFDAHOHJEA_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJABAMCMDLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCFDAHOHJEA_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NKPPGDENJAE(::LJABAMCMDLI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_KGDIPFNECJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGDIPFNECJH { static constexpr ::std::uintptr_t rva = 0xBB06F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGDIPFNECJH"; using Fn = Fn_KGDIPFNECJH; };
    ::System::Void KGDIPFNECJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCFDAHOHJEA_KGDIPFNECJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCFDAHOHJEA_KGDIPFNECJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BPStyle = ::RPG::GameCore::SpecialBPDisplayStyle (*)(void*, const ::MethodInfo*);
    struct Hook_get_BPStyle { static constexpr ::std::uintptr_t rva = 0xBB06FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BPStyle"; using Fn = Fn_get_BPStyle; };
    ::RPG::GameCore::SpecialBPDisplayStyle get_BPStyle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCFDAHOHJEA_GET_BPSTYLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SpecialBPDisplayStyle (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCFDAHOHJEA_GET_BPSTYLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BPStyle = ::System::Void (*)(void*, ::RPG::GameCore::SpecialBPDisplayStyle, const ::MethodInfo*);
    struct Hook_set_BPStyle { static constexpr ::std::uintptr_t rva = 0xBB06FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BPStyle"; using Fn = Fn_set_BPStyle; };
    ::System::Void set_BPStyle(::RPG::GameCore::SpecialBPDisplayStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCFDAHOHJEA_SET_BPSTYLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SpecialBPDisplayStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCFDAHOHJEA_SET_BPSTYLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EMPGHDFMDOL = ::System::Void (*)(void*, ::LJABAMCMDLI*, const ::MethodInfo*);
    struct Hook_EMPGHDFMDOL { static constexpr ::std::uintptr_t rva = 0xBB06CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMPGHDFMDOL"; using Fn = Fn_EMPGHDFMDOL; };
    ::System::Void EMPGHDFMDOL(::LJABAMCMDLI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCFDAHOHJEA_EMPGHDFMDOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJABAMCMDLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCFDAHOHJEA_EMPGHDFMDOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ADCMPKKPBNC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ADCMPKKPBNC { static constexpr ::std::uintptr_t rva = 0xBB06FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADCMPKKPBNC"; using Fn = Fn_ADCMPKKPBNC; };
    ::System::Void ADCMPKKPBNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCFDAHOHJEA_ADCMPKKPBNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCFDAHOHJEA_ADCMPKKPBNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FOBKIHKMFKH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FOBKIHKMFKH { static constexpr ::std::uintptr_t rva = 0xBB070A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOBKIHKMFKH"; using Fn = Fn_FOBKIHKMFKH; };
    ::System::Boolean FOBKIHKMFKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCFDAHOHJEA_FOBKIHKMFKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCFDAHOHJEA_FOBKIHKMFKH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnEffectFinish_b_u_19_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnEffectFinish_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0xBB07180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnEffectFinish>b__19_0"; using Fn = Fn_u_u_OnEffectFinish_b_u_19_0; };
    ::System::Void u_u_OnEffectFinish_b_u_19_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCFDAHOHJEA_ONEFFECTFINISH_B_19_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCFDAHOHJEA_ONEFFECTFINISH_B_19_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCFDAHOHJEA) == 0xE8, "BCFDAHOHJEA size mismatch");
static_assert(offsetof(BCFDAHOHJEA, MEDGLNFKGDC) == 0x68, "BCFDAHOHJEA.MEDGLNFKGDC offset mismatch");
static_assert(offsetof(BCFDAHOHJEA, CBGJNJGLGAG) == 0x70, "BCFDAHOHJEA.CBGJNJGLGAG offset mismatch");
static_assert(offsetof(BCFDAHOHJEA, EIAEMNMJOJI) == 0x98, "BCFDAHOHJEA.EIAEMNMJOJI offset mismatch");
static_assert(offsetof(BCFDAHOHJEA, EPBGHBLAOCO) == 0xA0, "BCFDAHOHJEA.EPBGHBLAOCO offset mismatch");
static_assert(offsetof(BCFDAHOHJEA, GHGAKNDLKGM) == 0xA8, "BCFDAHOHJEA.GHGAKNDLKGM offset mismatch");
static_assert(offsetof(BCFDAHOHJEA, JPHOOFFIAAH) == 0xB0, "BCFDAHOHJEA.JPHOOFFIAAH offset mismatch");
static_assert(offsetof(BCFDAHOHJEA, HHJBHFGCBPN) == 0xB8, "BCFDAHOHJEA.HHJBHFGCBPN offset mismatch");
static_assert(offsetof(BCFDAHOHJEA, MFCELDGNMON) == 0xC0, "BCFDAHOHJEA.MFCELDGNMON offset mismatch");
static_assert(offsetof(BCFDAHOHJEA, CDJGLKECPHI) == 0xC8, "BCFDAHOHJEA.CDJGLKECPHI offset mismatch");
static_assert(offsetof(BCFDAHOHJEA, MIOEBLHIJHL) == 0xD0, "BCFDAHOHJEA.MIOEBLHIJHL offset mismatch");
static_assert(offsetof(BCFDAHOHJEA, FIACEDOMPEA) == 0xD8, "BCFDAHOHJEA.FIACEDOMPEA offset mismatch");
static_assert(offsetof(BCFDAHOHJEA, m_BPStyle_k_u_BackingField) == 0xE0, "BCFDAHOHJEA.m_BPStyle_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
