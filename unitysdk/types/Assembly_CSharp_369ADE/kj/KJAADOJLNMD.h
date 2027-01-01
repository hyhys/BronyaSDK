#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define KJAADOJLNMD_CTOR_OFFSET UNITYSDK_OFFSET(0xC3CB330)
#define KJAADOJLNMD_ONBIND_OFFSET UNITYSDK_OFFSET(0xC3C9AD0)
#define KJAADOJLNMD_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xC3CA2C0)
#define KJAADOJLNMD_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xC3CA2D0)
#define KJAADOJLNMD_GET_TRANS_OFFSET UNITYSDK_OFFSET(0xC3CA2E0)
#define KJAADOJLNMD_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xC3CA320)
#define KJAADOJLNMD_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC3CA490)
#define KJAADOJLNMD_JHCKBFBFEJP_OFFSET UNITYSDK_OFFSET(0xC3CB060)
#define KJAADOJLNMD_OLAHBNCOJII_OFFSET UNITYSDK_OFFSET(0xC3CA590)
#define KJAADOJLNMD_KBLLHBPNBFF_OFFSET UNITYSDK_OFFSET(0xC3CA600)
#define KJAADOJLNMD_IHLCEDNPMKP_OFFSET UNITYSDK_OFFSET(0xC3CA700)
#define KJAADOJLNMD_JKLBMKDDIPK_OFFSET UNITYSDK_OFFSET(0xC3CACE0)
#define KJAADOJLNMD_DMNNDMDMNMJ_OFFSET UNITYSDK_OFFSET(0xC3CB0B0)
#define KJAADOJLNMD_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC3CB170)
#define KJAADOJLNMD_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC3CB260)

