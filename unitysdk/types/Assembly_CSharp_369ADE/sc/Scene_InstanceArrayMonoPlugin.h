#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/de/DeformSourceMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/in/InstanceArrayConfigJsonSyncMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/in/InstanceArrayWorkMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pn/PNJJDIDBMNM.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF4C4A20)
#define RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_SETEXTERNALTRANSFORM_OFFSET UNITYSDK_OFFSET(0xF4C22F0)
#define RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_REMOVEEXTERNALTRANSFORM_OFFSET UNITYSDK_OFFSET(0xF4C2B10)
#define RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_CLEAREXTERNALTRANSFORMS_OFFSET UNITYSDK_OFFSET(0xF4C2E40)
#define RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_PRUNEEXTERNALTRANSFORMSBYFRAMEAGE_OFFSET UNITYSDK_OFFSET(0xF4C3240)
#define RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_TRYGETEXTERNALELEMENTWORLDTRANSFORM_OFFSET UNITYSDK_OFFSET(0xF4BD610)
#define RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_HASANYEXTERNALTRANSFORMINPUT_OFFSET UNITYSDK_OFFSET(0xF4BCC80)
#define RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_HASHOVERBRIDGEDEPENDENCY_OFFSET UNITYSDK_OFFSET(0xF4BCCE0)
#define RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_GET_ISBAKEDATACONTAINERMODE_OFFSET UNITYSDK_OFFSET(0xF4B9C00)
#define RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_GET_ISINSTANCEARRAYRENDERINGMODE_OFFSET UNITYSDK_OFFSET(0xF4C3A90)
#define RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xF4C3AA0)
#define RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_GET_CONFIGSAVENAME_OFFSET UNITYSDK_OFFSET(0xF4C3B00)
#define RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_GET_ARTBOUND_OFFSET UNITYSDK_OFFSET(0xF4C3C50)
#define RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_GET_ARTBOUNDFULL_OFFSET UNITYSDK_OFFSET(0xF4C3D00)
#define RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_GET_RENDERBUDGETDATA_OFFSET UNITYSDK_OFFSET(0xF4C40A0)
#define RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_GET_RENDERINSTANCECOLLECTMODE_OFFSET UNITYSDK_OFFSET(0xF4C4A10)

