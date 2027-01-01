#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fl/FlipMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_UIPAGETURNBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF88D990)
#define RPG_CLIENT_UIPAGETURNBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF883240)
#define RPG_CLIENT_UIPAGETURNBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xF8832A0)
#define RPG_CLIENT_UIPAGETURNBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xF884070)
#define RPG_CLIENT_UIPAGETURNBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xF8840D0)
#define RPG_CLIENT_UIPAGETURNBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xF884130)
#define RPG_CLIENT_UIPAGETURNBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xF884190)
#define RPG_CLIENT_UIPAGETURNBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xF8841F0)
#define RPG_CLIENT_UIPAGETURNBEHAVIOR_GET_ENDBOTTOMLEFT_OFFSET UNITYSDK_OFFSET(0xF884270)
#define RPG_CLIENT_UIPAGETURNBEHAVIOR_GET_ENDBOTTOMRIGHT_OFFSET UNITYSDK_OFFSET(0xF884290)
#define RPG_CLIENT_UIPAGETURNBEHAVIOR_GET_CURRENTPAPER_OFFSET UNITYSDK_OFFSET(0xF8842B0)
#define RPG_CLIENT_UIPAGETURNBEHAVIOR_SET_CURRENTPAPER_OFFSET UNITYSDK_OFFSET(0xF884320)
#define RPG_CLIENT_UIPAGETURNBEHAVIOR_DDGBGDMFLKG_OFFSET UNITYSDK_OFFSET(0xF884480)
#define RPG_CLIENT_UIPAGETURNBEHAVIOR_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xF883310)
#define RPG_CLIENT_UIPAGETURNBEHAVIOR_GNGLOJJBBAK_OFFSET UNITYSDK_OFFSET(0xF886A70)
#define RPG_CLIENT_UIPAGETURNBEHAVIOR_KCBDHFPIEON_OFFSET UNITYSDK_OFFSET(0xF887A50)
#define RPG_CLIENT_UIPAGETURNBEHAVIOR_EKKJJLAODDB_OFFSET UNITYSDK_OFFSET(0xF887D70)
#define RPG_CLIENT_UIPAGETURNBEHAVIOR_AHNDAKPBKID_OFFSET UNITYSDK_OFFSET(0xF888090)
#define RPG_CLIENT_UIPAGETURNBEHAVIOR_ONDGEHKJOEE_OFFSET UNITYSDK_OFFSET(0xF8883A0)
#define RPG_CLIENT_UIPAGETURNBEHAVIOR_HDAFABELHBN_OFFSET UNITYSDK_OFFSET(0xF888610)
#define RPG_CLIENT_UIPAGETURNBEHAVIOR_NNHPGMLGCBE_OFFSET UNITYSDK_OFFSET(0xF888880)
#define RPG_CLIENT_UIPAGETURNBEHAVIOR_PPDBEMCCCKB_OFFSET UNITYSDK_OFFSET(0xF886E20)
#define RPG_CLIENT_UIPAGETURNBEHAVIOR_EAHAGHICIKO_OFFSET UNITYSDK_OFFSET(0xF888AF0)
#define RPG_CLIENT_UIPAGETURNBEHAVIOR_NPEOOKOIBFN_OFFSET UNITYSDK_OFFSET(0xF88ABC0)
#define RPG_CLIENT_UIPAGETURNBEHAVIOR_NBBEMNGKEFD_OFFSET UNITYSDK_OFFSET(0xF88CB90)
#define RPG_CLIENT_UIPAGETURNBEHAVIOR_BMOJJOKNHLH_OFFSET UNITYSDK_OFFSET(0xF88D190)
#define RPG_CLIENT_UIPAGETURNBEHAVIOR_ODDLNBNDIMH_OFFSET UNITYSDK_OFFSET(0xF88D310)
#define RPG_CLIENT_UIPAGETURNBEHAVIOR_EPOPHNLHOCI_OFFSET UNITYSDK_OFFSET(0xF887450)
#define RPG_CLIENT_UIPAGETURNBEHAVIOR_PFNBEBCABFH_OFFSET UNITYSDK_OFFSET(0xF889550)
#define RPG_CLIENT_UIPAGETURNBEHAVIOR_AMNDIFGLODB_OFFSET UNITYSDK_OFFSET(0xF88B630)
#define RPG_CLIENT_UIPAGETURNBEHAVIOR_HHFKNABGFPA_OFFSET UNITYSDK_OFFSET(0xF88D6D0)
#define RPG_CLIENT_UIPAGETURNBEHAVIOR_OGIJIEGFHGF_OFFSET UNITYSDK_OFFSET(0xF88D8E0)
#define RPG_CLIENT_UIPAGETURNBEHAVIOR_JPKEHKKHCGL_OFFSET UNITYSDK_OFFSET(0xF88D490)

