#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fe/FeverTimePeriodType.h"

#define FMBAMDDLLMO_CTOR_OFFSET UNITYSDK_OFFSET(0x172AA680)
#define FMBAMDDLLMO_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x172A7730)
#define FMBAMDDLLMO_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x172A7740)
#define FMBAMDDLLMO_GET_TRANS_OFFSET UNITYSDK_OFFSET(0x172A7750)
#define FMBAMDDLLMO_ONBIND_OFFSET UNITYSDK_OFFSET(0x172A7790)
#define FMBAMDDLLMO_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0x172A8460)
#define FMBAMDDLLMO_INITVARONCE_OFFSET UNITYSDK_OFFSET(0x172A8620)
#define FMBAMDDLLMO_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x172A8790)
#define FMBAMDDLLMO_EIEGENKODBN_OFFSET UNITYSDK_OFFSET(0x172A8EE0)
#define FMBAMDDLLMO_HMKFHMKIOPK_OFFSET UNITYSDK_OFFSET(0x172A8F60)
#define FMBAMDDLLMO_IAHKKGHGJFN_OFFSET UNITYSDK_OFFSET(0x172A8FE0)
#define FMBAMDDLLMO_OMHAOIEPNCB_OFFSET UNITYSDK_OFFSET(0x172A9160)
#define FMBAMDDLLMO_CPPEDLEIALN_OFFSET UNITYSDK_OFFSET(0x172A92E0)
#define FMBAMDDLLMO_FKEBMDNHDFK_OFFSET UNITYSDK_OFFSET(0x172A9EE0)
#define FMBAMDDLLMO_EMIHBGIHCMD_OFFSET UNITYSDK_OFFSET(0x172A9FA0)
#define FMBAMDDLLMO_IPCBFOGOKKG_OFFSET UNITYSDK_OFFSET(0x172AA090)
#define FMBAMDDLLMO_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x172AA1C0)
#define FMBAMDDLLMO_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x172AA440)

