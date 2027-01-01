#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomLightQualityFilter.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EDITORLIGHTPREVIEWER_CTOR_OFFSET UNITYSDK_OFFSET(0x16FCC360)
#define EDITORLIGHTPREVIEWER_UPDATE_OFFSET UNITYSDK_OFFSET(0x16FC85C0)
#define EDITORLIGHTPREVIEWER_ISALIVE_OFFSET UNITYSDK_OFFSET(0x16FC9670)
#define EDITORLIGHTPREVIEWER_GETCIDFROMOBJ_OFFSET UNITYSDK_OFFSET(0x16FC96E0)
#define EDITORLIGHTPREVIEWER_EXITPREVIEW_OFFSET UNITYSDK_OFFSET(0x16FC97C0)
#define EDITORLIGHTPREVIEWER_STARTPREVIEW_OFFSET UNITYSDK_OFFSET(0x16FC9F90)
#define EDITORLIGHTPREVIEWER_PINCURRENTCAMPOS_OFFSET UNITYSDK_OFFSET(0x16FCA970)
#define EDITORLIGHTPREVIEWER_CANCELPINCURRENTCAMPOS_OFFSET UNITYSDK_OFFSET(0x16FCAA10)
#define EDITORLIGHTPREVIEWER_CHANGEENV_OFFSET UNITYSDK_OFFSET(0x16FCA7A0)
#define EDITORLIGHTPREVIEWER_CHANGEQUALITY_OFFSET UNITYSDK_OFFSET(0x16FCA630)
#define EDITORLIGHTPREVIEWER_IHEHEGCHEKD_OFFSET UNITYSDK_OFFSET(0x16FCAA60)
#define EDITORLIGHTPREVIEWER_RESETLIGHTSCENE_OFFSET UNITYSDK_OFFSET(0x16FC99C0)
#define EDITORLIGHTPREVIEWER_LOADHEADER_OFFSET UNITYSDK_OFFSET(0x16FCA140)
#define EDITORLIGHTPREVIEWER_GETLIGHTFGAMEOBJECTFROMCONTROLID_OFFSET UNITYSDK_OFFSET(0x16FCACE0)
#define EDITORLIGHTPREVIEWER_KEIBLCCEFAK_OFFSET UNITYSDK_OFFSET(0x16FCA8F0)
#define EDITORLIGHTPREVIEWER_PPCICJBEPML_OFFSET UNITYSDK_OFFSET(0x16FC9CA0)
#define EDITORLIGHTPREVIEWER_MOEPNHDJLLB_OFFSET UNITYSDK_OFFSET(0x16FCA930)
#define EDITORLIGHTPREVIEWER_ALKKOCPBDJG_OFFSET UNITYSDK_OFFSET(0x16FCAE10)
#define EDITORLIGHTPREVIEWER_OLCDNOFPDNE_OFFSET UNITYSDK_OFFSET(0x16FCAFB0)
#define EDITORLIGHTPREVIEWER_KCJMPDAFPHJ_OFFSET UNITYSDK_OFFSET(0x16FCB180)
#define EDITORLIGHTPREVIEWER_HOEIPJAIAEH_OFFSET UNITYSDK_OFFSET(0x16FCB330)
#define EDITORLIGHTPREVIEWER_BCCAHNEBLPN_OFFSET UNITYSDK_OFFSET(0x16FCB4E0)
#define EDITORLIGHTPREVIEWER_LCOEGFACMDD_OFFSET UNITYSDK_OFFSET(0x16FCB660)
#define EDITORLIGHTPREVIEWER_KNLBBIALPNK_OFFSET UNITYSDK_OFFSET(0x16FCB7E0)
#define EDITORLIGHTPREVIEWER_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x16FC8610)
#define EDITORLIGHTPREVIEWER_KBCJNOGFMFE_OFFSET UNITYSDK_OFFSET(0x16FCBB90)
#define EDITORLIGHTPREVIEWER_GETREGISTEREDLIGHTTRANSFORMS_OFFSET UNITYSDK_OFFSET(0x16FCBD10)
#define EDITORLIGHTPREVIEWER_CCCMOCIELFO_OFFSET UNITYSDK_OFFSET(0x16FCB820)
#define EDITORLIGHTPREVIEWER_BFHBNMFGBLL_OFFSET UNITYSDK_OFFSET(0x16FCBF00)
#define EDITORLIGHTPREVIEWER_KDEHKKOHDCM_OFFSET UNITYSDK_OFFSET(0x16FCBFF0)
#define EDITORLIGHTPREVIEWER_STARTLIGHTPREVIEW_OFFSET UNITYSDK_OFFSET(0x16FCC050)
#define EDITORLIGHTPREVIEWER_EXITLIGHTPREVIEW_OFFSET UNITYSDK_OFFSET(0x16FCC150)
#define EDITORLIGHTPREVIEWER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x16FCC220)
#define EDITORLIGHTPREVIEWER_ISINLIGHTPREVIEW_OFFSET UNITYSDK_OFFSET(0x16FCC270)
#define EDITORLIGHTPREVIEWER_GET_INPREVIEW_OFFSET UNITYSDK_OFFSET(0x16FCC2E0)
#define EDITORLIGHTPREVIEWER_CNJPBHGIKHM_OFFSET UNITYSDK_OFFSET(0x16FCC110)