namespace RPG::Client {
namespace offsets {
struct UIPageTurnBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74248u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_autoFlip = 0x38u;
    static constexpr ::std::size_t kField_radius1 = 0x40u;
    static constexpr ::std::size_t kField_radius2 = 0x44u;
    static constexpr ::std::size_t kField_sb = 0x48u;
    static constexpr ::std::size_t kField_st = 0x54u;
    static constexpr ::std::size_t kField_c = 0x60u;
    static constexpr ::std::size_t kField_ebr = 0x6Cu;
    static constexpr ::std::size_t kField_ebl = 0x78u;
    static constexpr ::std::size_t kField_f = 0x84u;
    static constexpr ::std::size_t kField_Left = 0x90u;
    static constexpr ::std::size_t kField_Right = 0x98u;
    static constexpr ::std::size_t kField_mode = 0xA0u;
    static constexpr ::std::size_t kField_shadowPageHeight = 0xA4u;
    static constexpr ::std::size_t kField_pageDragging = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF88D990u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF883240u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xF8832A0u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xF884070u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xF8840D0u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xF884130u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xF884190u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xF8841F0u;
    static constexpr ::std::uintptr_t kRva_get_EndBottomLeft = 0xF884270u;
    static constexpr ::std::uintptr_t kRva_get_EndBottomRight = 0xF884290u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPaper = 0xF8842B0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentPaper = 0xF884320u;
    static constexpr ::std::uintptr_t kRva_DDGBGDMFLKG = 0xF884480u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xF883310u;
    static constexpr ::std::uintptr_t kRva_GNGLOJJBBAK = 0xF886A70u;
    static constexpr ::std::uintptr_t kRva_KCBDHFPIEON = 0xF887A50u;
    static constexpr ::std::uintptr_t kRva_EKKJJLAODDB = 0xF887D70u;
    static constexpr ::std::uintptr_t kRva_AHNDAKPBKID = 0xF888090u;
    static constexpr ::std::uintptr_t kRva_ONDGEHKJOEE = 0xF8883A0u;
    static constexpr ::std::uintptr_t kRva_HDAFABELHBN = 0xF888610u;
    static constexpr ::std::uintptr_t kRva_NNHPGMLGCBE = 0xF888880u;
    static constexpr ::std::uintptr_t kRva_PPDBEMCCCKB = 0xF886E20u;
    static constexpr ::std::uintptr_t kRva_EAHAGHICIKO = 0xF888AF0u;
    static constexpr ::std::uintptr_t kRva_NPEOOKOIBFN = 0xF88ABC0u;
    static constexpr ::std::uintptr_t kRva_NBBEMNGKEFD = 0xF88CB90u;
    static constexpr ::std::uintptr_t kRva_BMOJJOKNHLH = 0xF88D190u;
    static constexpr ::std::uintptr_t kRva_ODDLNBNDIMH = 0xF88D310u;
    static constexpr ::std::uintptr_t kRva_EPOPHNLHOCI = 0xF887450u;
    static constexpr ::std::uintptr_t kRva_PFNBEBCABFH = 0xF889550u;
    static constexpr ::std::uintptr_t kRva_AMNDIFGLODB = 0xF88B630u;
    static constexpr ::std::uintptr_t kRva_HHFKNABGFPA = 0xF88D6D0u;
    static constexpr ::std::uintptr_t kRva_OGIJIEGFHGF = 0xF88D8E0u;
    static constexpr ::std::uintptr_t kRva_JPKEHKKHCGL = 0xF88D490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIPageTurnBehavior_TypeDefinitionIndex = 74248u;
#pragma pack(push, 1)
class UIPageTurnBehavior : public ::RPG::Client::TABehaviorBase {
public:
    using KJHOOJCKGPP = ::RPG::Client::UIPageTurnBehavior__KJHOOJCKGPP;
    ::RPG::Client::UIAutoFlipMonoPlugin* autoFlip; // 0x38
    ::System::Single radius1; // 0x40
    ::System::Single radius2; // 0x44
    ::UnityEngine::Vector3 sb; // 0x48
    ::UnityEngine::Vector3 st; // 0x54
    ::UnityEngine::Vector3 c; // 0x60
    ::UnityEngine::Vector3 ebr; // 0x6C
    ::UnityEngine::Vector3 ebl; // 0x78
    ::UnityEngine::Vector3 f; // 0x84
    ::UnityEngine::UI::Image* Left; // 0x90
    ::UnityEngine::UI::Image* Right; // 0x98
    ::RPG::Client::FlipMode mode; // 0xA0
    ::System::Single shadowPageHeight; // 0xA4
    ::System::Boolean pageDragging; // 0xA8
    ::std::uint8_t _tail_pad_0xA9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF88D990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGETURNBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGETURNBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF883240u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGETURNBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGETURNBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xF8832A0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGETURNBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGETURNBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xF884070u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGETURNBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGETURNBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xF8840D0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGETURNBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGETURNBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xF884130u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGETURNBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGETURNBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xF884190u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGETURNBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGETURNBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::UIPageTurnMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xF8841F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::UIPageTurnMonoPlugin* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGETURNBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIPageTurnMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGETURNBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndBottomLeft = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndBottomLeft { static constexpr ::std::uintptr_t rva = 0xF884270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndBottomLeft"; using Fn = Fn_get_EndBottomLeft; };
    ::UnityEngine::Vector3 get_EndBottomLeft(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGETURNBEHAVIOR_GET_ENDBOTTOMLEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGETURNBEHAVIOR_GET_ENDBOTTOMLEFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndBottomRight = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndBottomRight { static constexpr ::std::uintptr_t rva = 0xF884290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndBottomRight"; using Fn = Fn_get_EndBottomRight; };
    ::UnityEngine::Vector3 get_EndBottomRight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGETURNBEHAVIOR_GET_ENDBOTTOMRIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGETURNBEHAVIOR_GET_ENDBOTTOMRIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentPaper = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPaper { static constexpr ::std::uintptr_t rva = 0xF8842B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPaper"; using Fn = Fn_get_CurrentPaper; };
    ::System::Int32 get_CurrentPaper(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGETURNBEHAVIOR_GET_CURRENTPAPER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGETURNBEHAVIOR_GET_CURRENTPAPER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentPaper = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentPaper { static constexpr ::std::uintptr_t rva = 0xF884320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentPaper"; using Fn = Fn_set_CurrentPaper; };
    ::System::Void set_CurrentPaper(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGETURNBEHAVIOR_SET_CURRENTPAPER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGETURNBEHAVIOR_SET_CURRENTPAPER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DDGBGDMFLKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DDGBGDMFLKG { static constexpr ::std::uintptr_t rva = 0xF884480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDGBGDMFLKG"; using Fn = Fn_DDGBGDMFLKG; };
    ::System::Void DDGBGDMFLKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGETURNBEHAVIOR_DDGBGDMFLKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGETURNBEHAVIOR_DDGBGDMFLKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xF883310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGETURNBEHAVIOR_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGETURNBEHAVIOR_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GNGLOJJBBAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNGLOJJBBAK { static constexpr ::std::uintptr_t rva = 0xF886A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNGLOJJBBAK"; using Fn = Fn_GNGLOJJBBAK; };
    ::System::Void GNGLOJJBBAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGETURNBEHAVIOR_GNGLOJJBBAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGETURNBEHAVIOR_GNGLOJJBBAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KCBDHFPIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KCBDHFPIEON { static constexpr ::std::uintptr_t rva = 0xF887A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCBDHFPIEON"; using Fn = Fn_KCBDHFPIEON; };
    ::System::Void KCBDHFPIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGETURNBEHAVIOR_KCBDHFPIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGETURNBEHAVIOR_KCBDHFPIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EKKJJLAODDB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EKKJJLAODDB { static constexpr ::std::uintptr_t rva = 0xF887D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKKJJLAODDB"; using Fn = Fn_EKKJJLAODDB; };
    ::System::Void EKKJJLAODDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGETURNBEHAVIOR_EKKJJLAODDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGETURNBEHAVIOR_EKKJJLAODDB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AHNDAKPBKID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHNDAKPBKID { static constexpr ::std::uintptr_t rva = 0xF888090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHNDAKPBKID"; using Fn = Fn_AHNDAKPBKID; };
    ::System::Void AHNDAKPBKID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGETURNBEHAVIOR_AHNDAKPBKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGETURNBEHAVIOR_AHNDAKPBKID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ONDGEHKJOEE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ONDGEHKJOEE { static constexpr ::std::uintptr_t rva = 0xF8883A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONDGEHKJOEE"; using Fn = Fn_ONDGEHKJOEE; };
    ::System::Boolean ONDGEHKJOEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGETURNBEHAVIOR_ONDGEHKJOEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGETURNBEHAVIOR_ONDGEHKJOEE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HDAFABELHBN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HDAFABELHBN { static constexpr ::std::uintptr_t rva = 0xF888610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDAFABELHBN"; using Fn = Fn_HDAFABELHBN; };
    ::System::Boolean HDAFABELHBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGETURNBEHAVIOR_HDAFABELHBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGETURNBEHAVIOR_HDAFABELHBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NNHPGMLGCBE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NNHPGMLGCBE { static constexpr ::std::uintptr_t rva = 0xF888880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNHPGMLGCBE"; using Fn = Fn_NNHPGMLGCBE; };
    ::System::Boolean NNHPGMLGCBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGETURNBEHAVIOR_NNHPGMLGCBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGETURNBEHAVIOR_NNHPGMLGCBE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PPDBEMCCCKB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PPDBEMCCCKB { static constexpr ::std::uintptr_t rva = 0xF886E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPDBEMCCCKB"; using Fn = Fn_PPDBEMCCCKB; };
    ::System::Void PPDBEMCCCKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGETURNBEHAVIOR_PPDBEMCCCKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGETURNBEHAVIOR_PPDBEMCCCKB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EAHAGHICIKO = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_EAHAGHICIKO { static constexpr ::std::uintptr_t rva = 0xF888AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAHAGHICIKO"; using Fn = Fn_EAHAGHICIKO; };
    ::System::Void EAHAGHICIKO(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGETURNBEHAVIOR_EAHAGHICIKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGETURNBEHAVIOR_EAHAGHICIKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPEOOKOIBFN = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_NPEOOKOIBFN { static constexpr ::std::uintptr_t rva = 0xF88ABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPEOOKOIBFN"; using Fn = Fn_NPEOOKOIBFN; };
    ::System::Void NPEOOKOIBFN(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGETURNBEHAVIOR_NPEOOKOIBFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGETURNBEHAVIOR_NPEOOKOIBFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBBEMNGKEFD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NBBEMNGKEFD { static constexpr ::std::uintptr_t rva = 0xF88CB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBBEMNGKEFD"; using Fn = Fn_NBBEMNGKEFD; };
    ::System::Void NBBEMNGKEFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGETURNBEHAVIOR_NBBEMNGKEFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGETURNBEHAVIOR_NBBEMNGKEFD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BMOJJOKNHLH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BMOJJOKNHLH { static constexpr ::std::uintptr_t rva = 0xF88D190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMOJJOKNHLH"; using Fn = Fn_BMOJJOKNHLH; };
    ::System::Void BMOJJOKNHLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGETURNBEHAVIOR_BMOJJOKNHLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGETURNBEHAVIOR_BMOJJOKNHLH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ODDLNBNDIMH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ODDLNBNDIMH { static constexpr ::std::uintptr_t rva = 0xF88D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODDLNBNDIMH"; using Fn = Fn_ODDLNBNDIMH; };
    ::System::Void ODDLNBNDIMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGETURNBEHAVIOR_ODDLNBNDIMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGETURNBEHAVIOR_ODDLNBNDIMH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPOPHNLHOCI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPOPHNLHOCI { static constexpr ::std::uintptr_t rva = 0xF887450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPOPHNLHOCI"; using Fn = Fn_EPOPHNLHOCI; };
    ::System::Void EPOPHNLHOCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGETURNBEHAVIOR_EPOPHNLHOCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGETURNBEHAVIOR_EPOPHNLHOCI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PFNBEBCABFH = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PFNBEBCABFH { static constexpr ::std::uintptr_t rva = 0xF889550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFNBEBCABFH"; using Fn = Fn_PFNBEBCABFH; };
    ::System::Void PFNBEBCABFH(::UnityEngine::Vector3 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGETURNBEHAVIOR_PFNBEBCABFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGETURNBEHAVIOR_PFNBEBCABFH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AMNDIFGLODB = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AMNDIFGLODB { static constexpr ::std::uintptr_t rva = 0xF88B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMNDIFGLODB"; using Fn = Fn_AMNDIFGLODB; };
    ::System::Void AMNDIFGLODB(::UnityEngine::Vector3 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGETURNBEHAVIOR_AMNDIFGLODB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGETURNBEHAVIOR_AMNDIFGLODB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HHFKNABGFPA = ::System::Single (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_HHFKNABGFPA { static constexpr ::std::uintptr_t rva = 0xF88D6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHFKNABGFPA"; using Fn = Fn_HHFKNABGFPA; };
    ::System::Single HHFKNABGFPA(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGETURNBEHAVIOR_HHFKNABGFPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGETURNBEHAVIOR_HHFKNABGFPA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OGIJIEGFHGF = ::System::Single (*)(void*, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OGIJIEGFHGF { static constexpr ::std::uintptr_t rva = 0xF88D8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGIJIEGFHGF"; using Fn = Fn_OGIJIEGFHGF; };
    ::System::Single OGIJIEGFHGF(::System::Single a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGETURNBEHAVIOR_OGIJIEGFHGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGETURNBEHAVIOR_OGIJIEGFHGF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JPKEHKKHCGL = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JPKEHKKHCGL { static constexpr ::std::uintptr_t rva = 0xF88D490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPKEHKKHCGL"; using Fn = Fn_JPKEHKKHCGL; };
    ::UnityEngine::Vector3 JPKEHKKHCGL(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGETURNBEHAVIOR_JPKEHKKHCGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGETURNBEHAVIOR_JPKEHKKHCGL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIPageTurnBehavior) == 0xB0, "UIPageTurnBehavior size mismatch");
static_assert(offsetof(UIPageTurnBehavior, autoFlip) == 0x38, "UIPageTurnBehavior.autoFlip offset mismatch");
static_assert(offsetof(UIPageTurnBehavior, radius1) == 0x40, "UIPageTurnBehavior.radius1 offset mismatch");
static_assert(offsetof(UIPageTurnBehavior, radius2) == 0x44, "UIPageTurnBehavior.radius2 offset mismatch");
static_assert(offsetof(UIPageTurnBehavior, sb) == 0x48, "UIPageTurnBehavior.sb offset mismatch");
static_assert(offsetof(UIPageTurnBehavior, st) == 0x54, "UIPageTurnBehavior.st offset mismatch");
static_assert(offsetof(UIPageTurnBehavior, c) == 0x60, "UIPageTurnBehavior.c offset mismatch");
static_assert(offsetof(UIPageTurnBehavior, ebr) == 0x6C, "UIPageTurnBehavior.ebr offset mismatch");
static_assert(offsetof(UIPageTurnBehavior, ebl) == 0x78, "UIPageTurnBehavior.ebl offset mismatch");
static_assert(offsetof(UIPageTurnBehavior, f) == 0x84, "UIPageTurnBehavior.f offset mismatch");
static_assert(offsetof(UIPageTurnBehavior, Left) == 0x90, "UIPageTurnBehavior.Left offset mismatch");
static_assert(offsetof(UIPageTurnBehavior, Right) == 0x98, "UIPageTurnBehavior.Right offset mismatch");
static_assert(offsetof(UIPageTurnBehavior, mode) == 0xA0, "UIPageTurnBehavior.mode offset mismatch");
static_assert(offsetof(UIPageTurnBehavior, shadowPageHeight) == 0xA4, "UIPageTurnBehavior.shadowPageHeight offset mismatch");
static_assert(offsetof(UIPageTurnBehavior, pageDragging) == 0xA8, "UIPageTurnBehavior.pageDragging offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