namespace RPG::Client {
namespace offsets {
struct Scene_InstanceArrayMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74051u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NKIPBCPAFCH = 0x30u;
    static constexpr ::std::size_t kField_EEHENJIKGOK = 0x38u;
    static constexpr ::std::size_t kField_WorkMode = 0x40u;
    static constexpr ::std::size_t kField_Materials = 0x48u;
    static constexpr ::std::size_t kField_Meshes = 0x50u;
    static constexpr ::std::size_t kField_DynamicTransform = 0x58u;
    static constexpr ::std::size_t kField_AnimationDriven = 0x59u;
    static constexpr ::std::size_t kField_PolymerBridge = 0x5Au;
    static constexpr ::std::size_t kField_DeformSource = 0x5Cu;
    static constexpr ::std::size_t kField_ConfigWorldIndex = 0x60u;
    static constexpr ::std::size_t kField_ConfigSceneCode = 0x68u;
    static constexpr ::std::size_t kField_ConfigAssetName = 0x70u;
    static constexpr ::std::size_t kField_ConfigJsonAsset = 0x78u;
    static constexpr ::std::size_t kField_ConfigJsonSyncMode = 0x80u;
    static constexpr ::std::size_t kField_LEJJFMLOGGH = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4C4A20u;
    static constexpr ::std::uintptr_t kRva_SetExternalTransform = 0xF4C22F0u;
    static constexpr ::std::uintptr_t kRva_RemoveExternalTransform = 0xF4C2B10u;
    static constexpr ::std::uintptr_t kRva_ClearExternalTransforms = 0xF4C2E40u;
    static constexpr ::std::uintptr_t kRva_PruneExternalTransformsByFrameAge = 0xF4C3240u;
    static constexpr ::std::uintptr_t kRva_TryGetExternalElementWorldTransform = 0xF4BD610u;
    static constexpr ::std::uintptr_t kRva_HasAnyExternalTransformInput = 0xF4BCC80u;
    static constexpr ::std::uintptr_t kRva_HasHoverBridgeDependency = 0xF4BCCE0u;
    static constexpr ::std::uintptr_t kRva_get_IsBakeDataContainerMode = 0xF4B9C00u;
    static constexpr ::std::uintptr_t kRva_get_IsInstanceArrayRenderingMode = 0xF4C3A90u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xF4C3AA0u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
    static constexpr ::std::uintptr_t kRva_get_ConfigSaveName = 0xF4C3B00u;
    static constexpr ::std::uintptr_t kRva_get_ArtBound = 0xF4C3C50u;
    static constexpr int kSlot_get_ArtBound = 13;
    static constexpr ::std::uintptr_t kRva_get_ArtBoundFull = 0xF4C3D00u;
    static constexpr int kSlot_get_ArtBoundFull = 14;
    static constexpr ::std::uintptr_t kRva_get_RenderBudgetData = 0xF4C40A0u;
    static constexpr int kSlot_get_RenderBudgetData = 15;
    static constexpr ::std::uintptr_t kRva_get_RenderInstanceCollectMode = 0xF4C4A10u;
    static constexpr int kSlot_get_RenderInstanceCollectMode = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Scene_InstanceArrayMonoPlugin_TypeDefinitionIndex = 74051u;
#pragma pack(push, 1)
class Scene_InstanceArrayMonoPlugin : public ::Il2CppObject {
public:
    using ExternalTransformInput = ::RPG::Client::Scene_InstanceArrayMonoPlugin__ExternalTransformInput;
    using IndexedMesh = ::RPG::Client::Scene_InstanceArrayMonoPlugin__IndexedMesh;
    using IndexedMaterial = ::RPG::Client::Scene_InstanceArrayMonoPlugin__IndexedMaterial;
    ::std::uint8_t _pad_0x10[0x20];
    ::Il2CppDictionary<::UnityEngine::Transform*, ::Il2CppDictionary<::System::String*, ::RPG::Client::Scene_InstanceArrayMonoPlugin__ExternalTransformInput>*>* NKIPBCPAFCH; // 0x30
    ::System::Int64 EEHENJIKGOK; // 0x38
    ::RPG::Client::InstanceArrayWorkMode WorkMode; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::Il2CppList<::RPG::Client::Scene_InstanceArrayMonoPlugin__IndexedMaterial*>* Materials; // 0x48
    ::Il2CppList<::RPG::Client::Scene_InstanceArrayMonoPlugin__IndexedMesh*>* Meshes; // 0x50
    ::System::Boolean DynamicTransform; // 0x58
    ::System::Boolean AnimationDriven; // 0x59
    ::System::Boolean PolymerBridge; // 0x5A
    ::std::uint8_t _pad_0x5B[0x1];
    ::RPG::Client::DeformSourceMode DeformSource; // 0x5C
    ::System::String* ConfigWorldIndex; // 0x60
    ::System::String* ConfigSceneCode; // 0x68
    ::System::String* ConfigAssetName; // 0x70
    ::UnityEngine::TextAsset* ConfigJsonAsset; // 0x78
    ::RPG::Client::InstanceArrayConfigJsonSyncMode ConfigJsonSyncMode; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::System::String* LEJJFMLOGGH; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4C4A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetExternalTransform = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Matrix4x4, ::UnityEngine::Vector3, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_SetExternalTransform { static constexpr ::std::uintptr_t rva = 0xF4C22F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetExternalTransform"; using Fn = Fn_SetExternalTransform; };
    ::System::Void SetExternalTransform(::UnityEngine::Transform* a1, ::UnityEngine::Matrix4x4 a2, ::UnityEngine::Vector3 a3, ::System::Int32 a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_SETEXTERNALTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Matrix4x4, ::UnityEngine::Vector3, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_SETEXTERNALTRANSFORM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_RemoveExternalTransform = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*);
    struct Hook_RemoveExternalTransform { static constexpr ::std::uintptr_t rva = 0xF4C2B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveExternalTransform"; using Fn = Fn_RemoveExternalTransform; };
    ::System::Void RemoveExternalTransform(::UnityEngine::Transform* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_REMOVEEXTERNALTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_REMOVEEXTERNALTRANSFORM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearExternalTransforms = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ClearExternalTransforms { static constexpr ::std::uintptr_t rva = 0xF4C2E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearExternalTransforms"; using Fn = Fn_ClearExternalTransforms; };
    ::System::Void ClearExternalTransforms(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_CLEAREXTERNALTRANSFORMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_CLEAREXTERNALTRANSFORMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PruneExternalTransformsByFrameAge = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PruneExternalTransformsByFrameAge { static constexpr ::std::uintptr_t rva = 0xF4C3240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PruneExternalTransformsByFrameAge"; using Fn = Fn_PruneExternalTransformsByFrameAge; };
    ::System::Void PruneExternalTransformsByFrameAge(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_PRUNEEXTERNALTRANSFORMSBYFRAMEAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_PRUNEEXTERNALTRANSFORMSBYFRAMEAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetExternalElementWorldTransform = ::System::Boolean (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Matrix4x4*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_TryGetExternalElementWorldTransform { static constexpr ::std::uintptr_t rva = 0xF4BD610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetExternalElementWorldTransform"; using Fn = Fn_TryGetExternalElementWorldTransform; };
    ::System::Boolean TryGetExternalElementWorldTransform(::UnityEngine::Transform* a1, ::UnityEngine::Matrix4x4* a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_TRYGETEXTERNALELEMENTWORLDTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Matrix4x4*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_TRYGETEXTERNALELEMENTWORLDTRANSFORM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HasAnyExternalTransformInput = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAnyExternalTransformInput { static constexpr ::std::uintptr_t rva = 0xF4BCC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnyExternalTransformInput"; using Fn = Fn_HasAnyExternalTransformInput; };
    ::System::Boolean HasAnyExternalTransformInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_HASANYEXTERNALTRANSFORMINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_HASANYEXTERNALTRANSFORMINPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasHoverBridgeDependency = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasHoverBridgeDependency { static constexpr ::std::uintptr_t rva = 0xF4BCCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasHoverBridgeDependency"; using Fn = Fn_HasHoverBridgeDependency; };
    ::System::Boolean HasHoverBridgeDependency(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_HASHOVERBRIDGEDEPENDENCY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_HASHOVERBRIDGEDEPENDENCY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBakeDataContainerMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBakeDataContainerMode { static constexpr ::std::uintptr_t rva = 0xF4B9C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBakeDataContainerMode"; using Fn = Fn_get_IsBakeDataContainerMode; };
    ::System::Boolean get_IsBakeDataContainerMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_GET_ISBAKEDATACONTAINERMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_GET_ISBAKEDATACONTAINERMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInstanceArrayRenderingMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInstanceArrayRenderingMode { static constexpr ::std::uintptr_t rva = 0xF4C3A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInstanceArrayRenderingMode"; using Fn = Fn_get_IsInstanceArrayRenderingMode; };
    ::System::Boolean get_IsInstanceArrayRenderingMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_GET_ISINSTANCEARRAYRENDERINGMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_GET_ISINSTANCEARRAYRENDERINGMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xF4C3AA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_ConfigSaveName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigSaveName { static constexpr ::std::uintptr_t rva = 0xF4C3B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfigSaveName"; using Fn = Fn_get_ConfigSaveName; };
    ::System::String* get_ConfigSaveName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_GET_CONFIGSAVENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_GET_CONFIGSAVENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ArtBound = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArtBound { static constexpr ::std::uintptr_t rva = 0xF4C3C50u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_ArtBound"; using Fn = Fn_get_ArtBound; };
    ::System::Single get_ArtBound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_GET_ARTBOUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_GET_ARTBOUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_ArtBound() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_ArtBoundFull = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArtBoundFull { static constexpr ::std::uintptr_t rva = 0xF4C3D00u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_ArtBoundFull"; using Fn = Fn_get_ArtBoundFull; };
    ::UnityEngine::Bounds get_ArtBoundFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_GET_ARTBOUNDFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_GET_ARTBOUNDFULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Bounds CallVirtual_get_ArtBoundFull() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Bounds>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_RenderBudgetData = ::PNJJDIDBMNM (*)(void*, const ::MethodInfo*);
    struct Hook_get_RenderBudgetData { static constexpr ::std::uintptr_t rva = 0xF4C40A0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_RenderBudgetData"; using Fn = Fn_get_RenderBudgetData; };
    ::PNJJDIDBMNM get_RenderBudgetData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_GET_RENDERBUDGETDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PNJJDIDBMNM (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_GET_RENDERBUDGETDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PNJJDIDBMNM CallVirtual_get_RenderBudgetData() {
        return ::unitysdk::invoke_virtual<::PNJJDIDBMNM>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_RenderInstanceCollectMode = ::IKOKHPCKLAN__ERenderInstanceCollectMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_RenderInstanceCollectMode { static constexpr ::std::uintptr_t rva = 0xF4C4A10u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_RenderInstanceCollectMode"; using Fn = Fn_get_RenderInstanceCollectMode; };
    ::IKOKHPCKLAN__ERenderInstanceCollectMode get_RenderInstanceCollectMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_GET_RENDERINSTANCECOLLECTMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IKOKHPCKLAN__ERenderInstanceCollectMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENE_INSTANCEARRAYMONOPLUGIN_GET_RENDERINSTANCECOLLECTMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IKOKHPCKLAN__ERenderInstanceCollectMode CallVirtual_get_RenderInstanceCollectMode() {
        return ::unitysdk::invoke_virtual<::IKOKHPCKLAN__ERenderInstanceCollectMode>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Scene_InstanceArrayMonoPlugin) == 0x90, "Scene_InstanceArrayMonoPlugin size mismatch");
static_assert(offsetof(Scene_InstanceArrayMonoPlugin, NKIPBCPAFCH) == 0x30, "Scene_InstanceArrayMonoPlugin.NKIPBCPAFCH offset mismatch");
static_assert(offsetof(Scene_InstanceArrayMonoPlugin, EEHENJIKGOK) == 0x38, "Scene_InstanceArrayMonoPlugin.EEHENJIKGOK offset mismatch");
static_assert(offsetof(Scene_InstanceArrayMonoPlugin, WorkMode) == 0x40, "Scene_InstanceArrayMonoPlugin.WorkMode offset mismatch");
static_assert(offsetof(Scene_InstanceArrayMonoPlugin, Materials) == 0x48, "Scene_InstanceArrayMonoPlugin.Materials offset mismatch");
static_assert(offsetof(Scene_InstanceArrayMonoPlugin, Meshes) == 0x50, "Scene_InstanceArrayMonoPlugin.Meshes offset mismatch");
static_assert(offsetof(Scene_InstanceArrayMonoPlugin, DynamicTransform) == 0x58, "Scene_InstanceArrayMonoPlugin.DynamicTransform offset mismatch");
static_assert(offsetof(Scene_InstanceArrayMonoPlugin, AnimationDriven) == 0x59, "Scene_InstanceArrayMonoPlugin.AnimationDriven offset mismatch");
static_assert(offsetof(Scene_InstanceArrayMonoPlugin, PolymerBridge) == 0x5A, "Scene_InstanceArrayMonoPlugin.PolymerBridge offset mismatch");
static_assert(offsetof(Scene_InstanceArrayMonoPlugin, DeformSource) == 0x5C, "Scene_InstanceArrayMonoPlugin.DeformSource offset mismatch");
static_assert(offsetof(Scene_InstanceArrayMonoPlugin, ConfigWorldIndex) == 0x60, "Scene_InstanceArrayMonoPlugin.ConfigWorldIndex offset mismatch");
static_assert(offsetof(Scene_InstanceArrayMonoPlugin, ConfigSceneCode) == 0x68, "Scene_InstanceArrayMonoPlugin.ConfigSceneCode offset mismatch");
static_assert(offsetof(Scene_InstanceArrayMonoPlugin, ConfigAssetName) == 0x70, "Scene_InstanceArrayMonoPlugin.ConfigAssetName offset mismatch");
static_assert(offsetof(Scene_InstanceArrayMonoPlugin, ConfigJsonAsset) == 0x78, "Scene_InstanceArrayMonoPlugin.ConfigJsonAsset offset mismatch");
static_assert(offsetof(Scene_InstanceArrayMonoPlugin, ConfigJsonSyncMode) == 0x80, "Scene_InstanceArrayMonoPlugin.ConfigJsonSyncMode offset mismatch");
static_assert(offsetof(Scene_InstanceArrayMonoPlugin, LEJJFMLOGGH) == 0x88, "Scene_InstanceArrayMonoPlugin.LEJJFMLOGGH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
