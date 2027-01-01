#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fe/FeverTimePeriodType.h"

#define LLIOIOHMNEP_CTOR_OFFSET UNITYSDK_OFFSET(0xC77C860)
#define LLIOIOHMNEP_ONBIND_OFFSET UNITYSDK_OFFSET(0xC7799D0)
#define LLIOIOHMNEP_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0xC77AD80)
#define LLIOIOHMNEP_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xC77B070)
#define LLIOIOHMNEP_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC77B1E0)
#define LLIOIOHMNEP_EIEGENKODBN_OFFSET UNITYSDK_OFFSET(0xC77BF30)
#define LLIOIOHMNEP_HMKFHMKIOPK_OFFSET UNITYSDK_OFFSET(0xC77BFB0)
#define LLIOIOHMNEP_IAHKKGHGJFN_OFFSET UNITYSDK_OFFSET(0xC77C030)
#define LLIOIOHMNEP_OMHAOIEPNCB_OFFSET UNITYSDK_OFFSET(0xC77C1B0)
#define LLIOIOHMNEP_CPPEDLEIALN_OFFSET UNITYSDK_OFFSET(0xC77B7E0)
#define LLIOIOHMNEP_EMIHBGIHCMD_OFFSET UNITYSDK_OFFSET(0xC77C330)
#define LLIOIOHMNEP_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC77C420)
#define LLIOIOHMNEP_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC77C660)

