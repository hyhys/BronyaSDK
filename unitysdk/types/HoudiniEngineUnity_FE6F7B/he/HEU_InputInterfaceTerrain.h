#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_InputInterface.h"

#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8DB020)
#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_CREATEINPUTNODEWITHDATAUPLOAD_OFFSET UNITYSDK_OFFSET(0x1D8DB030)
#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_SETMASKLAYER_OFFSET UNITYSDK_OFFSET(0x1D8DE1D0)
#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_ISTHISINPUTOBJECTSUPPORTED_OFFSET UNITYSDK_OFFSET(0x1D8DEAC0)
#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_CREATEHEIGHTFIELDINPUTNODE_OFFSET UNITYSDK_OFFSET(0x1D8DBA30)
#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_UPLOADHEIGHTVALUESWITHTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1D8DBE80)
#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_UPLOADALPHAMAPS_OFFSET UNITYSDK_OFFSET(0x1D8DCF80)
#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_SETHEIGHTFIELDDATA_OFFSET UNITYSDK_OFFSET(0x1D8DE440)
#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_SETTERRAINDATAATTRIBUTESTOHEIGHTFIELD_OFFSET UNITYSDK_OFFSET(0x1D8DEB30)
#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_SETTERRAINLAYERATTRIBUTESTOHEIGHTFIELD_OFFSET UNITYSDK_OFFSET(0x1D8DECD0)
#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_SETTREEPROTOTYPES_OFFSET UNITYSDK_OFFSET(0x1D8DEB90)
#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_SETTREEINSTANCES_OFFSET UNITYSDK_OFFSET(0x1D8DED30)
#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_GENERATETERRAINDATAFROMGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1D8DB3F0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_InputInterfaceTerrain_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42284u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8DB020u;
    static constexpr ::std::uintptr_t kRva_CreateInputNodeWithDataUpload = 0x1D8DB030u;
    static constexpr int kSlot_CreateInputNodeWithDataUpload = 5;
    static constexpr ::std::uintptr_t kRva_SetMaskLayer = 0x1D8DE1D0u;
    static constexpr ::std::uintptr_t kRva_IsThisInputObjectSupported = 0x1D8DEAC0u;
    static constexpr int kSlot_IsThisInputObjectSupported = 4;
    static constexpr ::std::uintptr_t kRva_CreateHeightFieldInputNode = 0x1D8DBA30u;
    static constexpr ::std::uintptr_t kRva_UploadHeightValuesWithTransform = 0x1D8DBE80u;
    static constexpr ::std::uintptr_t kRva_UploadAlphaMaps = 0x1D8DCF80u;
    static constexpr ::std::uintptr_t kRva_SetHeightFieldData = 0x1D8DE440u;
    static constexpr ::std::uintptr_t kRva_SetTerrainDataAttributesToHeightField = 0x1D8DEB30u;
    static constexpr ::std::uintptr_t kRva_SetTerrainLayerAttributesToHeightField = 0x1D8DECD0u;
    static constexpr ::std::uintptr_t kRva_SetTreePrototypes = 0x1D8DEB90u;
    static constexpr ::std::uintptr_t kRva_SetTreeInstances = 0x1D8DED30u;
    static constexpr ::std::uintptr_t kRva_GenerateTerrainDataFromGameObject = 0x1D8DB3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_InputInterfaceTerrain_TypeDefinitionIndex = 42284u;