namespace offsets {
struct KJAADOJLNMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75346u;
    static constexpr ::std::size_t kSize = 0x100u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGKMHDHJEON = 0x68u;
    static constexpr ::std::size_t kField_GNPDGONNHMO = 0x70u;
    static constexpr ::std::size_t kField_LCGAGLNKJDJ = 0x78u;
    static constexpr ::std::size_t kField_MPBIFMLFHEG = 0x80u;
    static constexpr ::std::size_t kField_FOIEDEAGHAD = 0x88u;
    static constexpr ::std::size_t kField_GEAHNEAGEBG = 0x90u;
    static constexpr ::std::size_t kField_IBFMKJIDCOE = 0x98u;
    static constexpr ::std::size_t kField_CPBBHPIGNIE = 0xA0u;
    static constexpr ::std::size_t kField_DKGDENMBJJJ = 0xA8u;
    static constexpr ::std::size_t kField_MGNLDKHHICM = 0xB0u;
    static constexpr ::std::size_t kField_BEEBIEFKKCO = 0xB8u;
    static constexpr ::std::size_t kField_LFDEFIEEDJN = 0xC0u;
    static constexpr ::std::size_t kField_MLIHPCANBLO = 0xC8u;
    static constexpr ::std::size_t kField_FENPCMDKDHB = 0xD0u;
    static constexpr ::std::size_t kField_JBDEEKEMEOI = 0xD8u;
    static constexpr ::std::size_t kField_JLIHBJFLOIF = 0xE0u;
    static constexpr ::std::size_t kField_PKCFLHOBPKD = 0xE8u;
    static constexpr ::std::size_t kField_CMLBLNOJOJJ = 0xF0u;
    static constexpr ::std::size_t kField_m_Index_k_u_BackingField = 0xF8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3CB330u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC3C9AD0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xC3CA2C0u;
    static constexpr int kSlot_get_Index = 23;
    static constexpr ::std::uintptr_t kRva_set_Index = 0xC3CA2D0u;
    static constexpr ::std::uintptr_t kRva_get_Trans = 0xC3CA2E0u;
    static constexpr int kSlot_get_Trans = 24;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xC3CA320u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xC3CA490u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_JHCKBFBFEJP = 0xC3CB060u;
    static constexpr ::std::uintptr_t kRva_OLAHBNCOJII = 0xC3CA590u;
    static constexpr ::std::uintptr_t kRva_KBLLHBPNBFF = 0xC3CA600u;
    static constexpr ::std::uintptr_t kRva_IHLCEDNPMKP = 0xC3CA700u;
    static constexpr ::std::uintptr_t kRva_JKLBMKDDIPK = 0xC3CACE0u;
    static constexpr ::std::uintptr_t kRva_DMNNDMDMNMJ = 0xC3CB0B0u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xC3CB170u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xC3CB260u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJAADOJLNMD_TypeDefinitionIndex = 75346u;
#pragma pack(push, 1)
class KJAADOJLNMD : public ::FMPCODLIOLG {
public:
    ::UnityEngine::UI::Text* IGKMHDHJEON; // 0x68
    ::UnityEngine::UI::Text* GNPDGONNHMO; // 0x70
    ::UnityEngine::UI::Text* LCGAGLNKJDJ; // 0x78
    ::UnityEngine::Transform* MPBIFMLFHEG; // 0x80
    ::UnityEngine::Transform* FOIEDEAGHAD; // 0x88
    ::RPG::GameCore::LevelUIComponent* GEAHNEAGEBG; // 0x90
    ::UnityEngine::UI::Text* IBFMKJIDCOE; // 0x98
    ::UnityEngine::UI::Image* CPBBHPIGNIE; // 0xA0
    ::UnityEngine::Transform* DKGDENMBJJJ; // 0xA8
    ::RPG::Client::HPBar* MGNLDKHHICM; // 0xB0
    ::UnityEngine::UI::Text* BEEBIEFKKCO; // 0xB8
    ::UnityEngine::UI::Text* LFDEFIEEDJN; // 0xC0
    ::UnityEngine::Transform* MLIHPCANBLO; // 0xC8
    ::UnityEngine::UI::Text* FENPCMDKDHB; // 0xD0
    ::UnityEngine::Transform* JBDEEKEMEOI; // 0xD8
    ::UnityEngine::Transform* JLIHBJFLOIF; // 0xE0
    ::UnityEngine::UI::Image* PKCFLHOBPKD; // 0xE8
    ::UnityEngine::Transform* CMLBLNOJOJJ; // 0xF0
    ::System::Int32 m_Index_k_u_BackingField; // 0xF8
    ::std::uint8_t _tail_pad_0xFC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3CB330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJAADOJLNMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJAADOJLNMD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC3C9AD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJAADOJLNMD_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJAADOJLNMD_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xC3CA2C0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::Int32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJAADOJLNMD_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJAADOJLNMD_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Index() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_set_Index = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Index { static constexpr ::std::uintptr_t rva = 0xC3CA2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Index"; using Fn = Fn_set_Index; };
    ::System::Void set_Index(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJAADOJLNMD_SET_INDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJAADOJLNMD_SET_INDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Trans = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Trans { static constexpr ::std::uintptr_t rva = 0xC3CA2E0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_Trans"; using Fn = Fn_get_Trans; };
    ::UnityEngine::Transform* get_Trans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJAADOJLNMD_GET_TRANS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJAADOJLNMD_GET_TRANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_get_Trans() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xC3CA320u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJAADOJLNMD_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJAADOJLNMD_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xC3CA490u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJAADOJLNMD_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJAADOJLNMD_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_JHCKBFBFEJP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JHCKBFBFEJP { static constexpr ::std::uintptr_t rva = 0xC3CB060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHCKBFBFEJP"; using Fn = Fn_JHCKBFBFEJP; };
    ::System::Void JHCKBFBFEJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJAADOJLNMD_JHCKBFBFEJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJAADOJLNMD_JHCKBFBFEJP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OLAHBNCOJII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OLAHBNCOJII { static constexpr ::std::uintptr_t rva = 0xC3CA590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLAHBNCOJII"; using Fn = Fn_OLAHBNCOJII; };
    ::System::Void OLAHBNCOJII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJAADOJLNMD_OLAHBNCOJII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJAADOJLNMD_OLAHBNCOJII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KBLLHBPNBFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KBLLHBPNBFF { static constexpr ::std::uintptr_t rva = 0xC3CA600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBLLHBPNBFF"; using Fn = Fn_KBLLHBPNBFF; };
    ::System::Void KBLLHBPNBFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJAADOJLNMD_KBLLHBPNBFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJAADOJLNMD_KBLLHBPNBFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IHLCEDNPMKP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IHLCEDNPMKP { static constexpr ::std::uintptr_t rva = 0xC3CA700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHLCEDNPMKP"; using Fn = Fn_IHLCEDNPMKP; };
    ::System::Void IHLCEDNPMKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJAADOJLNMD_IHLCEDNPMKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJAADOJLNMD_IHLCEDNPMKP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JKLBMKDDIPK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKLBMKDDIPK { static constexpr ::std::uintptr_t rva = 0xC3CACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKLBMKDDIPK"; using Fn = Fn_JKLBMKDDIPK; };
    ::System::Void JKLBMKDDIPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJAADOJLNMD_JKLBMKDDIPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJAADOJLNMD_JKLBMKDDIPK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMNNDMDMNMJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DMNNDMDMNMJ { static constexpr ::std::uintptr_t rva = 0xC3CB0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMNNDMDMNMJ"; using Fn = Fn_DMNNDMDMNMJ; };
    ::System::Void DMNNDMDMNMJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJAADOJLNMD_DMNNDMDMNMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJAADOJLNMD_DMNNDMDMNMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xC3CB170u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJAADOJLNMD_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJAADOJLNMD_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xC3CB260u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJAADOJLNMD_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJAADOJLNMD_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJAADOJLNMD) == 0x100, "KJAADOJLNMD size mismatch");
static_assert(offsetof(KJAADOJLNMD, IGKMHDHJEON) == 0x68, "KJAADOJLNMD.IGKMHDHJEON offset mismatch");
static_assert(offsetof(KJAADOJLNMD, GNPDGONNHMO) == 0x70, "KJAADOJLNMD.GNPDGONNHMO offset mismatch");
static_assert(offsetof(KJAADOJLNMD, LCGAGLNKJDJ) == 0x78, "KJAADOJLNMD.LCGAGLNKJDJ offset mismatch");
static_assert(offsetof(KJAADOJLNMD, MPBIFMLFHEG) == 0x80, "KJAADOJLNMD.MPBIFMLFHEG offset mismatch");
static_assert(offsetof(KJAADOJLNMD, FOIEDEAGHAD) == 0x88, "KJAADOJLNMD.FOIEDEAGHAD offset mismatch");
static_assert(offsetof(KJAADOJLNMD, GEAHNEAGEBG) == 0x90, "KJAADOJLNMD.GEAHNEAGEBG offset mismatch");
static_assert(offsetof(KJAADOJLNMD, IBFMKJIDCOE) == 0x98, "KJAADOJLNMD.IBFMKJIDCOE offset mismatch");
static_assert(offsetof(KJAADOJLNMD, CPBBHPIGNIE) == 0xA0, "KJAADOJLNMD.CPBBHPIGNIE offset mismatch");
static_assert(offsetof(KJAADOJLNMD, DKGDENMBJJJ) == 0xA8, "KJAADOJLNMD.DKGDENMBJJJ offset mismatch");
static_assert(offsetof(KJAADOJLNMD, MGNLDKHHICM) == 0xB0, "KJAADOJLNMD.MGNLDKHHICM offset mismatch");
static_assert(offsetof(KJAADOJLNMD, BEEBIEFKKCO) == 0xB8, "KJAADOJLNMD.BEEBIEFKKCO offset mismatch");
static_assert(offsetof(KJAADOJLNMD, LFDEFIEEDJN) == 0xC0, "KJAADOJLNMD.LFDEFIEEDJN offset mismatch");
static_assert(offsetof(KJAADOJLNMD, MLIHPCANBLO) == 0xC8, "KJAADOJLNMD.MLIHPCANBLO offset mismatch");
static_assert(offsetof(KJAADOJLNMD, FENPCMDKDHB) == 0xD0, "KJAADOJLNMD.FENPCMDKDHB offset mismatch");
static_assert(offsetof(KJAADOJLNMD, JBDEEKEMEOI) == 0xD8, "KJAADOJLNMD.JBDEEKEMEOI offset mismatch");
static_assert(offsetof(KJAADOJLNMD, JLIHBJFLOIF) == 0xE0, "KJAADOJLNMD.JLIHBJFLOIF offset mismatch");
static_assert(offsetof(KJAADOJLNMD, PKCFLHOBPKD) == 0xE8, "KJAADOJLNMD.PKCFLHOBPKD offset mismatch");
static_assert(offsetof(KJAADOJLNMD, CMLBLNOJOJJ) == 0xF0, "KJAADOJLNMD.CMLBLNOJOJJ offset mismatch");
static_assert(offsetof(KJAADOJLNMD, m_Index_k_u_BackingField) == 0xF8, "KJAADOJLNMD.m_Index_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
