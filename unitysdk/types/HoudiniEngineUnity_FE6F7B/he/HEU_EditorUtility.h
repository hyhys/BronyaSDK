#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_MARKSCENEDIRTY_OFFSET UNITYSDK_OFFSET(0x1D886120)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_SELECTOBJECT_OFFSET UNITYSDK_OFFSET(0x1D85EF30)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_SELECTOBJECTS_OFFSET UNITYSDK_OFFSET(0x1D886130)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_GETSELECTEDOBJECTSMEANPOSITION_OFFSET UNITYSDK_OFFSET(0x1D886140)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_GETSELECTEDOBJECTSMEANTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1D886160)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_SAVEASPREFABASSET_OFFSET UNITYSDK_OFFSET(0x1D8745A0)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_PREFABISADDEDCOMPONENTOVERRIDE_OFFSET UNITYSDK_OFFSET(0x1D886190)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_ISEDITORPLAYING_OFFSET UNITYSDK_OFFSET(0x1D884540)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_REPLACEPREFAB_OFFSET UNITYSDK_OFFSET(0x1D8861A0)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_ISPREFABINSTANCE_OFFSET UNITYSDK_OFFSET(0x1D8861E0)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_ISPREFABASSET_OFFSET UNITYSDK_OFFSET(0x1D879760)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_ISEDITINGINPREFABMODE_OFFSET UNITYSDK_OFFSET(0x1D886220)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_ISDISCONNECTEDPREFABINSTANCE_OFFSET UNITYSDK_OFFSET(0x1D886230)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_GETPREFABASSET_OFFSET UNITYSDK_OFFSET(0x1D886270)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_GETPREFABASSETPATH_OFFSET UNITYSDK_OFFSET(0x1D8862B0)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_DISCONNECTPREFABINSTANCE_OFFSET UNITYSDK_OFFSET(0x1D8862F0)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_INSTANTIATEPREFAB_OFFSET UNITYSDK_OFFSET(0x1D8797A0)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_INSTANTIATEGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1D8797E0)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_UNDORECORDOBJECT_OFFSET UNITYSDK_OFFSET(0x1D886330)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_UNDOCOLLAPSECURRENTGROUP_OFFSET UNITYSDK_OFFSET(0x1D886340)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_COLLECTDEPENDENCIES_OFFSET UNITYSDK_OFFSET(0x1D886350)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_ISPERSISTANT_OFFSET UNITYSDK_OFFSET(0x1D886390)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_GETUNIQUENAMEFORSIBLING_OFFSET UNITYSDK_OFFSET(0x1D8863D0)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_DISPLAYPROGRESSBAR_OFFSET UNITYSDK_OFFSET(0x1D886410)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_CLEARPROGRESSBAR_OFFSET UNITYSDK_OFFSET(0x1D886450)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_ISEDITORNOTINPLAYMODEANDNOTGOINGTOPLAYMODE_OFFSET UNITYSDK_OFFSET(0x1D886490)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_DISPLAYDIALOG_OFFSET UNITYSDK_OFFSET(0x1D8864A0)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_DISPLAYERRORDIALOG_OFFSET UNITYSDK_OFFSET(0x1D886580)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_REVEALINFINDER_OFFSET UNITYSDK_OFFSET(0x1D886660)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_SETOBJECTDIRTYFOREDITORUPDATE_OFFSET UNITYSDK_OFFSET(0x1D886670)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_SETSTATIC_OFFSET UNITYSDK_OFFSET(0x1D886680)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_SETISHIDDEN_OFFSET UNITYSDK_OFFSET(0x1D886690)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_GETSELECTEDOBJECTS_OFFSET UNITYSDK_OFFSET(0x1D8866A0)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_GETSELECTEDASSETROOTS_OFFSET UNITYSDK_OFFSET(0x1D8866B0)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_GETALLASSETROOTS_OFFSET UNITYSDK_OFFSET(0x1D886710)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_COOKSELECTED_OFFSET UNITYSDK_OFFSET(0x1D8867B0)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_COOKALL_OFFSET UNITYSDK_OFFSET(0x1D886890)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_COOKASSETS_OFFSET UNITYSDK_OFFSET(0x1D886850)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_REBUILDSELECTED_OFFSET UNITYSDK_OFFSET(0x1D886970)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_REBUILDALL_OFFSET UNITYSDK_OFFSET(0x1D886A50)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_REBUILDASSETS_OFFSET UNITYSDK_OFFSET(0x1D886A10)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_BAKEANDREPLACESELECTEDINSCENE_OFFSET UNITYSDK_OFFSET(0x1D886B30)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_BAKEANDREPLACEALLINSCENE_OFFSET UNITYSDK_OFFSET(0x1D886C70)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_BAKEANDREPLACEASSETS_OFFSET UNITYSDK_OFFSET(0x1D886C00)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_EXPORTSELECTEDASSETSTOGEOFILES_OFFSET UNITYSDK_OFFSET(0x1D886DA0)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_EXPORTALLASSETSTOGEOFILES_OFFSET UNITYSDK_OFFSET(0x1D886F10)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_EXPORTASSETSTOGEOFILES_OFFSET UNITYSDK_OFFSET(0x1D886E10)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_EDITORSAVEFOLDERPANEL_OFFSET UNITYSDK_OFFSET(0x1D886FB0)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_QUERYSELECTEDMESHTOPOLOGY_OFFSET UNITYSDK_OFFSET(0x1D886FF0)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_GETOBJECTPARENTFOLDER_OFFSET UNITYSDK_OFFSET(0x1D887000)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_GETOBJECTPARENTFOLDERHELPER_OFFSET UNITYSDK_OFFSET(0x1D887010)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_REPAINTSCENE_OFFSET UNITYSDK_OFFSET(0x1D887020)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_SETTEXTURETONORMALMAP_OFFSET UNITYSDK_OFFSET(0x1D887030)
#define HOUDINIENGINEUNITY_HEU_EDITORUTILITY_RELEASEDMOUSE_OFFSET UNITYSDK_OFFSET(0x1D887040)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_EditorUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42254u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MarkSceneDirty = 0x1D886120u;
    static constexpr ::std::uintptr_t kRva_SelectObject_ = 0x1D85EF30u;
    static constexpr ::std::uintptr_t kRva_SelectObjects = 0x1D886130u;
    static constexpr ::std::uintptr_t kRva_GetSelectedObjectsMeanPosition = 0x1D886140u;
    static constexpr ::std::uintptr_t kRva_GetSelectedObjectsMeanTransform = 0x1D886160u;
    static constexpr ::std::uintptr_t kRva_SaveAsPrefabAsset = 0x1D8745A0u;
    static constexpr ::std::uintptr_t kRva_PrefabIsAddedComponentOverride = 0x1D886190u;
    static constexpr ::std::uintptr_t kRva_IsEditorPlaying = 0x1D884540u;
    static constexpr ::std::uintptr_t kRva_ReplacePrefab = 0x1D8861A0u;
    static constexpr ::std::uintptr_t kRva_IsPrefabInstance = 0x1D8861E0u;
    static constexpr ::std::uintptr_t kRva_IsPrefabAsset = 0x1D879760u;
    static constexpr ::std::uintptr_t kRva_IsEditingInPrefabMode = 0x1D886220u;
    static constexpr ::std::uintptr_t kRva_IsDisconnectedPrefabInstance = 0x1D886230u;
    static constexpr ::std::uintptr_t kRva_GetPrefabAsset = 0x1D886270u;
    static constexpr ::std::uintptr_t kRva_GetPrefabAssetPath = 0x1D8862B0u;
    static constexpr ::std::uintptr_t kRva_DisconnectPrefabInstance = 0x1D8862F0u;
    static constexpr ::std::uintptr_t kRva_InstantiatePrefab = 0x1D8797A0u;
    static constexpr ::std::uintptr_t kRva_InstantiateGameObject = 0x1D8797E0u;
    static constexpr ::std::uintptr_t kRva_UndoRecordObject = 0x1D886330u;
    static constexpr ::std::uintptr_t kRva_UndoCollapseCurrentGroup = 0x1D886340u;
    static constexpr ::std::uintptr_t kRva_CollectDependencies = 0x1D886350u;
    static constexpr ::std::uintptr_t kRva_IsPersistant = 0x1D886390u;
    static constexpr ::std::uintptr_t kRva_GetUniqueNameForSibling = 0x1D8863D0u;
    static constexpr ::std::uintptr_t kRva_DisplayProgressBar = 0x1D886410u;
    static constexpr ::std::uintptr_t kRva_ClearProgressBar = 0x1D886450u;
    static constexpr ::std::uintptr_t kRva_IsEditorNotInPlayModeAndNotGoingToPlayMode = 0x1D886490u;
    static constexpr ::std::uintptr_t kRva_DisplayDialog = 0x1D8864A0u;
    static constexpr ::std::uintptr_t kRva_DisplayErrorDialog = 0x1D886580u;
    static constexpr ::std::uintptr_t kRva_RevealInFinder = 0x1D886660u;
    static constexpr ::std::uintptr_t kRva_SetObjectDirtyForEditorUpdate = 0x1D886670u;
    static constexpr ::std::uintptr_t kRva_SetStatic = 0x1D886680u;
    static constexpr ::std::uintptr_t kRva_SetIsHidden = 0x1D886690u;
    static constexpr ::std::uintptr_t kRva_GetSelectedObjects = 0x1D8866A0u;
    static constexpr ::std::uintptr_t kRva_GetSelectedAssetRoots = 0x1D8866B0u;
    static constexpr ::std::uintptr_t kRva_GetAllAssetRoots = 0x1D886710u;
    static constexpr ::std::uintptr_t kRva_CookSelected = 0x1D8867B0u;
    static constexpr ::std::uintptr_t kRva_CookAll = 0x1D886890u;
    static constexpr ::std::uintptr_t kRva_CookAssets = 0x1D886850u;
    static constexpr ::std::uintptr_t kRva_RebuildSelected = 0x1D886970u;
    static constexpr ::std::uintptr_t kRva_RebuildAll = 0x1D886A50u;
    static constexpr ::std::uintptr_t kRva_RebuildAssets = 0x1D886A10u;
    static constexpr ::std::uintptr_t kRva_BakeAndReplaceSelectedInScene = 0x1D886B30u;
    static constexpr ::std::uintptr_t kRva_BakeAndReplaceAllInScene = 0x1D886C70u;
    static constexpr ::std::uintptr_t kRva_BakeAndReplaceAssets = 0x1D886C00u;
    static constexpr ::std::uintptr_t kRva_ExportSelectedAssetsToGeoFiles = 0x1D886DA0u;
    static constexpr ::std::uintptr_t kRva_ExportAllAssetsToGeoFiles = 0x1D886F10u;
    static constexpr ::std::uintptr_t kRva_ExportAssetsToGeoFiles = 0x1D886E10u;
    static constexpr ::std::uintptr_t kRva_EditorSaveFolderPanel = 0x1D886FB0u;
    static constexpr ::std::uintptr_t kRva_QuerySelectedMeshTopology = 0x1D886FF0u;
    static constexpr ::std::uintptr_t kRva_GetObjectParentFolder = 0x1D887000u;
    static constexpr ::std::uintptr_t kRva_GetObjectParentFolderHelper = 0x1D887010u;
    static constexpr ::std::uintptr_t kRva_RepaintScene = 0x1D887020u;
    static constexpr ::std::uintptr_t kRva_SetTextureToNormalMap = 0x1D887030u;
    static constexpr ::std::uintptr_t kRva_ReleasedMouse = 0x1D887040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_EditorUtility_TypeDefinitionIndex = 42254u;