#pragma pack(push, 1)
class HEU_InputInterfaceTerrain : public ::HoudiniEngineUnity::HEU_InputInterface {
public:
    using HEU_InputDataTerrain = ::HoudiniEngineUnity::HEU_InputInterfaceTerrain__HEU_InputDataTerrain;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8DB020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateInputNodeWithDataUpload = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::UnityEngine::GameObject*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_CreateInputNodeWithDataUpload { static constexpr ::std::uintptr_t rva = 0x1D8DB030u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CreateInputNodeWithDataUpload"; using Fn = Fn_CreateInputNodeWithDataUpload; };
    ::System::Boolean CreateInputNodeWithDataUpload(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::UnityEngine::GameObject* a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_CREATEINPUTNODEWITHDATAUPLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::UnityEngine::GameObject*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_CREATEINPUTNODEWITHDATAUPLOAD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CreateInputNodeWithDataUpload(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::UnityEngine::GameObject* a3, ::System::Int32* a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4);
    }
    using Fn_SetMaskLayer = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_InputInterfaceTerrain__HEU_InputDataTerrain*, ::HoudiniEngineUnity::HAPI_VolumeInfo*, const ::MethodInfo*);
    struct Hook_SetMaskLayer { static constexpr ::std::uintptr_t rva = 0x1D8DE1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaskLayer"; using Fn = Fn_SetMaskLayer; };
    ::System::Boolean SetMaskLayer(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HEU_InputInterfaceTerrain__HEU_InputDataTerrain* a2, ::HoudiniEngineUnity::HAPI_VolumeInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_SETMASKLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_InputInterfaceTerrain__HEU_InputDataTerrain*, ::HoudiniEngineUnity::HAPI_VolumeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_SETMASKLAYER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IsThisInputObjectSupported = ::System::Boolean (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_IsThisInputObjectSupported { static constexpr ::std::uintptr_t rva = 0x1D8DEAC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsThisInputObjectSupported"; using Fn = Fn_IsThisInputObjectSupported; };
    ::System::Boolean IsThisInputObjectSupported(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_ISTHISINPUTOBJECTSUPPORTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_ISTHISINPUTOBJECTSUPPORTED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsThisInputObjectSupported(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CreateHeightFieldInputNode = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_InputInterfaceTerrain__HEU_InputDataTerrain*, const ::MethodInfo*);
    struct Hook_CreateHeightFieldInputNode { static constexpr ::std::uintptr_t rva = 0x1D8DBA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateHeightFieldInputNode"; using Fn = Fn_CreateHeightFieldInputNode; };
    ::System::Boolean CreateHeightFieldInputNode(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HEU_InputInterfaceTerrain__HEU_InputDataTerrain* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_CREATEHEIGHTFIELDINPUTNODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_InputInterfaceTerrain__HEU_InputDataTerrain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_CREATEHEIGHTFIELDINPUTNODE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UploadHeightValuesWithTransform = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_InputInterfaceTerrain__HEU_InputDataTerrain*, ::HoudiniEngineUnity::HAPI_VolumeInfo*, const ::MethodInfo*);
    struct Hook_UploadHeightValuesWithTransform { static constexpr ::std::uintptr_t rva = 0x1D8DBE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UploadHeightValuesWithTransform"; using Fn = Fn_UploadHeightValuesWithTransform; };
    ::System::Boolean UploadHeightValuesWithTransform(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HEU_InputInterfaceTerrain__HEU_InputDataTerrain* a2, ::HoudiniEngineUnity::HAPI_VolumeInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_UPLOADHEIGHTVALUESWITHTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_InputInterfaceTerrain__HEU_InputDataTerrain*, ::HoudiniEngineUnity::HAPI_VolumeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_UPLOADHEIGHTVALUESWITHTRANSFORM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_UploadAlphaMaps = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_InputInterfaceTerrain__HEU_InputDataTerrain*, ::HoudiniEngineUnity::HAPI_VolumeInfo*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_UploadAlphaMaps { static constexpr ::std::uintptr_t rva = 0x1D8DCF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UploadAlphaMaps"; using Fn = Fn_UploadAlphaMaps; };
    ::System::Boolean UploadAlphaMaps(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HEU_InputInterfaceTerrain__HEU_InputDataTerrain* a2, ::HoudiniEngineUnity::HAPI_VolumeInfo* a3, ::System::Boolean* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_UPLOADALPHAMAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_InputInterfaceTerrain__HEU_InputDataTerrain*, ::HoudiniEngineUnity::HAPI_VolumeInfo*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_UPLOADALPHAMAPS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetHeightFieldData = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::String*, ::HoudiniEngineUnity::HAPI_VolumeInfo*, const ::MethodInfo*);
    struct Hook_SetHeightFieldData { static constexpr ::std::uintptr_t rva = 0x1D8DE440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHeightFieldData"; using Fn = Fn_SetHeightFieldData; };
    ::System::Boolean SetHeightFieldData(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Single>* a4, ::System::String* a5, ::HoudiniEngineUnity::HAPI_VolumeInfo* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_SETHEIGHTFIELDDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::String*, ::HoudiniEngineUnity::HAPI_VolumeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_SETHEIGHTFIELDDATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetTerrainDataAttributesToHeightField = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::UnityEngine::TerrainData*, const ::MethodInfo*);
    struct Hook_SetTerrainDataAttributesToHeightField { static constexpr ::std::uintptr_t rva = 0x1D8DEB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTerrainDataAttributesToHeightField"; using Fn = Fn_SetTerrainDataAttributesToHeightField; };
    ::System::Boolean SetTerrainDataAttributesToHeightField(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::TerrainData* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_SETTERRAINDATAATTRIBUTESTOHEIGHTFIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::UnityEngine::TerrainData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_SETTERRAINDATAATTRIBUTESTOHEIGHTFIELD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetTerrainLayerAttributesToHeightField = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::UnityEngine::TerrainLayer*, const ::MethodInfo*);
    struct Hook_SetTerrainLayerAttributesToHeightField { static constexpr ::std::uintptr_t rva = 0x1D8DECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTerrainLayerAttributesToHeightField"; using Fn = Fn_SetTerrainLayerAttributesToHeightField; };
    ::System::Boolean SetTerrainLayerAttributesToHeightField(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::TerrainLayer* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_SETTERRAINLAYERATTRIBUTESTOHEIGHTFIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::UnityEngine::TerrainLayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_SETTERRAINLAYERATTRIBUTESTOHEIGHTFIELD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetTreePrototypes = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::UnityEngine::TerrainData*, const ::MethodInfo*);
    struct Hook_SetTreePrototypes { static constexpr ::std::uintptr_t rva = 0x1D8DEB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTreePrototypes"; using Fn = Fn_SetTreePrototypes; };
    ::System::Void SetTreePrototypes(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::TerrainData* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_SETTREEPROTOTYPES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::UnityEngine::TerrainData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_SETTREEPROTOTYPES_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetTreeInstances = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::UnityEngine::TerrainData*, const ::MethodInfo*);
    struct Hook_SetTreeInstances { static constexpr ::std::uintptr_t rva = 0x1D8DED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTreeInstances"; using Fn = Fn_SetTreeInstances; };
    ::System::Void SetTreeInstances(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::TerrainData* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_SETTREEINSTANCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::UnityEngine::TerrainData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_SETTREEINSTANCES_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GenerateTerrainDataFromGameObject = ::HoudiniEngineUnity::HEU_InputInterfaceTerrain__HEU_InputDataTerrain* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_GenerateTerrainDataFromGameObject { static constexpr ::std::uintptr_t rva = 0x1D8DB3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateTerrainDataFromGameObject"; using Fn = Fn_GenerateTerrainDataFromGameObject; };
    ::HoudiniEngineUnity::HEU_InputInterfaceTerrain__HEU_InputDataTerrain* GenerateTerrainDataFromGameObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_GENERATETERRAINDATAFROMGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_InputInterfaceTerrain__HEU_InputDataTerrain* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACETERRAIN_GENERATETERRAINDATAFROMGAMEOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_InputInterfaceTerrain) == 0x18, "HEU_InputInterfaceTerrain size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