namespace offsets {
struct LLIOIOHMNEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75349u;
    static constexpr ::std::size_t kSize = 0x120u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PEBNIHKBICH = 0x68u;
    static constexpr ::std::size_t kField_OCFPCNALDKP = 0x70u;
    static constexpr ::std::size_t kField_GEAHNEAGEBG = 0x78u;
    static constexpr ::std::size_t kField_LNNOLHNKOJJ = 0x80u;
    static constexpr ::std::size_t kField_JPNMJNMNJEB = 0x88u;
    static constexpr ::std::size_t kField_KHEKAEPGEFJ = 0x90u;
    static constexpr ::std::size_t kField_CDDKKEHPBAO = 0x98u;
    static constexpr ::std::size_t kField_KMDJLABGAIL = 0xA0u;
    static constexpr ::std::size_t kField_NNKMCKBIKEI = 0xA8u;
    static constexpr ::std::size_t kField_ACPBNFHIHID = 0xB0u;
    static constexpr ::std::size_t kField_IECFNAFDEGN = 0xB8u;
    static constexpr ::std::size_t kField_HCJAHGMOGPH = 0xC0u;
    static constexpr ::std::size_t kField_LMBPJMHGLBE = 0xC8u;
    static constexpr ::std::size_t kField_LJDAFFMNCBH = 0xD0u;
    static constexpr ::std::size_t kField_FGPACFGPMIF = 0xD8u;
    static constexpr ::std::size_t kField_MCNEMMCFEIK = 0xE0u;
    static constexpr ::std::size_t kField_KHPBNLJHDNN = 0xE8u;
    static constexpr ::std::size_t kField_KCBNCGDICGN = 0xF0u;
    static constexpr ::std::size_t kField_PABPGCLAAMF = 0xF8u;
    static constexpr ::std::size_t kField_FBJDADLJKBK = 0x100u;
    static constexpr ::std::size_t kField_DAEKEPDOFOG = 0x108u;
    static constexpr ::std::size_t kField_JGBABANKIKL = 0x10Cu;
    static constexpr ::std::size_t kField_MBIKNBEBMCH = 0x110u;
    static constexpr ::std::size_t kField_IDBEBIDMHME = 0x114u;
    static constexpr ::std::size_t kField_LKGLNFBMHOG = 0x118u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC77C860u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC7799D0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_ECOHEIAHIAO = 0xC77AD80u;
    static constexpr int kSlot_ECOHEIAHIAO = 11;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xC77B070u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xC77B1E0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_EIEGENKODBN = 0xC77BF30u;
    static constexpr ::std::uintptr_t kRva_HMKFHMKIOPK = 0xC77BFB0u;
    static constexpr ::std::uintptr_t kRva_IAHKKGHGJFN = 0xC77C030u;
    static constexpr ::std::uintptr_t kRva_OMHAOIEPNCB = 0xC77C1B0u;
    static constexpr ::std::uintptr_t kRva_CPPEDLEIALN = 0xC77B7E0u;
    static constexpr ::std::uintptr_t kRva_EMIHBGIHCMD = 0xC77C330u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xC77C420u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xC77C660u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLIOIOHMNEP_TypeDefinitionIndex = 75349u;
#pragma pack(push, 1)
class LLIOIOHMNEP : public ::FMPCODLIOLG {
public:
    ::UnityEngine::UI::Button* PEBNIHKBICH; // 0x68
    ::UnityEngine::Transform* OCFPCNALDKP; // 0x70
    ::RPG::GameCore::LevelUIComponent* GEAHNEAGEBG; // 0x78
    ::RPG::Client::ActivityFeverTimePileToast* LNNOLHNKOJJ; // 0x80
    ::Il2CppDictionary<::RPG::GameCore::FeverTimePeriodType, ::UnityEngine::UI::SmoothMask*>* JPNMJNMNJEB; // 0x88
    ::UnityEngine::UI::Text* KHEKAEPGEFJ; // 0x90
    ::UnityEngine::UI::Text* CDDKKEHPBAO; // 0x98
    ::UnityEngine::Animator* KMDJLABGAIL; // 0xA0
    ::UnityEngine::UI::Button* NNKMCKBIKEI; // 0xA8
    ::UnityEngine::UI::Text* ACPBNFHIHID; // 0xB0
    ::System::String* IECFNAFDEGN; // 0xB8
    ::Il2CppDictionary<::RPG::GameCore::FeverTimePeriodType, ::UnityEngine::Animation*>* HCJAHGMOGPH; // 0xC0
    ::UnityEngine::UI::Button* LMBPJMHGLBE; // 0xC8
    ::UnityEngine::Animation* LJDAFFMNCBH; // 0xD0
    ::Il2CppDictionary<::RPG::GameCore::FeverTimePeriodType, ::RPG::Client::ProgressBar*>* FGPACFGPMIF; // 0xD8
    ::UnityEngine::Transform* MCNEMMCFEIK; // 0xE0
    ::UnityEngine::UI::Button* KHPBNLJHDNN; // 0xE8
    ::UnityEngine::Transform* KCBNCGDICGN; // 0xF0
    ::System::String* PABPGCLAAMF; // 0xF8
    ::Il2CppDictionary<::RPG::GameCore::FeverTimePeriodType, ::UnityEngine::Transform*>* FBJDADLJKBK; // 0x100
    ::RPG::GameCore::FeverTimePeriodType DAEKEPDOFOG; // 0x108
    ::System::UInt32 JGBABANKIKL; // 0x10C
    ::System::Int32 MBIKNBEBMCH; // 0x110
    ::System::Boolean IDBEBIDMHME; // 0x114
    ::std::uint8_t _pad_0x115[0x3];
    ::System::UInt32 LKGLNFBMHOG; // 0x118
    ::std::uint8_t _tail_pad_0x11C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC77C860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLIOIOHMNEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLIOIOHMNEP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC7799D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLIOIOHMNEP_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLIOIOHMNEP_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ECOHEIAHIAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECOHEIAHIAO { static constexpr ::std::uintptr_t rva = 0xC77AD80u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ECOHEIAHIAO"; using Fn = Fn_ECOHEIAHIAO; };
    ::System::Void ECOHEIAHIAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLIOIOHMNEP_ECOHEIAHIAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLIOIOHMNEP_ECOHEIAHIAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ECOHEIAHIAO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xC77B070u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLIOIOHMNEP_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLIOIOHMNEP_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xC77B1E0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLIOIOHMNEP_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLIOIOHMNEP_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_EIEGENKODBN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EIEGENKODBN { static constexpr ::std::uintptr_t rva = 0xC77BF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIEGENKODBN"; using Fn = Fn_EIEGENKODBN; };
    ::System::Void EIEGENKODBN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLIOIOHMNEP_EIEGENKODBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLIOIOHMNEP_EIEGENKODBN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMKFHMKIOPK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HMKFHMKIOPK { static constexpr ::std::uintptr_t rva = 0xC77BFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMKFHMKIOPK"; using Fn = Fn_HMKFHMKIOPK; };
    ::System::Void HMKFHMKIOPK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLIOIOHMNEP_HMKFHMKIOPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLIOIOHMNEP_HMKFHMKIOPK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAHKKGHGJFN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IAHKKGHGJFN { static constexpr ::std::uintptr_t rva = 0xC77C030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAHKKGHGJFN"; using Fn = Fn_IAHKKGHGJFN; };
    ::System::Void IAHKKGHGJFN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLIOIOHMNEP_IAHKKGHGJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLIOIOHMNEP_IAHKKGHGJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OMHAOIEPNCB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OMHAOIEPNCB { static constexpr ::std::uintptr_t rva = 0xC77C1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMHAOIEPNCB"; using Fn = Fn_OMHAOIEPNCB; };
    ::System::Void OMHAOIEPNCB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLIOIOHMNEP_OMHAOIEPNCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLIOIOHMNEP_OMHAOIEPNCB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPPEDLEIALN = ::System::Void (*)(void*, ::RPG::GameCore::FeverTimeInfoChangeParam*, const ::MethodInfo*);
    struct Hook_CPPEDLEIALN { static constexpr ::std::uintptr_t rva = 0xC77B7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPPEDLEIALN"; using Fn = Fn_CPPEDLEIALN; };
    ::System::Void CPPEDLEIALN(::RPG::GameCore::FeverTimeInfoChangeParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLIOIOHMNEP_CPPEDLEIALN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FeverTimeInfoChangeParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLIOIOHMNEP_CPPEDLEIALN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EMIHBGIHCMD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EMIHBGIHCMD { static constexpr ::std::uintptr_t rva = 0xC77C330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMIHBGIHCMD"; using Fn = Fn_EMIHBGIHCMD; };
    ::System::Void EMIHBGIHCMD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLIOIOHMNEP_EMIHBGIHCMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLIOIOHMNEP_EMIHBGIHCMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xC77C420u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLIOIOHMNEP_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLIOIOHMNEP_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xC77C660u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLIOIOHMNEP_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLIOIOHMNEP_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLIOIOHMNEP) == 0x120, "LLIOIOHMNEP size mismatch");
static_assert(offsetof(LLIOIOHMNEP, PEBNIHKBICH) == 0x68, "LLIOIOHMNEP.PEBNIHKBICH offset mismatch");
static_assert(offsetof(LLIOIOHMNEP, OCFPCNALDKP) == 0x70, "LLIOIOHMNEP.OCFPCNALDKP offset mismatch");
static_assert(offsetof(LLIOIOHMNEP, GEAHNEAGEBG) == 0x78, "LLIOIOHMNEP.GEAHNEAGEBG offset mismatch");
static_assert(offsetof(LLIOIOHMNEP, LNNOLHNKOJJ) == 0x80, "LLIOIOHMNEP.LNNOLHNKOJJ offset mismatch");
static_assert(offsetof(LLIOIOHMNEP, JPNMJNMNJEB) == 0x88, "LLIOIOHMNEP.JPNMJNMNJEB offset mismatch");
static_assert(offsetof(LLIOIOHMNEP, KHEKAEPGEFJ) == 0x90, "LLIOIOHMNEP.KHEKAEPGEFJ offset mismatch");
static_assert(offsetof(LLIOIOHMNEP, CDDKKEHPBAO) == 0x98, "LLIOIOHMNEP.CDDKKEHPBAO offset mismatch");
static_assert(offsetof(LLIOIOHMNEP, KMDJLABGAIL) == 0xA0, "LLIOIOHMNEP.KMDJLABGAIL offset mismatch");
static_assert(offsetof(LLIOIOHMNEP, NNKMCKBIKEI) == 0xA8, "LLIOIOHMNEP.NNKMCKBIKEI offset mismatch");
static_assert(offsetof(LLIOIOHMNEP, ACPBNFHIHID) == 0xB0, "LLIOIOHMNEP.ACPBNFHIHID offset mismatch");
static_assert(offsetof(LLIOIOHMNEP, IECFNAFDEGN) == 0xB8, "LLIOIOHMNEP.IECFNAFDEGN offset mismatch");
static_assert(offsetof(LLIOIOHMNEP, HCJAHGMOGPH) == 0xC0, "LLIOIOHMNEP.HCJAHGMOGPH offset mismatch");
static_assert(offsetof(LLIOIOHMNEP, LMBPJMHGLBE) == 0xC8, "LLIOIOHMNEP.LMBPJMHGLBE offset mismatch");
static_assert(offsetof(LLIOIOHMNEP, LJDAFFMNCBH) == 0xD0, "LLIOIOHMNEP.LJDAFFMNCBH offset mismatch");
static_assert(offsetof(LLIOIOHMNEP, FGPACFGPMIF) == 0xD8, "LLIOIOHMNEP.FGPACFGPMIF offset mismatch");
static_assert(offsetof(LLIOIOHMNEP, MCNEMMCFEIK) == 0xE0, "LLIOIOHMNEP.MCNEMMCFEIK offset mismatch");
static_assert(offsetof(LLIOIOHMNEP, KHPBNLJHDNN) == 0xE8, "LLIOIOHMNEP.KHPBNLJHDNN offset mismatch");
static_assert(offsetof(LLIOIOHMNEP, KCBNCGDICGN) == 0xF0, "LLIOIOHMNEP.KCBNCGDICGN offset mismatch");
static_assert(offsetof(LLIOIOHMNEP, PABPGCLAAMF) == 0xF8, "LLIOIOHMNEP.PABPGCLAAMF offset mismatch");
static_assert(offsetof(LLIOIOHMNEP, FBJDADLJKBK) == 0x100, "LLIOIOHMNEP.FBJDADLJKBK offset mismatch");
static_assert(offsetof(LLIOIOHMNEP, DAEKEPDOFOG) == 0x108, "LLIOIOHMNEP.DAEKEPDOFOG offset mismatch");
static_assert(offsetof(LLIOIOHMNEP, JGBABANKIKL) == 0x10C, "LLIOIOHMNEP.JGBABANKIKL offset mismatch");
static_assert(offsetof(LLIOIOHMNEP, MBIKNBEBMCH) == 0x110, "LLIOIOHMNEP.MBIKNBEBMCH offset mismatch");
static_assert(offsetof(LLIOIOHMNEP, IDBEBIDMHME) == 0x114, "LLIOIOHMNEP.IDBEBIDMHME offset mismatch");
static_assert(offsetof(LLIOIOHMNEP, LKGLNFBMHOG) == 0x118, "LLIOIOHMNEP.LKGLNFBMHOG offset mismatch");
UNITYSDK_DIAG_POP