namespace offsets {
struct FMBAMDDLLMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75356u;
    static constexpr ::std::size_t kSize = 0x120u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KMDJLABGAIL = 0x68u;
    static constexpr ::std::size_t kField_FGPACFGPMIF = 0x70u;
    static constexpr ::std::size_t kField_LJDAFFMNCBH = 0x78u;
    static constexpr ::std::size_t kField_JPNMJNMNJEB = 0x80u;
    static constexpr ::std::size_t kField_MCNEMMCFEIK = 0x88u;
    static constexpr ::std::size_t kField_HCJAHGMOGPH = 0x90u;
    static constexpr ::std::size_t kField_FBJDADLJKBK = 0x98u;
    static constexpr ::std::size_t kField_PLNEDDNHEPC = 0xA0u;
    static constexpr ::std::size_t kField_CPGEABJPLMB = 0xA8u;
    static constexpr ::std::size_t kField_IECFNAFDEGN = 0xB0u;
    static constexpr ::std::size_t kField_PEBNIHKBICH = 0xB8u;
    static constexpr ::std::size_t kField_CDDKKEHPBAO = 0xC0u;
    static constexpr ::std::size_t kField_OCFPCNALDKP = 0xC8u;
    static constexpr ::std::size_t kField_KHEKAEPGEFJ = 0xD0u;
    static constexpr ::std::size_t kField_GEAHNEAGEBG = 0xD8u;
    static constexpr ::std::size_t kField_KIKBMCDIJJD = 0xE0u;
    static constexpr ::std::size_t kField_PABPGCLAAMF = 0xE8u;
    static constexpr ::std::size_t kField_NPAFJPLHKDM = 0xF0u;
    static constexpr ::std::size_t kField_ACPBNFHIHID = 0xF8u;
    static constexpr ::std::size_t kField_LMBPJMHGLBE = 0x100u;
    static constexpr ::std::size_t kField_LKGLNFBMHOG = 0x108u;
    static constexpr ::std::size_t kField_AOMDAKBACJL = 0x10Cu;
    static constexpr ::std::size_t kField_MDLFDFILLJP = 0x110u;
    static constexpr ::std::size_t kField_DAEKEPDOFOG = 0x114u;
    static constexpr ::std::size_t kField_m_Index_k_u_BackingField = 0x118u;
    static constexpr ::std::size_t kField_JGBABANKIKL = 0x11Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172AA680u;
    static constexpr ::std::uintptr_t kRva_get_Index = 0x172A7730u;
    static constexpr int kSlot_get_Index = 23;
    static constexpr ::std::uintptr_t kRva_set_Index = 0x172A7740u;
    static constexpr ::std::uintptr_t kRva_get_Trans = 0x172A7750u;
    static constexpr int kSlot_get_Trans = 24;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x172A7790u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_ECOHEIAHIAO = 0x172A8460u;
    static constexpr int kSlot_ECOHEIAHIAO = 11;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0x172A8620u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x172A8790u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_EIEGENKODBN = 0x172A8EE0u;
    static constexpr ::std::uintptr_t kRva_HMKFHMKIOPK = 0x172A8F60u;
    static constexpr ::std::uintptr_t kRva_IAHKKGHGJFN = 0x172A8FE0u;
    static constexpr ::std::uintptr_t kRva_OMHAOIEPNCB = 0x172A9160u;
    static constexpr ::std::uintptr_t kRva_CPPEDLEIALN = 0x172A92E0u;
    static constexpr ::std::uintptr_t kRva_FKEBMDNHDFK = 0x172A9EE0u;
    static constexpr ::std::uintptr_t kRva_EMIHBGIHCMD = 0x172A9FA0u;
    static constexpr ::std::uintptr_t kRva_IPCBFOGOKKG = 0x172AA090u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0x172AA1C0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0x172AA440u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMBAMDDLLMO_TypeDefinitionIndex = 75356u;
#pragma pack(push, 1)
class FMBAMDDLLMO : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Animator* KMDJLABGAIL; // 0x68
    ::Il2CppDictionary<::RPG::GameCore::FeverTimePeriodType, ::RPG::Client::ProgressBar*>* FGPACFGPMIF; // 0x70
    ::UnityEngine::Animation* LJDAFFMNCBH; // 0x78
    ::Il2CppDictionary<::RPG::GameCore::FeverTimePeriodType, ::UnityEngine::UI::SmoothMask*>* JPNMJNMNJEB; // 0x80
    ::UnityEngine::Transform* MCNEMMCFEIK; // 0x88
    ::Il2CppDictionary<::RPG::GameCore::FeverTimePeriodType, ::UnityEngine::Animation*>* HCJAHGMOGPH; // 0x90
    ::Il2CppDictionary<::RPG::GameCore::FeverTimePeriodType, ::UnityEngine::Transform*>* FBJDADLJKBK; // 0x98
    ::UnityEngine::Transform* PLNEDDNHEPC; // 0xA0
    ::UnityEngine::Transform* CPGEABJPLMB; // 0xA8
    ::System::String* IECFNAFDEGN; // 0xB0
    ::UnityEngine::UI::Button* PEBNIHKBICH; // 0xB8
    ::UnityEngine::UI::Text* CDDKKEHPBAO; // 0xC0
    ::UnityEngine::Transform* OCFPCNALDKP; // 0xC8
    ::UnityEngine::UI::Text* KHEKAEPGEFJ; // 0xD0
    ::RPG::GameCore::LevelUIComponent* GEAHNEAGEBG; // 0xD8
    ::System::String* KIKBMCDIJJD; // 0xE0
    ::System::String* PABPGCLAAMF; // 0xE8
    ::RPG::Client::StoryFeverPileToast* NPAFJPLHKDM; // 0xF0
    ::UnityEngine::UI::Text* ACPBNFHIHID; // 0xF8
    ::UnityEngine::UI::Button* LMBPJMHGLBE; // 0x100
    ::System::UInt32 LKGLNFBMHOG; // 0x108
    ::RPG::GameCore::FeverTimePeriodType AOMDAKBACJL; // 0x10C
    ::System::Int32 MDLFDFILLJP; // 0x110
    ::RPG::GameCore::FeverTimePeriodType DAEKEPDOFOG; // 0x114
    ::System::Int32 m_Index_k_u_BackingField; // 0x118
    ::System::UInt32 JGBABANKIKL; // 0x11C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172AA680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMBAMDDLLMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMBAMDDLLMO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0x172A7730u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::Int32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMBAMDDLLMO_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMBAMDDLLMO_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Index() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_set_Index = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Index { static constexpr ::std::uintptr_t rva = 0x172A7740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Index"; using Fn = Fn_set_Index; };
    ::System::Void set_Index(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMBAMDDLLMO_SET_INDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMBAMDDLLMO_SET_INDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Trans = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Trans { static constexpr ::std::uintptr_t rva = 0x172A7750u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_Trans"; using Fn = Fn_get_Trans; };
    ::UnityEngine::Transform* get_Trans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMBAMDDLLMO_GET_TRANS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMBAMDDLLMO_GET_TRANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_get_Trans() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x172A7790u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMBAMDDLLMO_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMBAMDDLLMO_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ECOHEIAHIAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECOHEIAHIAO { static constexpr ::std::uintptr_t rva = 0x172A8460u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ECOHEIAHIAO"; using Fn = Fn_ECOHEIAHIAO; };
    ::System::Void ECOHEIAHIAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMBAMDDLLMO_ECOHEIAHIAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMBAMDDLLMO_ECOHEIAHIAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ECOHEIAHIAO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0x172A8620u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMBAMDDLLMO_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMBAMDDLLMO_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x172A8790u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMBAMDDLLMO_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMBAMDDLLMO_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_EIEGENKODBN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EIEGENKODBN { static constexpr ::std::uintptr_t rva = 0x172A8EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIEGENKODBN"; using Fn = Fn_EIEGENKODBN; };
    ::System::Void EIEGENKODBN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMBAMDDLLMO_EIEGENKODBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMBAMDDLLMO_EIEGENKODBN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMKFHMKIOPK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HMKFHMKIOPK { static constexpr ::std::uintptr_t rva = 0x172A8F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMKFHMKIOPK"; using Fn = Fn_HMKFHMKIOPK; };
    ::System::Void HMKFHMKIOPK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMBAMDDLLMO_HMKFHMKIOPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMBAMDDLLMO_HMKFHMKIOPK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAHKKGHGJFN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IAHKKGHGJFN { static constexpr ::std::uintptr_t rva = 0x172A8FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAHKKGHGJFN"; using Fn = Fn_IAHKKGHGJFN; };
    ::System::Void IAHKKGHGJFN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMBAMDDLLMO_IAHKKGHGJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMBAMDDLLMO_IAHKKGHGJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OMHAOIEPNCB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OMHAOIEPNCB { static constexpr ::std::uintptr_t rva = 0x172A9160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMHAOIEPNCB"; using Fn = Fn_OMHAOIEPNCB; };
    ::System::Void OMHAOIEPNCB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMBAMDDLLMO_OMHAOIEPNCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMBAMDDLLMO_OMHAOIEPNCB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPPEDLEIALN = ::System::Void (*)(void*, ::RPG::GameCore::FeverTimeInfoChangeParam*, const ::MethodInfo*);
    struct Hook_CPPEDLEIALN { static constexpr ::std::uintptr_t rva = 0x172A92E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPPEDLEIALN"; using Fn = Fn_CPPEDLEIALN; };
    ::System::Void CPPEDLEIALN(::RPG::GameCore::FeverTimeInfoChangeParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMBAMDDLLMO_CPPEDLEIALN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FeverTimeInfoChangeParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMBAMDDLLMO_CPPEDLEIALN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKEBMDNHDFK = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FKEBMDNHDFK { static constexpr ::std::uintptr_t rva = 0x172A9EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKEBMDNHDFK"; using Fn = Fn_FKEBMDNHDFK; };
    ::System::Void FKEBMDNHDFK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMBAMDDLLMO_FKEBMDNHDFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMBAMDDLLMO_FKEBMDNHDFK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EMIHBGIHCMD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EMIHBGIHCMD { static constexpr ::std::uintptr_t rva = 0x172A9FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMIHBGIHCMD"; using Fn = Fn_EMIHBGIHCMD; };
    ::System::Void EMIHBGIHCMD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMBAMDDLLMO_EMIHBGIHCMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMBAMDDLLMO_EMIHBGIHCMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPCBFOGOKKG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IPCBFOGOKKG { static constexpr ::std::uintptr_t rva = 0x172AA090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPCBFOGOKKG"; using Fn = Fn_IPCBFOGOKKG; };
    ::System::Void IPCBFOGOKKG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMBAMDDLLMO_IPCBFOGOKKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMBAMDDLLMO_IPCBFOGOKKG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0x172AA1C0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMBAMDDLLMO_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMBAMDDLLMO_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0x172AA440u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMBAMDDLLMO_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMBAMDDLLMO_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMBAMDDLLMO) == 0x120, "FMBAMDDLLMO size mismatch");
static_assert(offsetof(FMBAMDDLLMO, KMDJLABGAIL) == 0x68, "FMBAMDDLLMO.KMDJLABGAIL offset mismatch");
static_assert(offsetof(FMBAMDDLLMO, FGPACFGPMIF) == 0x70, "FMBAMDDLLMO.FGPACFGPMIF offset mismatch");
static_assert(offsetof(FMBAMDDLLMO, LJDAFFMNCBH) == 0x78, "FMBAMDDLLMO.LJDAFFMNCBH offset mismatch");
static_assert(offsetof(FMBAMDDLLMO, JPNMJNMNJEB) == 0x80, "FMBAMDDLLMO.JPNMJNMNJEB offset mismatch");
static_assert(offsetof(FMBAMDDLLMO, MCNEMMCFEIK) == 0x88, "FMBAMDDLLMO.MCNEMMCFEIK offset mismatch");
static_assert(offsetof(FMBAMDDLLMO, HCJAHGMOGPH) == 0x90, "FMBAMDDLLMO.HCJAHGMOGPH offset mismatch");
static_assert(offsetof(FMBAMDDLLMO, FBJDADLJKBK) == 0x98, "FMBAMDDLLMO.FBJDADLJKBK offset mismatch");
static_assert(offsetof(FMBAMDDLLMO, PLNEDDNHEPC) == 0xA0, "FMBAMDDLLMO.PLNEDDNHEPC offset mismatch");
static_assert(offsetof(FMBAMDDLLMO, CPGEABJPLMB) == 0xA8, "FMBAMDDLLMO.CPGEABJPLMB offset mismatch");
static_assert(offsetof(FMBAMDDLLMO, IECFNAFDEGN) == 0xB0, "FMBAMDDLLMO.IECFNAFDEGN offset mismatch");
static_assert(offsetof(FMBAMDDLLMO, PEBNIHKBICH) == 0xB8, "FMBAMDDLLMO.PEBNIHKBICH offset mismatch");
static_assert(offsetof(FMBAMDDLLMO, CDDKKEHPBAO) == 0xC0, "FMBAMDDLLMO.CDDKKEHPBAO offset mismatch");
static_assert(offsetof(FMBAMDDLLMO, OCFPCNALDKP) == 0xC8, "FMBAMDDLLMO.OCFPCNALDKP offset mismatch");
static_assert(offsetof(FMBAMDDLLMO, KHEKAEPGEFJ) == 0xD0, "FMBAMDDLLMO.KHEKAEPGEFJ offset mismatch");
static_assert(offsetof(FMBAMDDLLMO, GEAHNEAGEBG) == 0xD8, "FMBAMDDLLMO.GEAHNEAGEBG offset mismatch");
static_assert(offsetof(FMBAMDDLLMO, KIKBMCDIJJD) == 0xE0, "FMBAMDDLLMO.KIKBMCDIJJD offset mismatch");
static_assert(offsetof(FMBAMDDLLMO, PABPGCLAAMF) == 0xE8, "FMBAMDDLLMO.PABPGCLAAMF offset mismatch");
static_assert(offsetof(FMBAMDDLLMO, NPAFJPLHKDM) == 0xF0, "FMBAMDDLLMO.NPAFJPLHKDM offset mismatch");
static_assert(offsetof(FMBAMDDLLMO, ACPBNFHIHID) == 0xF8, "FMBAMDDLLMO.ACPBNFHIHID offset mismatch");
static_assert(offsetof(FMBAMDDLLMO, LMBPJMHGLBE) == 0x100, "FMBAMDDLLMO.LMBPJMHGLBE offset mismatch");
static_assert(offsetof(FMBAMDDLLMO, LKGLNFBMHOG) == 0x108, "FMBAMDDLLMO.LKGLNFBMHOG offset mismatch");
static_assert(offsetof(FMBAMDDLLMO, AOMDAKBACJL) == 0x10C, "FMBAMDDLLMO.AOMDAKBACJL offset mismatch");
static_assert(offsetof(FMBAMDDLLMO, MDLFDFILLJP) == 0x110, "FMBAMDDLLMO.MDLFDFILLJP offset mismatch");
static_assert(offsetof(FMBAMDDLLMO, DAEKEPDOFOG) == 0x114, "FMBAMDDLLMO.DAEKEPDOFOG offset mismatch");
static_assert(offsetof(FMBAMDDLLMO, m_Index_k_u_BackingField) == 0x118, "FMBAMDDLLMO.m_Index_k_u_BackingField offset mismatch");
static_assert(offsetof(FMBAMDDLLMO, JGBABANKIKL) == 0x11C, "FMBAMDDLLMO.JGBABANKIKL offset mismatch");
UNITYSDK_DIAG_POP