namespace offsets {
struct EditorLightPreviewer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49217u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEBIJDNJFKF = 0x18u;
    static constexpr ::std::size_t kField_MPCHNPHCOGA = 0x20u;
    static constexpr ::std::size_t kField_POEIIMGCLDH = 0x28u;
    static constexpr ::std::size_t kField_IBDGBHJINLM = 0x30u;
    static constexpr ::std::size_t kField_EKLHELJMIKG = 0x38u;
    static constexpr ::std::size_t kField_NEKFLGKEMLA = 0x40u;
    static constexpr ::std::size_t kField_DDCLJFPCNKD = 0x48u;
    static constexpr ::std::size_t kField_LightId = 0x50u;
    static constexpr ::std::size_t kField_LightCount = 0x54u;
    static constexpr ::std::size_t kField_SetPos = 0x58u;
    static constexpr ::std::size_t kField_SetP = 0x64u;
    static constexpr ::std::size_t kField_ELAJDPJKPPB = 0x65u;
    static constexpr ::std::size_t kField_ABGLNFDEELA = 0x66u;
    static constexpr ::std::size_t kField_quality = 0x68u;
    static constexpr ::std::size_t kField_KCOKJLJEJOC = 0x6Cu;
    static constexpr ::std::size_t kField_envOption = 0x70u;
    static constexpr ::std::size_t kField_LKEIKDJAKOG = 0x78u;
    static constexpr ::std::size_t kField_BDPKDMFLHFC = 0x80u;
    static constexpr ::std::size_t kField_envIdx = 0x88u;
    static constexpr ::std::size_t kField_MLNACGNHHCD = 0x90u;
    static constexpr ::std::size_t kField_HNMLECLMKCN = 0x98u;
    static constexpr ::std::size_t kField_NMJIEIECGCK = 0xA0u;
    static constexpr ::std::size_t kField_LDDCMDFGIOB = 0xA8u;
    static constexpr ::std::size_t kField_OKHPACJOOHL = 0xB8u;
    static constexpr ::std::size_t kField_JGKDBPPOKHI = 0xC0u;
    static constexpr ::std::size_t kField_KLCGOBAIAOO = 0xC8u;
    static constexpr ::std::size_t kField_PALBELILEID = 0xD0u;
    static constexpr ::std::size_t kField_IHOPPHFNIIK = 0xD8u;
    static constexpr ::std::size_t kField_IPIABPELJEF = 0xE0u;
    static constexpr ::std::uint32_t kStatic_viewer = 0xEF70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FCC360u;
    static constexpr ::std::uintptr_t kRva_Update = 0x16FC85C0u;
    static constexpr ::std::uintptr_t kRva_IsAlive = 0x16FC9670u;
    static constexpr ::std::uintptr_t kRva_GetCIDFromObj = 0x16FC96E0u;
    static constexpr ::std::uintptr_t kRva_ExitPreview = 0x16FC97C0u;
    static constexpr ::std::uintptr_t kRva_StartPreview = 0x16FC9F90u;
    static constexpr ::std::uintptr_t kRva_PinCurrentCamPos = 0x16FCA970u;
    static constexpr ::std::uintptr_t kRva_CancelPinCurrentCamPos = 0x16FCAA10u;
    static constexpr ::std::uintptr_t kRva_ChangeEnv = 0x16FCA7A0u;
    static constexpr ::std::uintptr_t kRva_ChangeQuality = 0x16FCA630u;
    static constexpr ::std::uintptr_t kRva_IHEHEGCHEKD = 0x16FCAA60u;
    static constexpr ::std::uintptr_t kRva_ResetLightScene = 0x16FC99C0u;
    static constexpr ::std::uintptr_t kRva_LoadHeader = 0x16FCA140u;
    static constexpr ::std::uintptr_t kRva_GetLightFGameObjectFromControlID = 0x16FCACE0u;
    static constexpr ::std::uintptr_t kRva_KEIBLCCEFAK = 0x16FCA8F0u;
    static constexpr ::std::uintptr_t kRva_PPCICJBEPML = 0x16FC9CA0u;
    static constexpr ::std::uintptr_t kRva_MOEPNHDJLLB = 0x16FCA930u;
    static constexpr ::std::uintptr_t kRva_ALKKOCPBDJG = 0x16FCAE10u;
    static constexpr ::std::uintptr_t kRva_OLCDNOFPDNE = 0x16FCAFB0u;
    static constexpr ::std::uintptr_t kRva_KCJMPDAFPHJ = 0x16FCB180u;
    static constexpr ::std::uintptr_t kRva_HOEIPJAIAEH = 0x16FCB330u;
    static constexpr ::std::uintptr_t kRva_BCCAHNEBLPN = 0x16FCB4E0u;
    static constexpr ::std::uintptr_t kRva_LCOEGFACMDD = 0x16FCB660u;
    static constexpr ::std::uintptr_t kRva_KNLBBIALPNK = 0x16FCB7E0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x16FC8610u;
    static constexpr ::std::uintptr_t kRva_KBCJNOGFMFE = 0x16FCBB90u;
    static constexpr ::std::uintptr_t kRva_GetRegisteredLightTransforms = 0x16FCBD10u;
    static constexpr ::std::uintptr_t kRva_CCCMOCIELFO = 0x16FCB820u;
    static constexpr ::std::uintptr_t kRva_BFHBNMFGBLL = 0x16FCBF00u;
    static constexpr ::std::uintptr_t kRva_KDEHKKOHDCM = 0x16FCBFF0u;
    static constexpr ::std::uintptr_t kRva_StartLightPreview = 0x16FCC050u;
    static constexpr ::std::uintptr_t kRva_ExitLightPreView = 0x16FCC150u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x16FCC220u;
    static constexpr ::std::uintptr_t kRva_IsInLightPreview = 0x16FCC270u;
    static constexpr ::std::uintptr_t kRva_get_InPreview = 0x16FCC2E0u;
    static constexpr ::std::uintptr_t kRva_CNJPBHGIKHM = 0x16FCC110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EditorLightPreviewer_TypeDefinitionIndex = 49217u;
#pragma pack(push, 1)
class EditorLightPreviewer : public ::UnityEngine::MonoBehaviour {
public:
    using KHEPAALKNPP = ::EditorLightPreviewer__KHEPAALKNPP;
    using u_u_O = ::EditorLightPreviewer__u_u_O;
    using u_u_c_u_DisplayClass23_0 = ::EditorLightPreviewer__u_u_c_u_DisplayClass23_0;
    ::ScenenLightManager::BlockEnvExportDataHeader* EEBIJDNJFKF; // 0x18
    ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::Int32>*>* MPCHNPHCOGA; // 0x20
    ::Il2CppObject* POEIIMGCLDH; // 0x28
    ::Il2CppObject* IBDGBHJINLM; // 0x30
    ::UnityEngine::Transform* EKLHELJMIKG; // 0x38
    ::Il2CppDictionary<::System::String*, ::UnityEngine::GameObject*>* NEKFLGKEMLA; // 0x40
    ::Il2CppDictionary<::UnityEngine::GameObject*, ::System::Int32>* DDCLJFPCNKD; // 0x48
    ::System::Int32 LightId; // 0x50
    ::System::Int32 LightCount; // 0x54
    ::UnityEngine::Vector3 SetPos; // 0x58
    ::System::Boolean SetP; // 0x64
    ::System::Boolean ELAJDPJKPPB; // 0x65
    ::System::Boolean ABGLNFDEELA; // 0x66
    ::std::uint8_t _pad_0x67[0x1];
    ::RPG::CustomRP::CustomLightQualityFilter quality; // 0x68
    ::RPG::CustomRP::CustomLightQualityFilter KCOKJLJEJOC; // 0x6C
    ::Il2CppList<::System::String*>* envOption; // 0x70
    ::Il2CppDictionary<::System::Int32, ::System::Int32>* LKEIKDJAKOG; // 0x78
    ::Il2CppDictionary<::System::Int32, ::System::Int32>* BDPKDMFLHFC; // 0x80
    ::System::Int32 envIdx; // 0x88
    ::std::uint8_t _pad_0x8C[0x4];
    ::Il2CppDictionary<::System::String*, ::EditorLightPreviewer__KHEPAALKNPP*>* MLNACGNHHCD; // 0x90
    ::Il2CppDictionary<::UnityEngine::GameObject*, ::System::Boolean>* HNMLECLMKCN; // 0x98
    ::Il2CppList<::SceneLightVolume*>* NMJIEIECGCK; // 0xA0
    ::UnityEngine::Vector3 LDDCMDFGIOB; // 0xA8
    ::std::uint8_t _pad_0xB4[0x4];
    ::Il2CppDictionary<::System::Int32, ::MEIGMBOLDOF*>* OKHPACJOOHL; // 0xB8
    ::System::Boolean JGKDBPPOKHI; // 0xC0
    ::std::uint8_t _pad_0xC1[0x7];
    ::Il2CppDictionary<::System::String*, ::RPG::Client::OpenWorld::StreamingLightEnum>* KLCGOBAIAOO; // 0xC8
    ::Il2CppDictionary<::System::String*, ::System::Boolean>* PALBELILEID; // 0xD0
    ::Il2CppList<::SceneLightVolume*>* IHOPPHFNIIK; // 0xD8
    ::System::String* IPIABPELJEF; // 0xE0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::EditorLightPreviewer** StaticGet_viewer() noexcept {
        return reinterpret_cast<::EditorLightPreviewer**>(::Il2CppClass::GetStaticFieldFromIndex(EditorLightPreviewer_TypeDefinitionIndex, 0xEF70u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FCC360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDITORLIGHTPREVIEWER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDITORLIGHTPREVIEWER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x16FC85C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDITORLIGHTPREVIEWER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDITORLIGHTPREVIEWER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAlive = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsAlive { static constexpr ::std::uintptr_t rva = 0x16FC9670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAlive"; using Fn = Fn_IsAlive; };
    ::System::Boolean IsAlive(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDITORLIGHTPREVIEWER_ISALIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDITORLIGHTPREVIEWER_ISALIVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCIDFromObj = ::System::Int32 (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_GetCIDFromObj { static constexpr ::std::uintptr_t rva = 0x16FC96E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCIDFromObj"; using Fn = Fn_GetCIDFromObj; };
    ::System::Int32 GetCIDFromObj(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDITORLIGHTPREVIEWER_GETCIDFROMOBJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDITORLIGHTPREVIEWER_GETCIDFROMOBJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExitPreview = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExitPreview { static constexpr ::std::uintptr_t rva = 0x16FC97C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitPreview"; using Fn = Fn_ExitPreview; };
    ::System::Void ExitPreview(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDITORLIGHTPREVIEWER_EXITPREVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDITORLIGHTPREVIEWER_EXITPREVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartPreview = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_StartPreview { static constexpr ::std::uintptr_t rva = 0x16FC9F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartPreview"; using Fn = Fn_StartPreview; };
    ::System::Void StartPreview(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDITORLIGHTPREVIEWER_STARTPREVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDITORLIGHTPREVIEWER_STARTPREVIEW_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PinCurrentCamPos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PinCurrentCamPos { static constexpr ::std::uintptr_t rva = 0x16FCA970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PinCurrentCamPos"; using Fn = Fn_PinCurrentCamPos; };
    ::System::Void PinCurrentCamPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDITORLIGHTPREVIEWER_PINCURRENTCAMPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDITORLIGHTPREVIEWER_PINCURRENTCAMPOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelPinCurrentCamPos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelPinCurrentCamPos { static constexpr ::std::uintptr_t rva = 0x16FCAA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelPinCurrentCamPos"; using Fn = Fn_CancelPinCurrentCamPos; };
    ::System::Void CancelPinCurrentCamPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDITORLIGHTPREVIEWER_CANCELPINCURRENTCAMPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDITORLIGHTPREVIEWER_CANCELPINCURRENTCAMPOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ChangeEnv = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ChangeEnv { static constexpr ::std::uintptr_t rva = 0x16FCA7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeEnv"; using Fn = Fn_ChangeEnv; };
    ::System::Void ChangeEnv(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDITORLIGHTPREVIEWER_CHANGEENV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDITORLIGHTPREVIEWER_CHANGEENV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ChangeQuality = ::System::Void (*)(void*, ::RPG::CustomRP::CustomLightQualityFilter, const ::MethodInfo*);
    struct Hook_ChangeQuality { static constexpr ::std::uintptr_t rva = 0x16FCA630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeQuality"; using Fn = Fn_ChangeQuality; };
    ::System::Void ChangeQuality(::RPG::CustomRP::CustomLightQualityFilter a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDITORLIGHTPREVIEWER_CHANGEQUALITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CustomLightQualityFilter, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDITORLIGHTPREVIEWER_CHANGEQUALITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IHEHEGCHEKD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IHEHEGCHEKD { static constexpr ::std::uintptr_t rva = 0x16FCAA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHEHEGCHEKD"; using Fn = Fn_IHEHEGCHEKD; };
    ::System::Void IHEHEGCHEKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDITORLIGHTPREVIEWER_IHEHEGCHEKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDITORLIGHTPREVIEWER_IHEHEGCHEKD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetLightScene = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetLightScene { static constexpr ::std::uintptr_t rva = 0x16FC99C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetLightScene"; using Fn = Fn_ResetLightScene; };
    ::System::Void ResetLightScene(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDITORLIGHTPREVIEWER_RESETLIGHTSCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDITORLIGHTPREVIEWER_RESETLIGHTSCENE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadHeader = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadHeader { static constexpr ::std::uintptr_t rva = 0x16FCA140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadHeader"; using Fn = Fn_LoadHeader; };
    ::System::Boolean LoadHeader(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDITORLIGHTPREVIEWER_LOADHEADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDITORLIGHTPREVIEWER_LOADHEADER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLightFGameObjectFromControlID = ::UnityEngine::GameObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLightFGameObjectFromControlID { static constexpr ::std::uintptr_t rva = 0x16FCACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLightFGameObjectFromControlID"; using Fn = Fn_GetLightFGameObjectFromControlID; };
    ::UnityEngine::GameObject* GetLightFGameObjectFromControlID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDITORLIGHTPREVIEWER_GETLIGHTFGAMEOBJECTFROMCONTROLID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDITORLIGHTPREVIEWER_GETLIGHTFGAMEOBJECTFROMCONTROLID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KEIBLCCEFAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KEIBLCCEFAK { static constexpr ::std::uintptr_t rva = 0x16FCA8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEIBLCCEFAK"; using Fn = Fn_KEIBLCCEFAK; };
    ::System::Void KEIBLCCEFAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDITORLIGHTPREVIEWER_KEIBLCCEFAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDITORLIGHTPREVIEWER_KEIBLCCEFAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPCICJBEPML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PPCICJBEPML { static constexpr ::std::uintptr_t rva = 0x16FC9CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPCICJBEPML"; using Fn = Fn_PPCICJBEPML; };
    ::System::Void PPCICJBEPML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDITORLIGHTPREVIEWER_PPCICJBEPML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDITORLIGHTPREVIEWER_PPCICJBEPML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MOEPNHDJLLB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MOEPNHDJLLB { static constexpr ::std::uintptr_t rva = 0x16FCA930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOEPNHDJLLB"; using Fn = Fn_MOEPNHDJLLB; };
    ::System::Void MOEPNHDJLLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDITORLIGHTPREVIEWER_MOEPNHDJLLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDITORLIGHTPREVIEWER_MOEPNHDJLLB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALKKOCPBDJG = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ALKKOCPBDJG { static constexpr ::std::uintptr_t rva = 0x16FCAE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALKKOCPBDJG"; using Fn = Fn_ALKKOCPBDJG; };
    ::Il2CppObject* ALKKOCPBDJG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDITORLIGHTPREVIEWER_ALKKOCPBDJG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDITORLIGHTPREVIEWER_ALKKOCPBDJG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OLCDNOFPDNE = ::UnityEngine::GameObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OLCDNOFPDNE { static constexpr ::std::uintptr_t rva = 0x16FCAFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLCDNOFPDNE"; using Fn = Fn_OLCDNOFPDNE; };
    ::UnityEngine::GameObject* OLCDNOFPDNE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDITORLIGHTPREVIEWER_OLCDNOFPDNE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDITORLIGHTPREVIEWER_OLCDNOFPDNE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCJMPDAFPHJ = ::RPG::Client::OpenWorld::StreamingLightEnum (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KCJMPDAFPHJ { static constexpr ::std::uintptr_t rva = 0x16FCB180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCJMPDAFPHJ"; using Fn = Fn_KCJMPDAFPHJ; };
    ::RPG::Client::OpenWorld::StreamingLightEnum KCJMPDAFPHJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDITORLIGHTPREVIEWER_KCJMPDAFPHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OpenWorld::StreamingLightEnum (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDITORLIGHTPREVIEWER_KCJMPDAFPHJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HOEIPJAIAEH = ::System::Boolean (*)(void*, ::System::String*, ::RPG::Client::OpenWorld::StreamingLightEnum, const ::MethodInfo*);
    struct Hook_HOEIPJAIAEH { static constexpr ::std::uintptr_t rva = 0x16FCB330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOEIPJAIAEH"; using Fn = Fn_HOEIPJAIAEH; };
    ::System::Boolean HOEIPJAIAEH(::System::String* a1, ::RPG::Client::OpenWorld::StreamingLightEnum a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDITORLIGHTPREVIEWER_HOEIPJAIAEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::RPG::Client::OpenWorld::StreamingLightEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDITORLIGHTPREVIEWER_HOEIPJAIAEH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BCCAHNEBLPN = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BCCAHNEBLPN { static constexpr ::std::uintptr_t rva = 0x16FCB4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCCAHNEBLPN"; using Fn = Fn_BCCAHNEBLPN; };
    ::System::Boolean BCCAHNEBLPN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDITORLIGHTPREVIEWER_BCCAHNEBLPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDITORLIGHTPREVIEWER_BCCAHNEBLPN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCOEGFACMDD = ::System::Boolean (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LCOEGFACMDD { static constexpr ::std::uintptr_t rva = 0x16FCB660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCOEGFACMDD"; using Fn = Fn_LCOEGFACMDD; };
    ::System::Boolean LCOEGFACMDD(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDITORLIGHTPREVIEWER_LCOEGFACMDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDITORLIGHTPREVIEWER_LCOEGFACMDD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KNLBBIALPNK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KNLBBIALPNK { static constexpr ::std::uintptr_t rva = 0x16FCB7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNLBBIALPNK"; using Fn = Fn_KNLBBIALPNK; };
    ::System::Void KNLBBIALPNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDITORLIGHTPREVIEWER_KNLBBIALPNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDITORLIGHTPREVIEWER_KNLBBIALPNK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x16FC8610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDITORLIGHTPREVIEWER_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDITORLIGHTPREVIEWER_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KBCJNOGFMFE = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_KBCJNOGFMFE { static constexpr ::std::uintptr_t rva = 0x16FCBB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBCJNOGFMFE"; using Fn = Fn_KBCJNOGFMFE; };
    ::System::Void KBCJNOGFMFE(::System::Int32 a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDITORLIGHTPREVIEWER_KBCJNOGFMFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDITORLIGHTPREVIEWER_KBCJNOGFMFE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRegisteredLightTransforms = ::Il2CppList<::UnityEngine::Transform*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRegisteredLightTransforms { static constexpr ::std::uintptr_t rva = 0x16FCBD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRegisteredLightTransforms"; using Fn = Fn_GetRegisteredLightTransforms; };
    ::Il2CppList<::UnityEngine::Transform*>* GetRegisteredLightTransforms(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDITORLIGHTPREVIEWER_GETREGISTEREDLIGHTTRANSFORMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Transform*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDITORLIGHTPREVIEWER_GETREGISTEREDLIGHTTRANSFORMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CCCMOCIELFO = ::SceneLightVolume* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CCCMOCIELFO { static constexpr ::std::uintptr_t rva = 0x16FCB820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCCMOCIELFO"; using Fn = Fn_CCCMOCIELFO; };
    ::SceneLightVolume* CCCMOCIELFO(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDITORLIGHTPREVIEWER_CCCMOCIELFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SceneLightVolume* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDITORLIGHTPREVIEWER_CCCMOCIELFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFHBNMFGBLL = ::System::Boolean (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_BFHBNMFGBLL { static constexpr ::std::uintptr_t rva = 0x16FCBF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFHBNMFGBLL"; using Fn = Fn_BFHBNMFGBLL; };
    ::System::Boolean BFHBNMFGBLL(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDITORLIGHTPREVIEWER_BFHBNMFGBLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDITORLIGHTPREVIEWER_BFHBNMFGBLL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KDEHKKOHDCM = ::Il2CppList<::UnityEngine::GameObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_KDEHKKOHDCM { static constexpr ::std::uintptr_t rva = 0x16FCBFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDEHKKOHDCM"; using Fn = Fn_KDEHKKOHDCM; };
    ::Il2CppList<::UnityEngine::GameObject*>* KDEHKKOHDCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDITORLIGHTPREVIEWER_KDEHKKOHDCM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::GameObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDITORLIGHTPREVIEWER_KDEHKKOHDCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StartLightPreview = ::System::Void (*)(::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_StartLightPreview { static constexpr ::std::uintptr_t rva = 0x16FCC050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartLightPreview"; using Fn = Fn_StartLightPreview; };
    static ::System::Void StartLightPreview(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDITORLIGHTPREVIEWER_STARTLIGHTPREVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDITORLIGHTPREVIEWER_STARTLIGHTPREVIEW_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ExitLightPreView = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ExitLightPreView { static constexpr ::std::uintptr_t rva = 0x16FCC150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitLightPreView"; using Fn = Fn_ExitLightPreView; };
    static ::System::Void ExitLightPreView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDITORLIGHTPREVIEWER_EXITLIGHTPREVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDITORLIGHTPREVIEWER_EXITLIGHTPREVIEW_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x16FCC220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDITORLIGHTPREVIEWER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDITORLIGHTPREVIEWER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInLightPreview = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInLightPreview { static constexpr ::std::uintptr_t rva = 0x16FCC270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInLightPreview"; using Fn = Fn_IsInLightPreview; };
    static ::System::Boolean IsInLightPreview(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDITORLIGHTPREVIEWER_ISINLIGHTPREVIEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDITORLIGHTPREVIEWER_ISINLIGHTPREVIEW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_InPreview = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_InPreview { static constexpr ::std::uintptr_t rva = 0x16FCC2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InPreview"; using Fn = Fn_get_InPreview; };
    static ::System::Boolean get_InPreview(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDITORLIGHTPREVIEWER_GET_INPREVIEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDITORLIGHTPREVIEWER_GET_INPREVIEW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CNJPBHGIKHM = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_CNJPBHGIKHM { static constexpr ::std::uintptr_t rva = 0x16FCC110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNJPBHGIKHM"; using Fn = Fn_CNJPBHGIKHM; };
    static ::System::Void CNJPBHGIKHM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDITORLIGHTPREVIEWER_CNJPBHGIKHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDITORLIGHTPREVIEWER_CNJPBHGIKHM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EditorLightPreviewer) == 0xE8, "EditorLightPreviewer size mismatch");
static_assert(offsetof(EditorLightPreviewer, EEBIJDNJFKF) == 0x18, "EditorLightPreviewer.EEBIJDNJFKF offset mismatch");
static_assert(offsetof(EditorLightPreviewer, MPCHNPHCOGA) == 0x20, "EditorLightPreviewer.MPCHNPHCOGA offset mismatch");
static_assert(offsetof(EditorLightPreviewer, POEIIMGCLDH) == 0x28, "EditorLightPreviewer.POEIIMGCLDH offset mismatch");
static_assert(offsetof(EditorLightPreviewer, IBDGBHJINLM) == 0x30, "EditorLightPreviewer.IBDGBHJINLM offset mismatch");
static_assert(offsetof(EditorLightPreviewer, EKLHELJMIKG) == 0x38, "EditorLightPreviewer.EKLHELJMIKG offset mismatch");
static_assert(offsetof(EditorLightPreviewer, NEKFLGKEMLA) == 0x40, "EditorLightPreviewer.NEKFLGKEMLA offset mismatch");
static_assert(offsetof(EditorLightPreviewer, DDCLJFPCNKD) == 0x48, "EditorLightPreviewer.DDCLJFPCNKD offset mismatch");
static_assert(offsetof(EditorLightPreviewer, LightId) == 0x50, "EditorLightPreviewer.LightId offset mismatch");
static_assert(offsetof(EditorLightPreviewer, LightCount) == 0x54, "EditorLightPreviewer.LightCount offset mismatch");
static_assert(offsetof(EditorLightPreviewer, SetPos) == 0x58, "EditorLightPreviewer.SetPos offset mismatch");
static_assert(offsetof(EditorLightPreviewer, SetP) == 0x64, "EditorLightPreviewer.SetP offset mismatch");
static_assert(offsetof(EditorLightPreviewer, ELAJDPJKPPB) == 0x65, "EditorLightPreviewer.ELAJDPJKPPB offset mismatch");
static_assert(offsetof(EditorLightPreviewer, ABGLNFDEELA) == 0x66, "EditorLightPreviewer.ABGLNFDEELA offset mismatch");
static_assert(offsetof(EditorLightPreviewer, quality) == 0x68, "EditorLightPreviewer.quality offset mismatch");
static_assert(offsetof(EditorLightPreviewer, KCOKJLJEJOC) == 0x6C, "EditorLightPreviewer.KCOKJLJEJOC offset mismatch");
static_assert(offsetof(EditorLightPreviewer, envOption) == 0x70, "EditorLightPreviewer.envOption offset mismatch");
static_assert(offsetof(EditorLightPreviewer, LKEIKDJAKOG) == 0x78, "EditorLightPreviewer.LKEIKDJAKOG offset mismatch");
static_assert(offsetof(EditorLightPreviewer, BDPKDMFLHFC) == 0x80, "EditorLightPreviewer.BDPKDMFLHFC offset mismatch");
static_assert(offsetof(EditorLightPreviewer, envIdx) == 0x88, "EditorLightPreviewer.envIdx offset mismatch");
static_assert(offsetof(EditorLightPreviewer, MLNACGNHHCD) == 0x90, "EditorLightPreviewer.MLNACGNHHCD offset mismatch");
static_assert(offsetof(EditorLightPreviewer, HNMLECLMKCN) == 0x98, "EditorLightPreviewer.HNMLECLMKCN offset mismatch");
static_assert(offsetof(EditorLightPreviewer, NMJIEIECGCK) == 0xA0, "EditorLightPreviewer.NMJIEIECGCK offset mismatch");
static_assert(offsetof(EditorLightPreviewer, LDDCMDFGIOB) == 0xA8, "EditorLightPreviewer.LDDCMDFGIOB offset mismatch");
static_assert(offsetof(EditorLightPreviewer, OKHPACJOOHL) == 0xB8, "EditorLightPreviewer.OKHPACJOOHL offset mismatch");
static_assert(offsetof(EditorLightPreviewer, JGKDBPPOKHI) == 0xC0, "EditorLightPreviewer.JGKDBPPOKHI offset mismatch");
static_assert(offsetof(EditorLightPreviewer, KLCGOBAIAOO) == 0xC8, "EditorLightPreviewer.KLCGOBAIAOO offset mismatch");
static_assert(offsetof(EditorLightPreviewer, PALBELILEID) == 0xD0, "EditorLightPreviewer.PALBELILEID offset mismatch");
static_assert(offsetof(EditorLightPreviewer, IHOPPHFNIIK) == 0xD8, "EditorLightPreviewer.IHOPPHFNIIK offset mismatch");
static_assert(offsetof(EditorLightPreviewer, IPIABPELJEF) == 0xE0, "EditorLightPreviewer.IPIABPELJEF offset mismatch");
UNITYSDK_DIAG_POP
