#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectParamsRef.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FPEICPLLKIP_CTOR_OFFSET UNITYSDK_OFFSET(0x1733F050)
#define FPEICPLLKIP_DBGAKJNFPAJ_OFFSET UNITYSDK_OFFSET(0x1733E630)
#define FPEICPLLKIP_NMMKCPIKIKH_OFFSET UNITYSDK_OFFSET(0x1733E6D0)
#define FPEICPLLKIP_PJBGBLMCEBG_OFFSET UNITYSDK_OFFSET(0x1733EE20)
#define FPEICPLLKIP_PAMLPKIGMAF_OFFSET UNITYSDK_OFFSET(0x1733EF00)
#define FPEICPLLKIP_APAGHCDPPAJ_OFFSET UNITYSDK_OFFSET(0x1733EF80)
#define FPEICPLLKIP_EJLOGENPDFD_OFFSET UNITYSDK_OFFSET(0x1733EFF0)
#define FPEICPLLKIP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1733F350)
#define FPEICPLLKIP_ONRELEASEVIEW_OFFSET UNITYSDK_OFFSET(0x1733F500)
#define FPEICPLLKIP_HHHBOFNGHCK_OFFSET UNITYSDK_OFFSET(0x1733F5E0)
#define FPEICPLLKIP_KPBEHADODAM_OFFSET UNITYSDK_OFFSET(0x1733EBD0)
#define FPEICPLLKIP_BONCBJPFJDO_OFFSET UNITYSDK_OFFSET(0x1733F6B0)
#define FPEICPLLKIP_LNOKGNHLOEH_OFFSET UNITYSDK_OFFSET(0x1733F8F0)
#define FPEICPLLKIP_GIDHHFJNPIK_OFFSET UNITYSDK_OFFSET(0x1733FB40)
#define FPEICPLLKIP_KICGJMFMFAF_OFFSET UNITYSDK_OFFSET(0x1733FBC0)
#define FPEICPLLKIP_JMGEOHAGLID_OFFSET UNITYSDK_OFFSET(0x173400A0)
#define FPEICPLLKIP_NIFOLKEOLEK_OFFSET UNITYSDK_OFFSET(0x17340CF0)
#define FPEICPLLKIP_IIAJCDFKJMB_OFFSET UNITYSDK_OFFSET(0x173411F0)
#define FPEICPLLKIP_GFICBEBHPBA_OFFSET UNITYSDK_OFFSET(0x173414E0)
#define FPEICPLLKIP_DHNAJHHHEJK_OFFSET UNITYSDK_OFFSET(0x17341C70)
#define FPEICPLLKIP_PLJEIOIBEFJ_OFFSET UNITYSDK_OFFSET(0x17341FB0)
#define FPEICPLLKIP_FACGJKLHCGA_OFFSET UNITYSDK_OFFSET(0x17342370)
#define FPEICPLLKIP_ABJAEHMHFKN_OFFSET UNITYSDK_OFFSET(0x17342570)
#define FPEICPLLKIP_KJGODFCGLKP_OFFSET UNITYSDK_OFFSET(0x173426F0)
#define FPEICPLLKIP_GGKGJHFEFOO_OFFSET UNITYSDK_OFFSET(0x17343450)
#define FPEICPLLKIP_DIAJCENIJHG_OFFSET UNITYSDK_OFFSET(0x17343FF0)
#define FPEICPLLKIP_PKECFGEKCCD_OFFSET UNITYSDK_OFFSET(0x17344540)
#define FPEICPLLKIP_BJPJALNIPAO_OFFSET UNITYSDK_OFFSET(0x17344780)
#define FPEICPLLKIP_HKCLAFGIHDG_OFFSET UNITYSDK_OFFSET(0x17344C00)
#define FPEICPLLKIP_DHFLECOHKFF_OFFSET UNITYSDK_OFFSET(0x17344ED0)
#define FPEICPLLKIP_IPOLEOIHKCP_OFFSET UNITYSDK_OFFSET(0x17344FC0)
#define FPEICPLLKIP_IPOLEOIHKCP_OFFSET_2 UNITYSDK_OFFSET(0x173450D0)
#define FPEICPLLKIP_PAFPGODPADL_OFFSET UNITYSDK_OFFSET(0x17345360)
#define FPEICPLLKIP_CPNEMOBKHEL_OFFSET UNITYSDK_OFFSET(0x17345400)
#define FPEICPLLKIP_HKHIAMPNPJK_OFFSET UNITYSDK_OFFSET(0x17345470)
#define FPEICPLLKIP_GET_VIEWROOT_OFFSET UNITYSDK_OFFSET(0x173454D0)
#define FPEICPLLKIP_SET_VIEWROOT_OFFSET UNITYSDK_OFFSET(0x173454E0)
#define FPEICPLLKIP_GET_RENDERINGPANEL_OFFSET UNITYSDK_OFFSET(0x173454F0)
#define FPEICPLLKIP_SET_RENDERINGPANEL_OFFSET UNITYSDK_OFFSET(0x17345500)
#define FPEICPLLKIP_GET_CELLENTITYDICT_OFFSET UNITYSDK_OFFSET(0x17345510)
#define FPEICPLLKIP_SET_CELLENTITYDICT_OFFSET UNITYSDK_OFFSET(0x17345520)
#define FPEICPLLKIP_GET_STARTCELLENTITY_OFFSET UNITYSDK_OFFSET(0x17345530)
#define FPEICPLLKIP_SET_STARTCELLENTITY_OFFSET UNITYSDK_OFFSET(0x17345540)
#define FPEICPLLKIP_GET_ENDCELLENTITY_OFFSET UNITYSDK_OFFSET(0x17345550)
#define FPEICPLLKIP_SET_ENDCELLENTITY_OFFSET UNITYSDK_OFFSET(0x17345560)
#define FPEICPLLKIP_GET_ITEMENTITYLIST_OFFSET UNITYSDK_OFFSET(0x17345570)
#define FPEICPLLKIP_SET_ITEMENTITYLIST_OFFSET UNITYSDK_OFFSET(0x17345580)