#pragma pack(push, 1)
class HEU_EditorUtility : public ::Il2CppObject {
public:
    using HEU_ReplacePrefabOptions = ::HoudiniEngineUnity::HEU_EditorUtility__HEU_ReplacePrefabOptions;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MarkSceneDirty = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_MarkSceneDirty { static constexpr ::std::uintptr_t rva = 0x1D886120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkSceneDirty"; using Fn = Fn_MarkSceneDirty; };
    static ::System::Void MarkSceneDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_MARKSCENEDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_MARKSCENEDIRTY_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SelectObject_ = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_SelectObject_ { static constexpr ::std::uintptr_t rva = 0x1D85EF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectObject"; using Fn = Fn_SelectObject_; };
    static ::System::Void SelectObject_(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_SELECTOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_SELECTOBJECT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SelectObjects = ::System::Void (*)(::Il2CppArray<::UnityEngine::GameObject*>*, const ::MethodInfo*);
    struct Hook_SelectObjects { static constexpr ::std::uintptr_t rva = 0x1D886130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectObjects"; using Fn = Fn_SelectObjects; };
    static ::System::Void SelectObjects(::Il2CppArray<::UnityEngine::GameObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_SELECTOBJECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::UnityEngine::GameObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_SELECTOBJECTS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSelectedObjectsMeanPosition = ::UnityEngine::Vector3 (*)(const ::MethodInfo*);
    struct Hook_GetSelectedObjectsMeanPosition { static constexpr ::std::uintptr_t rva = 0x1D886140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelectedObjectsMeanPosition"; using Fn = Fn_GetSelectedObjectsMeanPosition; };
    static ::UnityEngine::Vector3 GetSelectedObjectsMeanPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_GETSELECTEDOBJECTSMEANPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_GETSELECTEDOBJECTSMEANPOSITION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetSelectedObjectsMeanTransform = ::UnityEngine::Matrix4x4 (*)(const ::MethodInfo*);
    struct Hook_GetSelectedObjectsMeanTransform { static constexpr ::std::uintptr_t rva = 0x1D886160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelectedObjectsMeanTransform"; using Fn = Fn_GetSelectedObjectsMeanTransform; };
    static ::UnityEngine::Matrix4x4 GetSelectedObjectsMeanTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_GETSELECTEDOBJECTSMEANTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_GETSELECTEDOBJECTSMEANTRANSFORM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SaveAsPrefabAsset = ::UnityEngine::GameObject* (*)(::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_SaveAsPrefabAsset { static constexpr ::std::uintptr_t rva = 0x1D8745A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveAsPrefabAsset"; using Fn = Fn_SaveAsPrefabAsset; };
    static ::UnityEngine::GameObject* SaveAsPrefabAsset(::System::String* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_SAVEASPREFABASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_SAVEASPREFABASSET_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PrefabIsAddedComponentOverride = ::System::Boolean (*)(::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_PrefabIsAddedComponentOverride { static constexpr ::std::uintptr_t rva = 0x1D886190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrefabIsAddedComponentOverride"; using Fn = Fn_PrefabIsAddedComponentOverride; };
    static ::System::Boolean PrefabIsAddedComponentOverride(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_PREFABISADDEDCOMPONENTOVERRIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_PREFABISADDEDCOMPONENTOVERRIDE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsEditorPlaying = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsEditorPlaying { static constexpr ::std::uintptr_t rva = 0x1D884540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEditorPlaying"; using Fn = Fn_IsEditorPlaying; };
    static ::System::Boolean IsEditorPlaying(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_ISEDITORPLAYING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_ISEDITORPLAYING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ReplacePrefab = ::UnityEngine::GameObject* (*)(::UnityEngine::GameObject*, ::UnityEngine::Object*, ::HoudiniEngineUnity::HEU_EditorUtility__HEU_ReplacePrefabOptions, const ::MethodInfo*);
    struct Hook_ReplacePrefab { static constexpr ::std::uintptr_t rva = 0x1D8861A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplacePrefab"; using Fn = Fn_ReplacePrefab; };
    static ::UnityEngine::GameObject* ReplacePrefab(::UnityEngine::GameObject* a1, ::UnityEngine::Object* a2, ::HoudiniEngineUnity::HEU_EditorUtility__HEU_ReplacePrefabOptions a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_REPLACEPREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::GameObject*, ::UnityEngine::Object*, ::HoudiniEngineUnity::HEU_EditorUtility__HEU_ReplacePrefabOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_REPLACEPREFAB_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsPrefabInstance = ::System::Boolean (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_IsPrefabInstance { static constexpr ::std::uintptr_t rva = 0x1D8861E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPrefabInstance"; using Fn = Fn_IsPrefabInstance; };
    static ::System::Boolean IsPrefabInstance(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_ISPREFABINSTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_ISPREFABINSTANCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPrefabAsset = ::System::Boolean (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_IsPrefabAsset { static constexpr ::std::uintptr_t rva = 0x1D879760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPrefabAsset"; using Fn = Fn_IsPrefabAsset; };
    static ::System::Boolean IsPrefabAsset(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_ISPREFABASSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_ISPREFABASSET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsEditingInPrefabMode = ::System::Boolean (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_IsEditingInPrefabMode { static constexpr ::std::uintptr_t rva = 0x1D886220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEditingInPrefabMode"; using Fn = Fn_IsEditingInPrefabMode; };
    static ::System::Boolean IsEditingInPrefabMode(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_ISEDITINGINPREFABMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_ISEDITINGINPREFABMODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsDisconnectedPrefabInstance = ::System::Boolean (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_IsDisconnectedPrefabInstance { static constexpr ::std::uintptr_t rva = 0x1D886230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDisconnectedPrefabInstance"; using Fn = Fn_IsDisconnectedPrefabInstance; };
    static ::System::Boolean IsDisconnectedPrefabInstance(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_ISDISCONNECTEDPREFABINSTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_ISDISCONNECTEDPREFABINSTANCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPrefabAsset = ::UnityEngine::Object* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_GetPrefabAsset { static constexpr ::std::uintptr_t rva = 0x1D886270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrefabAsset"; using Fn = Fn_GetPrefabAsset; };
    static ::UnityEngine::Object* GetPrefabAsset(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_GETPREFABASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_GETPREFABASSET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPrefabAssetPath = ::System::String* (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_GetPrefabAssetPath { static constexpr ::std::uintptr_t rva = 0x1D8862B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrefabAssetPath"; using Fn = Fn_GetPrefabAssetPath; };
    static ::System::String* GetPrefabAssetPath(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_GETPREFABASSETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_GETPREFABASSETPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DisconnectPrefabInstance = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_DisconnectPrefabInstance { static constexpr ::std::uintptr_t rva = 0x1D8862F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisconnectPrefabInstance"; using Fn = Fn_DisconnectPrefabInstance; };
    static ::System::Void DisconnectPrefabInstance(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_DISCONNECTPREFABINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_DISCONNECTPREFABINSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InstantiatePrefab = ::UnityEngine::Object* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_InstantiatePrefab { static constexpr ::std::uintptr_t rva = 0x1D8797A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InstantiatePrefab"; using Fn = Fn_InstantiatePrefab; };
    static ::UnityEngine::Object* InstantiatePrefab(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_INSTANTIATEPREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_INSTANTIATEPREFAB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InstantiateGameObject = ::UnityEngine::GameObject* (*)(::UnityEngine::GameObject*, ::UnityEngine::Transform*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InstantiateGameObject { static constexpr ::std::uintptr_t rva = 0x1D8797E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InstantiateGameObject"; using Fn = Fn_InstantiateGameObject; };
    static ::UnityEngine::GameObject* InstantiateGameObject(::UnityEngine::GameObject* a1, ::UnityEngine::Transform* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_INSTANTIATEGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::GameObject*, ::UnityEngine::Transform*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_INSTANTIATEGAMEOBJECT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UndoRecordObject = ::System::Void (*)(::UnityEngine::Object*, ::System::String*, const ::MethodInfo*);
    struct Hook_UndoRecordObject { static constexpr ::std::uintptr_t rva = 0x1D886330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UndoRecordObject"; using Fn = Fn_UndoRecordObject; };
    static ::System::Void UndoRecordObject(::UnityEngine::Object* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_UNDORECORDOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_UNDORECORDOBJECT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UndoCollapseCurrentGroup = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UndoCollapseCurrentGroup { static constexpr ::std::uintptr_t rva = 0x1D886340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UndoCollapseCurrentGroup"; using Fn = Fn_UndoCollapseCurrentGroup; };
    static ::System::Void UndoCollapseCurrentGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_UNDOCOLLAPSECURRENTGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_UNDOCOLLAPSECURRENTGROUP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CollectDependencies = ::Il2CppArray<::UnityEngine::Object*>* (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_CollectDependencies { static constexpr ::std::uintptr_t rva = 0x1D886350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectDependencies"; using Fn = Fn_CollectDependencies; };
    static ::Il2CppArray<::UnityEngine::Object*>* CollectDependencies(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_COLLECTDEPENDENCIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Object*>* (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_COLLECTDEPENDENCIES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPersistant = ::System::Boolean (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_IsPersistant { static constexpr ::std::uintptr_t rva = 0x1D886390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPersistant"; using Fn = Fn_IsPersistant; };
    static ::System::Boolean IsPersistant(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_ISPERSISTANT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_ISPERSISTANT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetUniqueNameForSibling = ::System::String* (*)(::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetUniqueNameForSibling { static constexpr ::std::uintptr_t rva = 0x1D8863D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUniqueNameForSibling"; using Fn = Fn_GetUniqueNameForSibling; };
    static ::System::String* GetUniqueNameForSibling(::UnityEngine::Transform* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_GETUNIQUENAMEFORSIBLING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_GETUNIQUENAMEFORSIBLING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DisplayProgressBar = ::System::Void (*)(::System::String*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_DisplayProgressBar { static constexpr ::std::uintptr_t rva = 0x1D886410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisplayProgressBar"; using Fn = Fn_DisplayProgressBar; };
    static ::System::Void DisplayProgressBar(::System::String* a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_DISPLAYPROGRESSBAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_DISPLAYPROGRESSBAR_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ClearProgressBar = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearProgressBar { static constexpr ::std::uintptr_t rva = 0x1D886450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearProgressBar"; using Fn = Fn_ClearProgressBar; };
    static ::System::Void ClearProgressBar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_CLEARPROGRESSBAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_CLEARPROGRESSBAR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsEditorNotInPlayModeAndNotGoingToPlayMode = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsEditorNotInPlayModeAndNotGoingToPlayMode { static constexpr ::std::uintptr_t rva = 0x1D886490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEditorNotInPlayModeAndNotGoingToPlayMode"; using Fn = Fn_IsEditorNotInPlayModeAndNotGoingToPlayMode; };
    static ::System::Boolean IsEditorNotInPlayModeAndNotGoingToPlayMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_ISEDITORNOTINPLAYMODEANDNOTGOINGTOPLAYMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_ISEDITORNOTINPLAYMODEANDNOTGOINGTOPLAYMODE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DisplayDialog = ::System::Boolean (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_DisplayDialog { static constexpr ::std::uintptr_t rva = 0x1D8864A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisplayDialog"; using Fn = Fn_DisplayDialog; };
    static ::System::Boolean DisplayDialog(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_DISPLAYDIALOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_DISPLAYDIALOG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DisplayErrorDialog = ::System::Boolean (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_DisplayErrorDialog { static constexpr ::std::uintptr_t rva = 0x1D886580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisplayErrorDialog"; using Fn = Fn_DisplayErrorDialog; };
    static ::System::Boolean DisplayErrorDialog(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_DISPLAYERRORDIALOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_DISPLAYERRORDIALOG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RevealInFinder = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_RevealInFinder { static constexpr ::std::uintptr_t rva = 0x1D886660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RevealInFinder"; using Fn = Fn_RevealInFinder; };
    static ::System::Void RevealInFinder(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_REVEALINFINDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_REVEALINFINDER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetObjectDirtyForEditorUpdate = ::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_SetObjectDirtyForEditorUpdate { static constexpr ::std::uintptr_t rva = 0x1D886670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetObjectDirtyForEditorUpdate"; using Fn = Fn_SetObjectDirtyForEditorUpdate; };
    static ::System::Void SetObjectDirtyForEditorUpdate(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_SETOBJECTDIRTYFOREDITORUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_SETOBJECTDIRTYFOREDITORUPDATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetStatic = ::System::Void (*)(::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetStatic { static constexpr ::std::uintptr_t rva = 0x1D886680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStatic"; using Fn = Fn_SetStatic; };
    static ::System::Void SetStatic(::UnityEngine::GameObject* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_SETSTATIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_SETSTATIC_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetIsHidden = ::System::Void (*)(::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsHidden { static constexpr ::std::uintptr_t rva = 0x1D886690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsHidden"; using Fn = Fn_SetIsHidden; };
    static ::System::Void SetIsHidden(::UnityEngine::GameObject* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_SETISHIDDEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_SETISHIDDEN_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSelectedObjects = ::Il2CppArray<::UnityEngine::GameObject*>* (*)(const ::MethodInfo*);
    struct Hook_GetSelectedObjects { static constexpr ::std::uintptr_t rva = 0x1D8866A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelectedObjects"; using Fn = Fn_GetSelectedObjects; };
    static ::Il2CppArray<::UnityEngine::GameObject*>* GetSelectedObjects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_GETSELECTEDOBJECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::GameObject*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_GETSELECTEDOBJECTS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetSelectedAssetRoots = ::Il2CppArray<::HoudiniEngineUnity::HEU_HoudiniAssetRoot*>* (*)(const ::MethodInfo*);
    struct Hook_GetSelectedAssetRoots { static constexpr ::std::uintptr_t rva = 0x1D8866B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelectedAssetRoots"; using Fn = Fn_GetSelectedAssetRoots; };
    static ::Il2CppArray<::HoudiniEngineUnity::HEU_HoudiniAssetRoot*>* GetSelectedAssetRoots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_GETSELECTEDASSETROOTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::HoudiniEngineUnity::HEU_HoudiniAssetRoot*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_GETSELECTEDASSETROOTS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAllAssetRoots = ::Il2CppArray<::HoudiniEngineUnity::HEU_HoudiniAssetRoot*>* (*)(const ::MethodInfo*);
    struct Hook_GetAllAssetRoots { static constexpr ::std::uintptr_t rva = 0x1D886710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllAssetRoots"; using Fn = Fn_GetAllAssetRoots; };
    static ::Il2CppArray<::HoudiniEngineUnity::HEU_HoudiniAssetRoot*>* GetAllAssetRoots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_GETALLASSETROOTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::HoudiniEngineUnity::HEU_HoudiniAssetRoot*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_GETALLASSETROOTS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CookSelected = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CookSelected { static constexpr ::std::uintptr_t rva = 0x1D8867B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CookSelected"; using Fn = Fn_CookSelected; };
    static ::System::Void CookSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_COOKSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_COOKSELECTED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CookAll = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CookAll { static constexpr ::std::uintptr_t rva = 0x1D886890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CookAll"; using Fn = Fn_CookAll; };
    static ::System::Void CookAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_COOKALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_COOKALL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CookAssets = ::System::Void (*)(::Il2CppArray<::HoudiniEngineUnity::HEU_HoudiniAssetRoot*>*, const ::MethodInfo*);
    struct Hook_CookAssets { static constexpr ::std::uintptr_t rva = 0x1D886850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CookAssets"; using Fn = Fn_CookAssets; };
    static ::System::Void CookAssets(::Il2CppArray<::HoudiniEngineUnity::HEU_HoudiniAssetRoot*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_COOKASSETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::HoudiniEngineUnity::HEU_HoudiniAssetRoot*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_COOKASSETS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RebuildSelected = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RebuildSelected { static constexpr ::std::uintptr_t rva = 0x1D886970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RebuildSelected"; using Fn = Fn_RebuildSelected; };
    static ::System::Void RebuildSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_REBUILDSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_REBUILDSELECTED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RebuildAll = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RebuildAll { static constexpr ::std::uintptr_t rva = 0x1D886A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RebuildAll"; using Fn = Fn_RebuildAll; };
    static ::System::Void RebuildAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_REBUILDALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_REBUILDALL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RebuildAssets = ::System::Void (*)(::Il2CppArray<::HoudiniEngineUnity::HEU_HoudiniAssetRoot*>*, const ::MethodInfo*);
    struct Hook_RebuildAssets { static constexpr ::std::uintptr_t rva = 0x1D886A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RebuildAssets"; using Fn = Fn_RebuildAssets; };
    static ::System::Void RebuildAssets(::Il2CppArray<::HoudiniEngineUnity::HEU_HoudiniAssetRoot*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_REBUILDASSETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::HoudiniEngineUnity::HEU_HoudiniAssetRoot*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_REBUILDASSETS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_BakeAndReplaceSelectedInScene = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_BakeAndReplaceSelectedInScene { static constexpr ::std::uintptr_t rva = 0x1D886B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BakeAndReplaceSelectedInScene"; using Fn = Fn_BakeAndReplaceSelectedInScene; };
    static ::System::Void BakeAndReplaceSelectedInScene(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_BAKEANDREPLACESELECTEDINSCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_BAKEANDREPLACESELECTEDINSCENE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BakeAndReplaceAllInScene = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_BakeAndReplaceAllInScene { static constexpr ::std::uintptr_t rva = 0x1D886C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BakeAndReplaceAllInScene"; using Fn = Fn_BakeAndReplaceAllInScene; };
    static ::System::Void BakeAndReplaceAllInScene(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_BAKEANDREPLACEALLINSCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_BAKEANDREPLACEALLINSCENE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BakeAndReplaceAssets = ::System::Void (*)(::Il2CppArray<::HoudiniEngineUnity::HEU_HoudiniAssetRoot*>*, const ::MethodInfo*);
    struct Hook_BakeAndReplaceAssets { static constexpr ::std::uintptr_t rva = 0x1D886C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BakeAndReplaceAssets"; using Fn = Fn_BakeAndReplaceAssets; };
    static ::System::Void BakeAndReplaceAssets(::Il2CppArray<::HoudiniEngineUnity::HEU_HoudiniAssetRoot*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_BAKEANDREPLACEASSETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::HoudiniEngineUnity::HEU_HoudiniAssetRoot*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_BAKEANDREPLACEASSETS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ExportSelectedAssetsToGeoFiles = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ExportSelectedAssetsToGeoFiles { static constexpr ::std::uintptr_t rva = 0x1D886DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExportSelectedAssetsToGeoFiles"; using Fn = Fn_ExportSelectedAssetsToGeoFiles; };
    static ::System::Void ExportSelectedAssetsToGeoFiles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_EXPORTSELECTEDASSETSTOGEOFILES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_EXPORTSELECTEDASSETSTOGEOFILES_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ExportAllAssetsToGeoFiles = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ExportAllAssetsToGeoFiles { static constexpr ::std::uintptr_t rva = 0x1D886F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExportAllAssetsToGeoFiles"; using Fn = Fn_ExportAllAssetsToGeoFiles; };
    static ::System::Void ExportAllAssetsToGeoFiles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_EXPORTALLASSETSTOGEOFILES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_EXPORTALLASSETSTOGEOFILES_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ExportAssetsToGeoFiles = ::System::Void (*)(::Il2CppArray<::HoudiniEngineUnity::HEU_HoudiniAssetRoot*>*, const ::MethodInfo*);
    struct Hook_ExportAssetsToGeoFiles { static constexpr ::std::uintptr_t rva = 0x1D886E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExportAssetsToGeoFiles"; using Fn = Fn_ExportAssetsToGeoFiles; };
    static ::System::Void ExportAssetsToGeoFiles(::Il2CppArray<::HoudiniEngineUnity::HEU_HoudiniAssetRoot*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_EXPORTASSETSTOGEOFILES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::HoudiniEngineUnity::HEU_HoudiniAssetRoot*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_EXPORTASSETSTOGEOFILES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EditorSaveFolderPanel = ::System::String* (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_EditorSaveFolderPanel { static constexpr ::std::uintptr_t rva = 0x1D886FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EditorSaveFolderPanel"; using Fn = Fn_EditorSaveFolderPanel; };
    static ::System::String* EditorSaveFolderPanel(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_EDITORSAVEFOLDERPANEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_EDITORSAVEFOLDERPANEL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_QuerySelectedMeshTopology = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_QuerySelectedMeshTopology { static constexpr ::std::uintptr_t rva = 0x1D886FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QuerySelectedMeshTopology"; using Fn = Fn_QuerySelectedMeshTopology; };
    static ::System::Void QuerySelectedMeshTopology(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_QUERYSELECTEDMESHTOPOLOGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_QUERYSELECTEDMESHTOPOLOGY_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetObjectParentFolder = ::System::String* (*)(::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetObjectParentFolder { static constexpr ::std::uintptr_t rva = 0x1D887000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetObjectParentFolder"; using Fn = Fn_GetObjectParentFolder; };
    static ::System::String* GetObjectParentFolder(::UnityEngine::GameObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_GETOBJECTPARENTFOLDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_GETOBJECTPARENTFOLDER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetObjectParentFolderHelper = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetObjectParentFolderHelper { static constexpr ::std::uintptr_t rva = 0x1D887010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetObjectParentFolderHelper"; using Fn = Fn_GetObjectParentFolderHelper; };
    static ::System::String* GetObjectParentFolderHelper(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_GETOBJECTPARENTFOLDERHELPER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_GETOBJECTPARENTFOLDERHELPER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RepaintScene = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RepaintScene { static constexpr ::std::uintptr_t rva = 0x1D887020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RepaintScene"; using Fn = Fn_RepaintScene; };
    static ::System::Void RepaintScene(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_REPAINTSCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_REPAINTSCENE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetTextureToNormalMap = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SetTextureToNormalMap { static constexpr ::std::uintptr_t rva = 0x1D887030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextureToNormalMap"; using Fn = Fn_SetTextureToNormalMap; };
    static ::System::Void SetTextureToNormalMap(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_SETTEXTURETONORMALMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_SETTEXTURETONORMALMAP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReleasedMouse = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_ReleasedMouse { static constexpr ::std::uintptr_t rva = 0x1D887040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleasedMouse"; using Fn = Fn_ReleasedMouse; };
    static ::System::Boolean ReleasedMouse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EDITORUTILITY_RELEASEDMOUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EDITORUTILITY_RELEASEDMOUSE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_EditorUtility) == 0x10, "HEU_EditorUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
