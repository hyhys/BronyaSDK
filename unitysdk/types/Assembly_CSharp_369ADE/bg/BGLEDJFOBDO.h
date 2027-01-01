#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/re/RealityShowMedalTier.h"

#define BGLEDJFOBDO_CTOR_OFFSET UNITYSDK_OFFSET(0xC229AA0)
#define BGLEDJFOBDO_ONBIND_OFFSET UNITYSDK_OFFSET(0xC228B90)
#define BGLEDJFOBDO_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xC228F50)
#define BGLEDJFOBDO_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xC228F60)
#define BGLEDJFOBDO_GET_TRANS_OFFSET UNITYSDK_OFFSET(0xC228F70)
#define BGLEDJFOBDO_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xC228FB0)
#define BGLEDJFOBDO_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC229260)
#define BGLEDJFOBDO_NNGNCJCDOIK_OFFSET UNITYSDK_OFFSET(0xC2294F0)
#define BGLEDJFOBDO_LEEEAMMHPFM_OFFSET UNITYSDK_OFFSET(0xC2292E0)
#define BGLEDJFOBDO_AIGIPIHDKPD_OFFSET UNITYSDK_OFFSET(0xC229640)
#define BGLEDJFOBDO_JIDNECJOPLI_OFFSET UNITYSDK_OFFSET(0xC229550)
#define BGLEDJFOBDO_ENLLJPOIGBK_OFFSET UNITYSDK_OFFSET(0xC2297A0)
#define BGLEDJFOBDO_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC2298E0)
#define BGLEDJFOBDO_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC2299D0)