namespace offsets {
struct FPEICPLLKIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82080u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ViewRoot_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x38u;
    static constexpr ::std::size_t kField_m_EndCellEntity_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x48u;
    static constexpr ::std::size_t kField_m_ItemEntityList_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_KOFNPFEAIEF = 0x58u;
    static constexpr ::std::size_t kField_m_StartCellEntity_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_CellEntityDict_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_KMLMEHCDDMA = 0x70u;
    static constexpr ::std::size_t kField_m_RenderingPanel_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_ICHEDAEHEBG = 0x80u;
    static constexpr ::std::size_t kField_LAKIKOLKPGI = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1733F050u;
    static constexpr ::std::uintptr_t kRva_DBGAKJNFPAJ = 0x1733E630u;
    static constexpr ::std::uintptr_t kRva_NMMKCPIKIKH = 0x1733E6D0u;
    static constexpr ::std::uintptr_t kRva_PJBGBLMCEBG = 0x1733EE20u;
    static constexpr ::std::uintptr_t kRva_PAMLPKIGMAF = 0x1733EF00u;
    static constexpr ::std::uintptr_t kRva_APAGHCDPPAJ = 0x1733EF80u;
    static constexpr ::std::uintptr_t kRva_EJLOGENPDFD = 0x1733EFF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1733F350u;
    static constexpr int kSlot_Dispose = 19;
    static constexpr ::std::uintptr_t kRva_m_OnReleaseView = 0x1733F500u;
    static constexpr int kSlot_m_OnReleaseView = 20;
    static constexpr ::std::uintptr_t kRva_HHHBOFNGHCK = 0x1733F5E0u;
    static constexpr ::std::uintptr_t kRva_KPBEHADODAM = 0x1733EBD0u;
    static constexpr ::std::uintptr_t kRva_BONCBJPFJDO = 0x1733F6B0u;
    static constexpr ::std::uintptr_t kRva_LNOKGNHLOEH = 0x1733F8F0u;
    static constexpr ::std::uintptr_t kRva_GIDHHFJNPIK = 0x1733FB40u;
    static constexpr ::std::uintptr_t kRva_KICGJMFMFAF = 0x1733FBC0u;
    static constexpr ::std::uintptr_t kRva_JMGEOHAGLID = 0x173400A0u;
    static constexpr ::std::uintptr_t kRva_NIFOLKEOLEK = 0x17340CF0u;
    static constexpr ::std::uintptr_t kRva_IIAJCDFKJMB = 0x173411F0u;
    static constexpr ::std::uintptr_t kRva_GFICBEBHPBA = 0x173414E0u;
    static constexpr ::std::uintptr_t kRva_DHNAJHHHEJK = 0x17341C70u;
    static constexpr ::std::uintptr_t kRva_PLJEIOIBEFJ = 0x17341FB0u;
    static constexpr ::std::uintptr_t kRva_FACGJKLHCGA = 0x17342370u;
    static constexpr ::std::uintptr_t kRva_ABJAEHMHFKN = 0x17342570u;
    static constexpr ::std::uintptr_t kRva_KJGODFCGLKP = 0x173426F0u;
    static constexpr ::std::uintptr_t kRva_GGKGJHFEFOO = 0x17343450u;
    static constexpr ::std::uintptr_t kRva_DIAJCENIJHG = 0x17343FF0u;
    static constexpr ::std::uintptr_t kRva_PKECFGEKCCD = 0x17344540u;
    static constexpr ::std::uintptr_t kRva_BJPJALNIPAO = 0x17344780u;
    static constexpr ::std::uintptr_t kRva_HKCLAFGIHDG = 0x17344C00u;
    static constexpr ::std::uintptr_t kRva_DHFLECOHKFF = 0x17344ED0u;
    static constexpr ::std::uintptr_t kRva_IPOLEOIHKCP = 0x17344FC0u;
    static constexpr ::std::uintptr_t kRva_IPOLEOIHKCP_2 = 0x173450D0u;
    static constexpr ::std::uintptr_t kRva_PAFPGODPADL = 0x17345360u;
    static constexpr ::std::uintptr_t kRva_CPNEMOBKHEL = 0x17345400u;
    static constexpr ::std::uintptr_t kRva_HKHIAMPNPJK = 0x17345470u;
    static constexpr ::std::uintptr_t kRva_get_ViewRoot = 0x173454D0u;
    static constexpr ::std::uintptr_t kRva_set_ViewRoot = 0x173454E0u;
    static constexpr ::std::uintptr_t kRva_get_RenderingPanel = 0x173454F0u;
    static constexpr ::std::uintptr_t kRva_set_RenderingPanel = 0x17345500u;
    static constexpr ::std::uintptr_t kRva_get_CellEntityDict = 0x17345510u;
    static constexpr ::std::uintptr_t kRva_set_CellEntityDict = 0x17345520u;
    static constexpr ::std::uintptr_t kRva_get_StartCellEntity = 0x17345530u;
    static constexpr ::std::uintptr_t kRva_set_StartCellEntity = 0x17345540u;
    static constexpr ::std::uintptr_t kRva_get_EndCellEntity = 0x17345550u;
    static constexpr ::std::uintptr_t kRva_set_EndCellEntity = 0x17345560u;
    static constexpr ::std::uintptr_t kRva_get_ItemEntityList = 0x17345570u;
    static constexpr ::std::uintptr_t kRva_set_ItemEntityList = 0x17345580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPEICPLLKIP_TypeDefinitionIndex = 82080u;
#pragma pack(push, 1)
class FPEICPLLKIP : public ::Il2CppObject {
public:
    using u_u_c = ::FPEICPLLKIP__u_u_c;
    using u_u_c_u_DisplayClass23_0 = ::FPEICPLLKIP__u_u_c_u_DisplayClass23_0;
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::Transform* m_ViewRoot_k_u_BackingField; // 0x30
    ::OAIPJANPCEK* PDENFEFCAGN; // 0x38
    ::NGFHCJIAOLH* m_EndCellEntity_k_u_BackingField; // 0x40
    ::HDIAALCMDNG* EEFMDEHLLFI; // 0x48
    ::Il2CppList<::NGFHCJIAOLH*>* m_ItemEntityList_k_u_BackingField; // 0x50
    ::RPG::Client::LittleGame::ChenLingFes::ChenLingFesRouteRendererView* KOFNPFEAIEF; // 0x58
    ::NGFHCJIAOLH* m_StartCellEntity_k_u_BackingField; // 0x60
    ::Il2CppDictionary<::UnityEngine::Vector2Int, ::NGFHCJIAOLH*>* m_CellEntityDict_k_u_BackingField; // 0x68
    ::RPG::Client::MonoEffectManager* KMLMEHCDDMA; // 0x70
    ::FiveDimRenderingPanel* m_RenderingPanel_k_u_BackingField; // 0x78
    ::RPG::GameCore::GameEntity* ICHEDAEHEBG; // 0x80
    ::AIKPPIALBEM* LAKIKOLKPGI; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HDIAALCMDNG*, ::OAIPJANPCEK*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1733F050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HDIAALCMDNG* a1, ::OAIPJANPCEK* a2, ::RPG::GameCore::GameEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HDIAALCMDNG*, ::OAIPJANPCEK*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DBGAKJNFPAJ = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ChenLingFes::ChenLingFesRouteRendererView*, const ::MethodInfo*);
    struct Hook_DBGAKJNFPAJ { static constexpr ::std::uintptr_t rva = 0x1733E630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBGAKJNFPAJ"; using Fn = Fn_DBGAKJNFPAJ; };
    ::System::Void DBGAKJNFPAJ(::RPG::Client::LittleGame::ChenLingFes::ChenLingFesRouteRendererView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_DBGAKJNFPAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ChenLingFes::ChenLingFesRouteRendererView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_DBGAKJNFPAJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMMKCPIKIKH = ::Il2CppList<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_NMMKCPIKIKH { static constexpr ::std::uintptr_t rva = 0x1733E6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMMKCPIKIKH"; using Fn = Fn_NMMKCPIKIKH; };
    ::Il2CppList<::UnityEngine::Vector3>* NMMKCPIKIKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_NMMKCPIKIKH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_NMMKCPIKIKH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PJBGBLMCEBG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJBGBLMCEBG { static constexpr ::std::uintptr_t rva = 0x1733EE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJBGBLMCEBG"; using Fn = Fn_PJBGBLMCEBG; };
    ::System::Void PJBGBLMCEBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_PJBGBLMCEBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_PJBGBLMCEBG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAMLPKIGMAF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PAMLPKIGMAF { static constexpr ::std::uintptr_t rva = 0x1733EF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAMLPKIGMAF"; using Fn = Fn_PAMLPKIGMAF; };
    ::System::Void PAMLPKIGMAF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_PAMLPKIGMAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_PAMLPKIGMAF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_APAGHCDPPAJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_APAGHCDPPAJ { static constexpr ::std::uintptr_t rva = 0x1733EF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APAGHCDPPAJ"; using Fn = Fn_APAGHCDPPAJ; };
    ::System::Void APAGHCDPPAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_APAGHCDPPAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_APAGHCDPPAJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EJLOGENPDFD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EJLOGENPDFD { static constexpr ::std::uintptr_t rva = 0x1733EFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJLOGENPDFD"; using Fn = Fn_EJLOGENPDFD; };
    ::System::Void EJLOGENPDFD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_EJLOGENPDFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_EJLOGENPDFD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1733F350u; static constexpr int slot = 19; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_m_OnReleaseView = ::System::Void (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*);
    struct Hook_m_OnReleaseView { static constexpr ::std::uintptr_t rva = 0x1733F500u; static constexpr int slot = 20; static constexpr ::std::string_view name = "_OnReleaseView"; using Fn = Fn_m_OnReleaseView; };
    ::System::Void m_OnReleaseView(::NGFHCJIAOLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_ONRELEASEVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_ONRELEASEVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnReleaseView(::NGFHCJIAOLH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_HHHBOFNGHCK = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_HHHBOFNGHCK { static constexpr ::std::uintptr_t rva = 0x1733F5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHHBOFNGHCK"; using Fn = Fn_HHHBOFNGHCK; };
    ::UnityEngine::Vector3 HHHBOFNGHCK(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_HHHBOFNGHCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_HHHBOFNGHCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPBEHADODAM = ::NGFHCJIAOLH* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KPBEHADODAM { static constexpr ::std::uintptr_t rva = 0x1733EBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPBEHADODAM"; using Fn = Fn_KPBEHADODAM; };
    ::NGFHCJIAOLH* KPBEHADODAM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_KPBEHADODAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NGFHCJIAOLH* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_KPBEHADODAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BONCBJPFJDO = ::Il2CppList<::System::Int32>* (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_BONCBJPFJDO { static constexpr ::std::uintptr_t rva = 0x1733F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BONCBJPFJDO"; using Fn = Fn_BONCBJPFJDO; };
    ::Il2CppList<::System::Int32>* BONCBJPFJDO(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_BONCBJPFJDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_BONCBJPFJDO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNOKGNHLOEH = ::System::Int32 (*)(void*, ::UnityEngine::Vector2Int, ::RPG::GameCore::ChenLingFesCellType, ::System::Int32, const ::MethodInfo*);
    struct Hook_LNOKGNHLOEH { static constexpr ::std::uintptr_t rva = 0x1733F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNOKGNHLOEH"; using Fn = Fn_LNOKGNHLOEH; };
    ::System::Int32 LNOKGNHLOEH(::UnityEngine::Vector2Int a1, ::RPG::GameCore::ChenLingFesCellType a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_LNOKGNHLOEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Vector2Int, ::RPG::GameCore::ChenLingFesCellType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_LNOKGNHLOEH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GIDHHFJNPIK = ::NGFHCJIAOLH* (*)(void*, const ::MethodInfo*);
    struct Hook_GIDHHFJNPIK { static constexpr ::std::uintptr_t rva = 0x1733FB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIDHHFJNPIK"; using Fn = Fn_GIDHHFJNPIK; };
    ::NGFHCJIAOLH* GIDHHFJNPIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_GIDHHFJNPIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NGFHCJIAOLH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_GIDHHFJNPIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KICGJMFMFAF = ::RPG::Client::LittleGame::ChenLingFes::ChenLingFesBoardView* (*)(void*, ::RPG::GameCore::LittleGameEntityConfig*, const ::MethodInfo*);
    struct Hook_KICGJMFMFAF { static constexpr ::std::uintptr_t rva = 0x1733FBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KICGJMFMFAF"; using Fn = Fn_KICGJMFMFAF; };
    ::RPG::Client::LittleGame::ChenLingFes::ChenLingFesBoardView* KICGJMFMFAF(::RPG::GameCore::LittleGameEntityConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_KICGJMFMFAF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ChenLingFes::ChenLingFesBoardView* (*)(void*, ::RPG::GameCore::LittleGameEntityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_KICGJMFMFAF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMGEOHAGLID = ::NGFHCJIAOLH* (*)(void*, ::RPG::GameCore::LittleGameEntityConfig*, const ::MethodInfo*);
    struct Hook_JMGEOHAGLID { static constexpr ::std::uintptr_t rva = 0x173400A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMGEOHAGLID"; using Fn = Fn_JMGEOHAGLID; };
    ::NGFHCJIAOLH* JMGEOHAGLID(::RPG::GameCore::LittleGameEntityConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_JMGEOHAGLID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NGFHCJIAOLH* (*)(void*, ::RPG::GameCore::LittleGameEntityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_JMGEOHAGLID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NIFOLKEOLEK = ::System::Void (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*);
    struct Hook_NIFOLKEOLEK { static constexpr ::std::uintptr_t rva = 0x17340CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIFOLKEOLEK"; using Fn = Fn_NIFOLKEOLEK; };
    ::System::Void NIFOLKEOLEK(::NGFHCJIAOLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_NIFOLKEOLEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_NIFOLKEOLEK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IIAJCDFKJMB = ::Il2CppList<::NGFHCJIAOLH*>* (*)(void*, const ::MethodInfo*);
    struct Hook_IIAJCDFKJMB { static constexpr ::std::uintptr_t rva = 0x173411F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIAJCDFKJMB"; using Fn = Fn_IIAJCDFKJMB; };
    ::Il2CppList<::NGFHCJIAOLH*>* IIAJCDFKJMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_IIAJCDFKJMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NGFHCJIAOLH*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_IIAJCDFKJMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GFICBEBHPBA = ::NGFHCJIAOLH* (*)(void*, ::RPG::GameCore::ChenLingFesRegionCellConfig*, const ::MethodInfo*);
    struct Hook_GFICBEBHPBA { static constexpr ::std::uintptr_t rva = 0x173414E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFICBEBHPBA"; using Fn = Fn_GFICBEBHPBA; };
    ::NGFHCJIAOLH* GFICBEBHPBA(::RPG::GameCore::ChenLingFesRegionCellConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_GFICBEBHPBA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NGFHCJIAOLH* (*)(void*, ::RPG::GameCore::ChenLingFesRegionCellConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_GFICBEBHPBA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHNAJHHHEJK = ::System::Boolean (*)(void*, ::NGFHCJIAOLH*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DHNAJHHHEJK { static constexpr ::std::uintptr_t rva = 0x17341C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHNAJHHHEJK"; using Fn = Fn_DHNAJHHHEJK; };
    ::System::Boolean DHNAJHHHEJK(::NGFHCJIAOLH* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_DHNAJHHHEJK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NGFHCJIAOLH*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_DHNAJHHHEJK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PLJEIOIBEFJ = ::System::Boolean (*)(void*, ::NGFHCJIAOLH*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PLJEIOIBEFJ { static constexpr ::std::uintptr_t rva = 0x17341FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLJEIOIBEFJ"; using Fn = Fn_PLJEIOIBEFJ; };
    ::System::Boolean PLJEIOIBEFJ(::NGFHCJIAOLH* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_PLJEIOIBEFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NGFHCJIAOLH*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_PLJEIOIBEFJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FACGJKLHCGA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FACGJKLHCGA { static constexpr ::std::uintptr_t rva = 0x17342370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FACGJKLHCGA"; using Fn = Fn_FACGJKLHCGA; };
    ::System::Void FACGJKLHCGA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_FACGJKLHCGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_FACGJKLHCGA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABJAEHMHFKN = ::System::Void (*)(void*, ::NGFHCJIAOLH*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ABJAEHMHFKN { static constexpr ::std::uintptr_t rva = 0x17342570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABJAEHMHFKN"; using Fn = Fn_ABJAEHMHFKN; };
    ::System::Void ABJAEHMHFKN(::NGFHCJIAOLH* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_ABJAEHMHFKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGFHCJIAOLH*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_ABJAEHMHFKN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KJGODFCGLKP = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_KJGODFCGLKP { static constexpr ::std::uintptr_t rva = 0x173426F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJGODFCGLKP"; using Fn = Fn_KJGODFCGLKP; };
    ::System::Boolean KJGODFCGLKP(::System::UInt32 a1, ::System::UInt32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_KJGODFCGLKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_KJGODFCGLKP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GGKGJHFEFOO = ::System::Boolean (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*);
    struct Hook_GGKGJHFEFOO { static constexpr ::std::uintptr_t rva = 0x17343450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGKGJHFEFOO"; using Fn = Fn_GGKGJHFEFOO; };
    ::System::Boolean GGKGJHFEFOO(::NGFHCJIAOLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_GGKGJHFEFOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_GGKGJHFEFOO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DIAJCENIJHG = ::System::Void (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*);
    struct Hook_DIAJCENIJHG { static constexpr ::std::uintptr_t rva = 0x17343FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIAJCENIJHG"; using Fn = Fn_DIAJCENIJHG; };
    ::System::Void DIAJCENIJHG(::NGFHCJIAOLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_DIAJCENIJHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_DIAJCENIJHG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKECFGEKCCD = ::System::Void (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*);
    struct Hook_PKECFGEKCCD { static constexpr ::std::uintptr_t rva = 0x17344540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKECFGEKCCD"; using Fn = Fn_PKECFGEKCCD; };
    ::System::Void PKECFGEKCCD(::NGFHCJIAOLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_PKECFGEKCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_PKECFGEKCCD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJPJALNIPAO = ::System::Void (*)(void*, ::NGFHCJIAOLH*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_BJPJALNIPAO { static constexpr ::std::uintptr_t rva = 0x17344780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJPJALNIPAO"; using Fn = Fn_BJPJALNIPAO; };
    ::System::Void BJPJALNIPAO(::NGFHCJIAOLH* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_BJPJALNIPAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGFHCJIAOLH*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_BJPJALNIPAO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HKCLAFGIHDG = ::System::Void (*)(void*, ::NGFHCJIAOLH*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_HKCLAFGIHDG { static constexpr ::std::uintptr_t rva = 0x17344C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKCLAFGIHDG"; using Fn = Fn_HKCLAFGIHDG; };
    ::System::Void HKCLAFGIHDG(::NGFHCJIAOLH* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_HKCLAFGIHDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGFHCJIAOLH*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_HKCLAFGIHDG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DHFLECOHKFF = ::RPG::Client::TriggerEffectParamsRef (*)(void*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DHFLECOHKFF { static constexpr ::std::uintptr_t rva = 0x17344ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHFLECOHKFF"; using Fn = Fn_DHFLECOHKFF; };
    ::RPG::Client::TriggerEffectParamsRef DHFLECOHKFF(::System::String* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_DHFLECOHKFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TriggerEffectParamsRef (*)(void*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_DHFLECOHKFF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IPOLEOIHKCP = ::RPG::Client::TriggerEffectParamsRef (*)(void*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_IPOLEOIHKCP { static constexpr ::std::uintptr_t rva = 0x17344FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPOLEOIHKCP"; using Fn = Fn_IPOLEOIHKCP; };
    ::RPG::Client::TriggerEffectParamsRef IPOLEOIHKCP(::System::String* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_IPOLEOIHKCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TriggerEffectParamsRef (*)(void*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_IPOLEOIHKCP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IPOLEOIHKCP_2 = ::RPG::Client::TriggerEffectParamsRef (*)(void*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_IPOLEOIHKCP_2 { static constexpr ::std::uintptr_t rva = 0x173450D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPOLEOIHKCP"; using Fn = Fn_IPOLEOIHKCP_2; };
    ::RPG::Client::TriggerEffectParamsRef IPOLEOIHKCP_2(::System::String* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_IPOLEOIHKCP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TriggerEffectParamsRef (*)(void*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_IPOLEOIHKCP_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PAFPGODPADL = ::RPG::Client::MonoEffect* (*)(void*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_PAFPGODPADL { static constexpr ::std::uintptr_t rva = 0x17345360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAFPGODPADL"; using Fn = Fn_PAFPGODPADL; };
    ::RPG::Client::MonoEffect* PAFPGODPADL(::System::String* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_PAFPGODPADL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffect* (*)(void*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_PAFPGODPADL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CPNEMOBKHEL = ::System::Void (*)(void*, ::RPG::Client::TriggerEffectParamsRef, const ::MethodInfo*);
    struct Hook_CPNEMOBKHEL { static constexpr ::std::uintptr_t rva = 0x17345400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPNEMOBKHEL"; using Fn = Fn_CPNEMOBKHEL; };
    ::System::Void CPNEMOBKHEL(::RPG::Client::TriggerEffectParamsRef a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_CPNEMOBKHEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TriggerEffectParamsRef, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_CPNEMOBKHEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKHIAMPNPJK = ::System::Void (*)(void*, ::System::Single, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*);
    struct Hook_HKHIAMPNPJK { static constexpr ::std::uintptr_t rva = 0x17345470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKHIAMPNPJK"; using Fn = Fn_HKHIAMPNPJK; };
    ::System::Void HKHIAMPNPJK(::System::Single a1, ::RPG::Client::TriggerEffectParams* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_HKHIAMPNPJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_HKHIAMPNPJK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ViewRoot = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ViewRoot { static constexpr ::std::uintptr_t rva = 0x173454D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ViewRoot"; using Fn = Fn_get_ViewRoot; };
    ::UnityEngine::Transform* get_ViewRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_GET_VIEWROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_GET_VIEWROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ViewRoot = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_ViewRoot { static constexpr ::std::uintptr_t rva = 0x173454E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ViewRoot"; using Fn = Fn_set_ViewRoot; };
    ::System::Void set_ViewRoot(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_SET_VIEWROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_SET_VIEWROOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RenderingPanel = ::FiveDimRenderingPanel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RenderingPanel { static constexpr ::std::uintptr_t rva = 0x173454F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RenderingPanel"; using Fn = Fn_get_RenderingPanel; };
    ::FiveDimRenderingPanel* get_RenderingPanel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_GET_RENDERINGPANEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FiveDimRenderingPanel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_GET_RENDERINGPANEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RenderingPanel = ::System::Void (*)(void*, ::FiveDimRenderingPanel*, const ::MethodInfo*);
    struct Hook_set_RenderingPanel { static constexpr ::std::uintptr_t rva = 0x17345500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RenderingPanel"; using Fn = Fn_set_RenderingPanel; };
    ::System::Void set_RenderingPanel(::FiveDimRenderingPanel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_SET_RENDERINGPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FiveDimRenderingPanel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_SET_RENDERINGPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CellEntityDict = ::Il2CppDictionary<::UnityEngine::Vector2Int, ::NGFHCJIAOLH*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CellEntityDict { static constexpr ::std::uintptr_t rva = 0x17345510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CellEntityDict"; using Fn = Fn_get_CellEntityDict; };
    ::Il2CppDictionary<::UnityEngine::Vector2Int, ::NGFHCJIAOLH*>* get_CellEntityDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_GET_CELLENTITYDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::UnityEngine::Vector2Int, ::NGFHCJIAOLH*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_GET_CELLENTITYDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CellEntityDict = ::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Vector2Int, ::NGFHCJIAOLH*>*, const ::MethodInfo*);
    struct Hook_set_CellEntityDict { static constexpr ::std::uintptr_t rva = 0x17345520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CellEntityDict"; using Fn = Fn_set_CellEntityDict; };
    ::System::Void set_CellEntityDict(::Il2CppDictionary<::UnityEngine::Vector2Int, ::NGFHCJIAOLH*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_SET_CELLENTITYDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Vector2Int, ::NGFHCJIAOLH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_SET_CELLENTITYDICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StartCellEntity = ::NGFHCJIAOLH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartCellEntity { static constexpr ::std::uintptr_t rva = 0x17345530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartCellEntity"; using Fn = Fn_get_StartCellEntity; };
    ::NGFHCJIAOLH* get_StartCellEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_GET_STARTCELLENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NGFHCJIAOLH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_GET_STARTCELLENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartCellEntity = ::System::Void (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*);
    struct Hook_set_StartCellEntity { static constexpr ::std::uintptr_t rva = 0x17345540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartCellEntity"; using Fn = Fn_set_StartCellEntity; };
    ::System::Void set_StartCellEntity(::NGFHCJIAOLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_SET_STARTCELLENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_SET_STARTCELLENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndCellEntity = ::NGFHCJIAOLH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndCellEntity { static constexpr ::std::uintptr_t rva = 0x17345550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndCellEntity"; using Fn = Fn_get_EndCellEntity; };
    ::NGFHCJIAOLH* get_EndCellEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_GET_ENDCELLENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NGFHCJIAOLH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_GET_ENDCELLENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndCellEntity = ::System::Void (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*);
    struct Hook_set_EndCellEntity { static constexpr ::std::uintptr_t rva = 0x17345560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndCellEntity"; using Fn = Fn_set_EndCellEntity; };
    ::System::Void set_EndCellEntity(::NGFHCJIAOLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_SET_ENDCELLENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_SET_ENDCELLENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemEntityList = ::Il2CppList<::NGFHCJIAOLH*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemEntityList { static constexpr ::std::uintptr_t rva = 0x17345570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemEntityList"; using Fn = Fn_get_ItemEntityList; };
    ::Il2CppList<::NGFHCJIAOLH*>* get_ItemEntityList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_GET_ITEMENTITYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NGFHCJIAOLH*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_GET_ITEMENTITYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemEntityList = ::System::Void (*)(void*, ::Il2CppList<::NGFHCJIAOLH*>*, const ::MethodInfo*);
    struct Hook_set_ItemEntityList { static constexpr ::std::uintptr_t rva = 0x17345580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemEntityList"; using Fn = Fn_set_ItemEntityList; };
    ::System::Void set_ItemEntityList(::Il2CppList<::NGFHCJIAOLH*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_SET_ITEMENTITYLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::NGFHCJIAOLH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_SET_ITEMENTITYLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPEICPLLKIP) == 0x90, "FPEICPLLKIP size mismatch");
static_assert(offsetof(FPEICPLLKIP, m_ViewRoot_k_u_BackingField) == 0x30, "FPEICPLLKIP.m_ViewRoot_k_u_BackingField offset mismatch");
static_assert(offsetof(FPEICPLLKIP, PDENFEFCAGN) == 0x38, "FPEICPLLKIP.PDENFEFCAGN offset mismatch");
static_assert(offsetof(FPEICPLLKIP, m_EndCellEntity_k_u_BackingField) == 0x40, "FPEICPLLKIP.m_EndCellEntity_k_u_BackingField offset mismatch");
static_assert(offsetof(FPEICPLLKIP, EEFMDEHLLFI) == 0x48, "FPEICPLLKIP.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(FPEICPLLKIP, m_ItemEntityList_k_u_BackingField) == 0x50, "FPEICPLLKIP.m_ItemEntityList_k_u_BackingField offset mismatch");
static_assert(offsetof(FPEICPLLKIP, KOFNPFEAIEF) == 0x58, "FPEICPLLKIP.KOFNPFEAIEF offset mismatch");
static_assert(offsetof(FPEICPLLKIP, m_StartCellEntity_k_u_BackingField) == 0x60, "FPEICPLLKIP.m_StartCellEntity_k_u_BackingField offset mismatch");
static_assert(offsetof(FPEICPLLKIP, m_CellEntityDict_k_u_BackingField) == 0x68, "FPEICPLLKIP.m_CellEntityDict_k_u_BackingField offset mismatch");
static_assert(offsetof(FPEICPLLKIP, KMLMEHCDDMA) == 0x70, "FPEICPLLKIP.KMLMEHCDDMA offset mismatch");
static_assert(offsetof(FPEICPLLKIP, m_RenderingPanel_k_u_BackingField) == 0x78, "FPEICPLLKIP.m_RenderingPanel_k_u_BackingField offset mismatch");
static_assert(offsetof(FPEICPLLKIP, ICHEDAEHEBG) == 0x80, "FPEICPLLKIP.ICHEDAEHEBG offset mismatch");
static_assert(offsetof(FPEICPLLKIP, LAKIKOLKPGI) == 0x88, "FPEICPLLKIP.LAKIKOLKPGI offset mismatch");
UNITYSDK_DIAG_POP