namespace offsets {
struct BGLEDJFOBDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74570u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LEJMJEDAHLO = 0x68u;
    static constexpr ::std::size_t kField_IEIPAMEDIDH = 0x70u;
    static constexpr ::std::size_t kField_JPHOOFFIAAH = 0x78u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x80u;
    static constexpr ::std::size_t kField_AABBPIMGDAN = 0x88u;
    static constexpr ::std::size_t kField_BOMOALPHCFH = 0x90u;
    static constexpr ::std::size_t kField_FKNBPKADNPA = 0x98u;
    static constexpr ::std::size_t kField_GPOIEJPJAKO = 0xA0u;
    static constexpr ::std::size_t kField_OGDGLGDKCKH = 0xA8u;
    static constexpr ::std::size_t kField_FPNFHBBOINO = 0xB0u;
    static constexpr ::std::size_t kField_DMOBHLMMJBL = 0xB8u;
    static constexpr ::std::size_t kField_DOAKMCNCBGK = 0xBCu;
    static constexpr ::std::size_t kField_m_Index_k_u_BackingField = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC229AA0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC228B90u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xC228F50u;
    static constexpr int kSlot_get_Index = 23;
    static constexpr ::std::uintptr_t kRva_set_Index = 0xC228F60u;
    static constexpr ::std::uintptr_t kRva_get_Trans = 0xC228F70u;
    static constexpr int kSlot_get_Trans = 24;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xC228FB0u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xC229260u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_NNGNCJCDOIK = 0xC2294F0u;
    static constexpr ::std::uintptr_t kRva_LEEEAMMHPFM = 0xC2292E0u;
    static constexpr ::std::uintptr_t kRva_AIGIPIHDKPD = 0xC229640u;
    static constexpr ::std::uintptr_t kRva_JIDNECJOPLI = 0xC229550u;
    static constexpr ::std::uintptr_t kRva_ENLLJPOIGBK = 0xC2297A0u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xC2298E0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xC2299D0u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGLEDJFOBDO_TypeDefinitionIndex = 74570u;
#pragma pack(push, 1)
class BGLEDJFOBDO : public ::FMPCODLIOLG {
public:
    ::RPG::Client::LocalizedText* LEJMJEDAHLO; // 0x68
    ::RPG::Client::LocalizedText* IEIPAMEDIDH; // 0x70
    ::UnityEngine::Animation* JPHOOFFIAAH; // 0x78
    ::MGFFCMONLJG* IGHAHBNLIJA; // 0x80
    ::EDDKLMGIMFP* AABBPIMGDAN; // 0x88
    ::UnityEngine::UI::Slider* BOMOALPHCFH; // 0x90
    ::KKCDPIJCADB* FKNBPKADNPA; // 0x98
    ::UnityEngine::UI::Image* GPOIEJPJAKO; // 0xA0
    ::UnityEngine::Transform* OGDGLGDKCKH; // 0xA8
    ::UnityEngine::UI::Image* FPNFHBBOINO; // 0xB0
    ::RPG::Client::ActivityRealityShow::RealityShowMedalTier DMOBHLMMJBL; // 0xB8
    ::System::Boolean DOAKMCNCBGK; // 0xBC
    ::std::uint8_t _pad_0xBD[0x3];
    ::System::Int32 m_Index_k_u_BackingField; // 0xC0
    ::std::uint8_t _tail_pad_0xC4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC229AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGLEDJFOBDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGLEDJFOBDO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC228B90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGLEDJFOBDO_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGLEDJFOBDO_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xC228F50u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::Int32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGLEDJFOBDO_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGLEDJFOBDO_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Index() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_set_Index = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Index { static constexpr ::std::uintptr_t rva = 0xC228F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Index"; using Fn = Fn_set_Index; };
    ::System::Void set_Index(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGLEDJFOBDO_SET_INDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGLEDJFOBDO_SET_INDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Trans = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Trans { static constexpr ::std::uintptr_t rva = 0xC228F70u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_Trans"; using Fn = Fn_get_Trans; };
    ::UnityEngine::Transform* get_Trans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGLEDJFOBDO_GET_TRANS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGLEDJFOBDO_GET_TRANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_get_Trans() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xC228FB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGLEDJFOBDO_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGLEDJFOBDO_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xC229260u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGLEDJFOBDO_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGLEDJFOBDO_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_NNGNCJCDOIK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NNGNCJCDOIK { static constexpr ::std::uintptr_t rva = 0xC2294F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNGNCJCDOIK"; using Fn = Fn_NNGNCJCDOIK; };
    ::System::Void NNGNCJCDOIK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGLEDJFOBDO_NNGNCJCDOIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGLEDJFOBDO_NNGNCJCDOIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LEEEAMMHPFM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LEEEAMMHPFM { static constexpr ::std::uintptr_t rva = 0xC2292E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEEEAMMHPFM"; using Fn = Fn_LEEEAMMHPFM; };
    ::System::Void LEEEAMMHPFM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGLEDJFOBDO_LEEEAMMHPFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGLEDJFOBDO_LEEEAMMHPFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AIGIPIHDKPD = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AIGIPIHDKPD { static constexpr ::std::uintptr_t rva = 0xC229640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIGIPIHDKPD"; using Fn = Fn_AIGIPIHDKPD; };
    ::System::Void AIGIPIHDKPD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGLEDJFOBDO_AIGIPIHDKPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGLEDJFOBDO_AIGIPIHDKPD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JIDNECJOPLI = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::RPG::Client::ActivityRealityShow::RealityShowMedalTier, ::RPG::Client::ActivityRealityShow::RealityShowMedalIconSize, const ::MethodInfo*);
    struct Hook_JIDNECJOPLI { static constexpr ::std::uintptr_t rva = 0xC229550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIDNECJOPLI"; using Fn = Fn_JIDNECJOPLI; };
    ::System::Void JIDNECJOPLI(::UnityEngine::UI::Image* a1, ::RPG::Client::ActivityRealityShow::RealityShowMedalTier a2, ::RPG::Client::ActivityRealityShow::RealityShowMedalIconSize a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGLEDJFOBDO_JIDNECJOPLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::RPG::Client::ActivityRealityShow::RealityShowMedalTier, ::RPG::Client::ActivityRealityShow::RealityShowMedalIconSize, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGLEDJFOBDO_JIDNECJOPLI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ENLLJPOIGBK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ENLLJPOIGBK { static constexpr ::std::uintptr_t rva = 0xC2297A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENLLJPOIGBK"; using Fn = Fn_ENLLJPOIGBK; };
    ::System::Void ENLLJPOIGBK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGLEDJFOBDO_ENLLJPOIGBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGLEDJFOBDO_ENLLJPOIGBK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xC2298E0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGLEDJFOBDO_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGLEDJFOBDO_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xC2299D0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGLEDJFOBDO_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGLEDJFOBDO_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGLEDJFOBDO) == 0xC8, "BGLEDJFOBDO size mismatch");
static_assert(offsetof(BGLEDJFOBDO, LEJMJEDAHLO) == 0x68, "BGLEDJFOBDO.LEJMJEDAHLO offset mismatch");
static_assert(offsetof(BGLEDJFOBDO, IEIPAMEDIDH) == 0x70, "BGLEDJFOBDO.IEIPAMEDIDH offset mismatch");
static_assert(offsetof(BGLEDJFOBDO, JPHOOFFIAAH) == 0x78, "BGLEDJFOBDO.JPHOOFFIAAH offset mismatch");
static_assert(offsetof(BGLEDJFOBDO, IGHAHBNLIJA) == 0x80, "BGLEDJFOBDO.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(BGLEDJFOBDO, AABBPIMGDAN) == 0x88, "BGLEDJFOBDO.AABBPIMGDAN offset mismatch");
static_assert(offsetof(BGLEDJFOBDO, BOMOALPHCFH) == 0x90, "BGLEDJFOBDO.BOMOALPHCFH offset mismatch");
static_assert(offsetof(BGLEDJFOBDO, FKNBPKADNPA) == 0x98, "BGLEDJFOBDO.FKNBPKADNPA offset mismatch");
static_assert(offsetof(BGLEDJFOBDO, GPOIEJPJAKO) == 0xA0, "BGLEDJFOBDO.GPOIEJPJAKO offset mismatch");
static_assert(offsetof(BGLEDJFOBDO, OGDGLGDKCKH) == 0xA8, "BGLEDJFOBDO.OGDGLGDKCKH offset mismatch");
static_assert(offsetof(BGLEDJFOBDO, FPNFHBBOINO) == 0xB0, "BGLEDJFOBDO.FPNFHBBOINO offset mismatch");
static_assert(offsetof(BGLEDJFOBDO, DMOBHLMMJBL) == 0xB8, "BGLEDJFOBDO.DMOBHLMMJBL offset mismatch");
static_assert(offsetof(BGLEDJFOBDO, DOAKMCNCBGK) == 0xBC, "BGLEDJFOBDO.DOAKMCNCBGK offset mismatch");
static_assert(offsetof(BGLEDJFOBDO, m_Index_k_u_BackingField) == 0xC0, "BGLEDJFOBDO.m_Index_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
