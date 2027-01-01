#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sp/SpriteMaskInteraction.h"
#include "unitysdk/types/spine_unity_CA2B29/MeshGenerator__Settings.h"
#include "unitysdk/types/spine_unity_CA2B29/UpdateMode.h"

#define SPINE_UNITY_SKELETONRENDERER_CTOR_OFFSET UNITYSDK_OFFSET(0x20EBDA30)
#define SPINE_UNITY_SKELETONRENDERER_CCTOR_OFFSET UNITYSDK_OFFSET(0x20ED30A0)
#define SPINE_UNITY_SKELETONRENDERER_GET_UPDATEMODE_OFFSET UNITYSDK_OFFSET(0x20ED1250)
#define SPINE_UNITY_SKELETONRENDERER_SET_UPDATEMODE_OFFSET UNITYSDK_OFFSET(0x20ED1260)
#define SPINE_UNITY_SKELETONRENDERER_ADD_GENERATEMESHOVERRIDE_OFFSET UNITYSDK_OFFSET(0x20ED1270)
#define SPINE_UNITY_SKELETONRENDERER_REMOVE_GENERATEMESHOVERRIDE_OFFSET UNITYSDK_OFFSET(0x20ED12F0)
#define SPINE_UNITY_SKELETONRENDERER_ADD_GENERATEMESHOVERRIDE_OFFSET_2 UNITYSDK_OFFSET(0x20ED0B50)
#define SPINE_UNITY_SKELETONRENDERER_REMOVE_GENERATEMESHOVERRIDE_OFFSET_2 UNITYSDK_OFFSET(0x20ED0040)
#define SPINE_UNITY_SKELETONRENDERER_ADD_ONPOSTPROCESSVERTICES_OFFSET UNITYSDK_OFFSET(0x20ED1370)
#define SPINE_UNITY_SKELETONRENDERER_REMOVE_ONPOSTPROCESSVERTICES_OFFSET UNITYSDK_OFFSET(0x20ED13D0)
#define SPINE_UNITY_SKELETONRENDERER_GET_CUSTOMMATERIALOVERRIDE_OFFSET UNITYSDK_OFFSET(0x20ED1430)
#define SPINE_UNITY_SKELETONRENDERER_GET_CUSTOMSLOTMATERIALS_OFFSET UNITYSDK_OFFSET(0x20ED1440)
#define SPINE_UNITY_SKELETONRENDERER_GET_SKELETON_OFFSET UNITYSDK_OFFSET(0x20EBB4D0)
#define SPINE_UNITY_SKELETONRENDERER_ADD_ONREBUILD_OFFSET UNITYSDK_OFFSET(0x20EAC730)
#define SPINE_UNITY_SKELETONRENDERER_REMOVE_ONREBUILD_OFFSET UNITYSDK_OFFSET(0x20EAC6B0)
#define SPINE_UNITY_SKELETONRENDERER_ADD_ONMESHANDMATERIALSUPDATED_OFFSET UNITYSDK_OFFSET(0x20ED1450)
#define SPINE_UNITY_SKELETONRENDERER_REMOVE_ONMESHANDMATERIALSUPDATED_OFFSET UNITYSDK_OFFSET(0x20ED14D0)
#define SPINE_UNITY_SKELETONRENDERER_GET_SKELETONDATAASSET_OFFSET UNITYSDK_OFFSET(0x20ED1550)
#define SPINE_UNITY_SKELETONRENDERER_SETMESHSETTINGS_OFFSET UNITYSDK_OFFSET(0x20ED1560)
#define SPINE_UNITY_SKELETONRENDERER_AWAKE_OFFSET UNITYSDK_OFFSET(0x20ED15C0)
#define SPINE_UNITY_SKELETONRENDERER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x20ED1650)
#define SPINE_UNITY_SKELETONRENDERER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x20ED16F0)
#define SPINE_UNITY_SKELETONRENDERER_CLEARSTATE_OFFSET UNITYSDK_OFFSET(0x20EBCE50)
#define SPINE_UNITY_SKELETONRENDERER_ENSUREMESHGENERATORCAPACITY_OFFSET UNITYSDK_OFFSET(0x20ED1720)
#define SPINE_UNITY_SKELETONRENDERER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x20EBCF50)
#define SPINE_UNITY_SKELETONRENDERER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x20EBD890)
#define SPINE_UNITY_SKELETONRENDERER_LATEUPDATEMESH_OFFSET UNITYSDK_OFFSET(0x20ED1750)
#define SPINE_UNITY_SKELETONRENDERER_ONBECAMEVISIBLE_OFFSET UNITYSDK_OFFSET(0x20ED2720)
#define SPINE_UNITY_SKELETONRENDERER_ONBECAMEINVISIBLE_OFFSET UNITYSDK_OFFSET(0x20ED27C0)
#define SPINE_UNITY_SKELETONRENDERER_FINDANDAPPLYSEPARATORSLOTS_OFFSET UNITYSDK_OFFSET(0x20ED27D0)
#define SPINE_UNITY_SKELETONRENDERER_FINDANDAPPLYSEPARATORSLOTS_OFFSET_2 UNITYSDK_OFFSET(0x20ED28C0)
#define SPINE_UNITY_SKELETONRENDERER_REAPPLYSEPARATORSLOTNAMES_OFFSET UNITYSDK_OFFSET(0x20ED2D70)
#define SPINE_UNITY_SKELETONRENDERER_ASSIGNSPRITEMASKMATERIALS_OFFSET UNITYSDK_OFFSET(0x20ED2310)
#define SPINE_UNITY_SKELETONRENDERER_INITSPRITEMASKMATERIALSINSIDEMASK_OFFSET UNITYSDK_OFFSET(0x20ED2EC0)
#define SPINE_UNITY_SKELETONRENDERER_INITSPRITEMASKMATERIALSOUTSIDEMASK_OFFSET UNITYSDK_OFFSET(0x20ED2EF0)
#define SPINE_UNITY_SKELETONRENDERER_INITSPRITEMASKMATERIALSFORMASKTYPE_OFFSET UNITYSDK_OFFSET(0x20ED2F20)
#define SPINE_UNITY_SKELETONRENDERER_SETMATERIALSETTINGSTOFIXDRAWORDER_OFFSET UNITYSDK_OFFSET(0x20ED24E0)

namespace Spine::Unity {
namespace offsets {
struct SkeletonRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46948u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_skeletonDataAsset = 0x18u;
    static constexpr ::std::size_t kField_initialSkinName = 0x20u;
    static constexpr ::std::size_t kField_initialFlipX = 0x28u;
    static constexpr ::std::size_t kField_initialFlipY = 0x29u;
    static constexpr ::std::size_t kField_updateMode = 0x2Cu;
    static constexpr ::std::size_t kField_updateWhenInvisible = 0x30u;
    static constexpr ::std::size_t kField_separatorSlotNames = 0x38u;
    static constexpr ::std::size_t kField_separatorSlots = 0x40u;
    static constexpr ::std::size_t kField_zSpacing = 0x48u;
    static constexpr ::std::size_t kField_useClipping = 0x4Cu;
    static constexpr ::std::size_t kField_immutableTriangles = 0x4Du;
    static constexpr ::std::size_t kField_pmaVertexColors = 0x4Eu;
    static constexpr ::std::size_t kField_clearStateOnDisable = 0x4Fu;
    static constexpr ::std::size_t kField_tintBlack = 0x50u;
    static constexpr ::std::size_t kField_singleSubmesh = 0x51u;
    static constexpr ::std::size_t kField_fixDrawOrder = 0x52u;
    static constexpr ::std::size_t kField_addNormals = 0x53u;
    static constexpr ::std::size_t kField_calculateTangents = 0x54u;
    static constexpr ::std::size_t kField_maskInteraction = 0x58u;
    static constexpr ::std::size_t kField_maskMaterials = 0x60u;
    static constexpr ::std::size_t kField_disableRenderingOnOverride = 0x68u;
    static constexpr ::std::size_t kField_generateMeshOverride = 0x70u;
    static constexpr ::std::size_t kField_OnPostProcessVertices = 0x78u;
    static constexpr ::std::size_t kField_customMaterialOverride = 0x80u;
    static constexpr ::std::size_t kField_customSlotMaterials = 0x88u;
    static constexpr ::std::size_t kField_currentInstructions = 0x90u;
    static constexpr ::std::size_t kField_meshGenerator = 0x98u;
    static constexpr ::std::size_t kField_rendererBuffers = 0xA0u;
    static constexpr ::std::size_t kField_meshRenderer = 0xA8u;
    static constexpr ::std::size_t kField_meshFilter = 0xB0u;
    static constexpr ::std::size_t kField_valid = 0xB8u;
    static constexpr ::std::size_t kField_skeleton = 0xC0u;
    static constexpr ::std::size_t kField_OnRebuild = 0xC8u;
    static constexpr ::std::size_t kField_OnMeshAndMaterialsUpdated = 0xD0u;
    static constexpr ::std::size_t kField_reusedPropertyBlock = 0xD8u;
    static constexpr ::std::uint32_t kStatic_STENCIL_COMP_PARAM_ID = 0x13FD0u;
    static constexpr ::std::uint32_t kStatic_SUBMESH_DUMMY_PARAM_ID = 0x13FD4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EBDA30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20ED30A0u;
    static constexpr ::std::uintptr_t kRva_get_UpdateMode = 0x20ED1250u;
    static constexpr ::std::uintptr_t kRva_set_UpdateMode = 0x20ED1260u;
    static constexpr ::std::uintptr_t kRva_add_generateMeshOverride = 0x20ED1270u;
    static constexpr ::std::uintptr_t kRva_remove_generateMeshOverride = 0x20ED12F0u;
    static constexpr ::std::uintptr_t kRva_add_GenerateMeshOverride = 0x20ED0B50u;
    static constexpr ::std::uintptr_t kRva_remove_GenerateMeshOverride = 0x20ED0040u;
    static constexpr ::std::uintptr_t kRva_add_OnPostProcessVertices = 0x20ED1370u;
    static constexpr ::std::uintptr_t kRva_remove_OnPostProcessVertices = 0x20ED13D0u;
    static constexpr ::std::uintptr_t kRva_get_CustomMaterialOverride = 0x20ED1430u;
    static constexpr ::std::uintptr_t kRva_get_CustomSlotMaterials = 0x20ED1440u;
    static constexpr ::std::uintptr_t kRva_get_Skeleton = 0x20EBB4D0u;
    static constexpr int kSlot_get_Skeleton = 5;
    static constexpr ::std::uintptr_t kRva_add_OnRebuild = 0x20EAC730u;
    static constexpr ::std::uintptr_t kRva_remove_OnRebuild = 0x20EAC6B0u;
    static constexpr ::std::uintptr_t kRva_add_OnMeshAndMaterialsUpdated = 0x20ED1450u;
    static constexpr ::std::uintptr_t kRva_remove_OnMeshAndMaterialsUpdated = 0x20ED14D0u;
    static constexpr ::std::uintptr_t kRva_get_SkeletonDataAsset = 0x20ED1550u;
    static constexpr int kSlot_get_SkeletonDataAsset = 6;
    static constexpr ::std::uintptr_t kRva_SetMeshSettings = 0x20ED1560u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x20ED15C0u;
    static constexpr int kSlot_Awake = 7;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x20ED1650u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x20ED16F0u;
    static constexpr ::std::uintptr_t kRva_ClearState = 0x20EBCE50u;
    static constexpr int kSlot_ClearState = 8;
    static constexpr ::std::uintptr_t kRva_EnsureMeshGeneratorCapacity = 0x20ED1720u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x20EBCF50u;
    static constexpr int kSlot_Initialize = 9;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x20EBD890u;
    static constexpr int kSlot_LateUpdate = 10;
    static constexpr ::std::uintptr_t kRva_LateUpdateMesh = 0x20ED1750u;
    static constexpr int kSlot_LateUpdateMesh = 11;
    static constexpr ::std::uintptr_t kRva_OnBecameVisible = 0x20ED2720u;
    static constexpr int kSlot_OnBecameVisible = 12;
    static constexpr ::std::uintptr_t kRva_OnBecameInvisible = 0x20ED27C0u;
    static constexpr ::std::uintptr_t kRva_FindAndApplySeparatorSlots = 0x20ED27D0u;
    static constexpr ::std::uintptr_t kRva_FindAndApplySeparatorSlots_2 = 0x20ED28C0u;
    static constexpr ::std::uintptr_t kRva_ReapplySeparatorSlotNames = 0x20ED2D70u;
    static constexpr ::std::uintptr_t kRva_AssignSpriteMaskMaterials = 0x20ED2310u;
    static constexpr ::std::uintptr_t kRva_InitSpriteMaskMaterialsInsideMask = 0x20ED2EC0u;
    static constexpr ::std::uintptr_t kRva_InitSpriteMaskMaterialsOutsideMask = 0x20ED2EF0u;
    static constexpr ::std::uintptr_t kRva_InitSpriteMaskMaterialsForMaskType = 0x20ED2F20u;
    static constexpr ::std::uintptr_t kRva_SetMaterialSettingsToFixDrawOrder = 0x20ED24E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonRenderer_TypeDefinitionIndex = 46948u;
#pragma pack(push, 1)
class SkeletonRenderer : public ::UnityEngine::MonoBehaviour {
public:
    using SpriteMaskInteractionMaterials = ::Spine::Unity::SkeletonRenderer__SpriteMaskInteractionMaterials;
    using InstructionDelegate = ::Spine::Unity::SkeletonRenderer__InstructionDelegate;
    using SkeletonRendererDelegate = ::Spine::Unity::SkeletonRenderer__SkeletonRendererDelegate;
    using u_u_c_u_DisplayClass76_0 = ::Spine::Unity::SkeletonRenderer__u_u_c_u_DisplayClass76_0;
    ::Spine::Unity::SkeletonDataAsset* skeletonDataAsset; // 0x18
    ::System::String* initialSkinName; // 0x20
    ::System::Boolean initialFlipX; // 0x28
    ::System::Boolean initialFlipY; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::Spine::Unity::UpdateMode updateMode; // 0x2C
    ::Spine::Unity::UpdateMode updateWhenInvisible; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::Il2CppArray<::System::String*>* separatorSlotNames; // 0x38
    ::Il2CppList<::Spine::Slot*>* separatorSlots; // 0x40
    ::System::Single zSpacing; // 0x48
    ::System::Boolean useClipping; // 0x4C
    ::System::Boolean immutableTriangles; // 0x4D
    ::System::Boolean pmaVertexColors; // 0x4E
    ::System::Boolean clearStateOnDisable; // 0x4F
    ::System::Boolean tintBlack; // 0x50
    ::System::Boolean singleSubmesh; // 0x51
    ::System::Boolean fixDrawOrder; // 0x52
    ::System::Boolean addNormals; // 0x53
    ::System::Boolean calculateTangents; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::UnityEngine::SpriteMaskInteraction maskInteraction; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::Spine::Unity::SkeletonRenderer__SpriteMaskInteractionMaterials* maskMaterials; // 0x60
    ::System::Boolean disableRenderingOnOverride; // 0x68
    ::std::uint8_t _pad_0x69[0x7];
    ::Spine::Unity::SkeletonRenderer__InstructionDelegate* generateMeshOverride; // 0x70
    ::Spine::Unity::MeshGeneratorDelegate* OnPostProcessVertices; // 0x78
    ::Il2CppDictionary<::UnityEngine::Material*, ::UnityEngine::Material*>* customMaterialOverride; // 0x80
    ::Il2CppDictionary<::Spine::Slot*, ::UnityEngine::Material*>* customSlotMaterials; // 0x88
    ::Spine::Unity::SkeletonRendererInstruction* currentInstructions; // 0x90
    ::Spine::Unity::MeshGenerator* meshGenerator; // 0x98
    ::Spine::Unity::MeshRendererBuffers* rendererBuffers; // 0xA0
    ::UnityEngine::MeshRenderer* meshRenderer; // 0xA8
    ::UnityEngine::MeshFilter* meshFilter; // 0xB0
    ::System::Boolean valid; // 0xB8
    ::std::uint8_t _pad_0xB9[0x7];
    ::Spine::Skeleton* skeleton; // 0xC0
    ::Spine::Unity::SkeletonRenderer__SkeletonRendererDelegate* OnRebuild; // 0xC8
    ::Spine::Unity::SkeletonRenderer__SkeletonRendererDelegate* OnMeshAndMaterialsUpdated; // 0xD0
    ::UnityEngine::MaterialPropertyBlock* reusedPropertyBlock; // 0xD8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_STENCIL_COMP_PARAM_ID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SkeletonRenderer_TypeDefinitionIndex, 0x13FD0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_SUBMESH_DUMMY_PARAM_ID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SkeletonRenderer_TypeDefinitionIndex, 0x13FD4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EBDA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20ED30A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_UpdateMode = ::Spine::Unity::UpdateMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpdateMode { static constexpr ::std::uintptr_t rva = 0x20ED1250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpdateMode"; using Fn = Fn_get_UpdateMode; };
    ::Spine::Unity::UpdateMode get_UpdateMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_GET_UPDATEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::UpdateMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_GET_UPDATEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UpdateMode = ::System::Void (*)(void*, ::Spine::Unity::UpdateMode, const ::MethodInfo*);
    struct Hook_set_UpdateMode { static constexpr ::std::uintptr_t rva = 0x20ED1260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UpdateMode"; using Fn = Fn_set_UpdateMode; };
    ::System::Void set_UpdateMode(::Spine::Unity::UpdateMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_SET_UPDATEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_SET_UPDATEMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_generateMeshOverride = ::System::Void (*)(void*, ::Spine::Unity::SkeletonRenderer__InstructionDelegate*, const ::MethodInfo*);
    struct Hook_add_generateMeshOverride { static constexpr ::std::uintptr_t rva = 0x20ED1270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_generateMeshOverride"; using Fn = Fn_add_generateMeshOverride; };
    ::System::Void add_generateMeshOverride(::Spine::Unity::SkeletonRenderer__InstructionDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_ADD_GENERATEMESHOVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonRenderer__InstructionDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_ADD_GENERATEMESHOVERRIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_generateMeshOverride = ::System::Void (*)(void*, ::Spine::Unity::SkeletonRenderer__InstructionDelegate*, const ::MethodInfo*);
    struct Hook_remove_generateMeshOverride { static constexpr ::std::uintptr_t rva = 0x20ED12F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_generateMeshOverride"; using Fn = Fn_remove_generateMeshOverride; };
    ::System::Void remove_generateMeshOverride(::Spine::Unity::SkeletonRenderer__InstructionDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_REMOVE_GENERATEMESHOVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonRenderer__InstructionDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_REMOVE_GENERATEMESHOVERRIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_GenerateMeshOverride = ::System::Void (*)(void*, ::Spine::Unity::SkeletonRenderer__InstructionDelegate*, const ::MethodInfo*);
    struct Hook_add_GenerateMeshOverride { static constexpr ::std::uintptr_t rva = 0x20ED0B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_GenerateMeshOverride"; using Fn = Fn_add_GenerateMeshOverride; };
    ::System::Void add_GenerateMeshOverride(::Spine::Unity::SkeletonRenderer__InstructionDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_ADD_GENERATEMESHOVERRIDE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonRenderer__InstructionDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_ADD_GENERATEMESHOVERRIDE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_GenerateMeshOverride = ::System::Void (*)(void*, ::Spine::Unity::SkeletonRenderer__InstructionDelegate*, const ::MethodInfo*);
    struct Hook_remove_GenerateMeshOverride { static constexpr ::std::uintptr_t rva = 0x20ED0040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_GenerateMeshOverride"; using Fn = Fn_remove_GenerateMeshOverride; };
    ::System::Void remove_GenerateMeshOverride(::Spine::Unity::SkeletonRenderer__InstructionDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_REMOVE_GENERATEMESHOVERRIDE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonRenderer__InstructionDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_REMOVE_GENERATEMESHOVERRIDE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnPostProcessVertices = ::System::Void (*)(void*, ::Spine::Unity::MeshGeneratorDelegate*, const ::MethodInfo*);
    struct Hook_add_OnPostProcessVertices { static constexpr ::std::uintptr_t rva = 0x20ED1370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnPostProcessVertices"; using Fn = Fn_add_OnPostProcessVertices; };
    ::System::Void add_OnPostProcessVertices(::Spine::Unity::MeshGeneratorDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_ADD_ONPOSTPROCESSVERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::MeshGeneratorDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_ADD_ONPOSTPROCESSVERTICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnPostProcessVertices = ::System::Void (*)(void*, ::Spine::Unity::MeshGeneratorDelegate*, const ::MethodInfo*);
    struct Hook_remove_OnPostProcessVertices { static constexpr ::std::uintptr_t rva = 0x20ED13D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnPostProcessVertices"; using Fn = Fn_remove_OnPostProcessVertices; };
    ::System::Void remove_OnPostProcessVertices(::Spine::Unity::MeshGeneratorDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_REMOVE_ONPOSTPROCESSVERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::MeshGeneratorDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_REMOVE_ONPOSTPROCESSVERTICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CustomMaterialOverride = ::Il2CppDictionary<::UnityEngine::Material*, ::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomMaterialOverride { static constexpr ::std::uintptr_t rva = 0x20ED1430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomMaterialOverride"; using Fn = Fn_get_CustomMaterialOverride; };
    ::Il2CppDictionary<::UnityEngine::Material*, ::UnityEngine::Material*>* get_CustomMaterialOverride(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_GET_CUSTOMMATERIALOVERRIDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::UnityEngine::Material*, ::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_GET_CUSTOMMATERIALOVERRIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CustomSlotMaterials = ::Il2CppDictionary<::Spine::Slot*, ::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomSlotMaterials { static constexpr ::std::uintptr_t rva = 0x20ED1440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomSlotMaterials"; using Fn = Fn_get_CustomSlotMaterials; };
    ::Il2CppDictionary<::Spine::Slot*, ::UnityEngine::Material*>* get_CustomSlotMaterials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_GET_CUSTOMSLOTMATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::Spine::Slot*, ::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_GET_CUSTOMSLOTMATERIALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Skeleton = ::Spine::Skeleton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Skeleton { static constexpr ::std::uintptr_t rva = 0x20EBB4D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Skeleton"; using Fn = Fn_get_Skeleton; };
    ::Spine::Skeleton* get_Skeleton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_GET_SKELETON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Skeleton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_GET_SKELETON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Spine::Skeleton* CallVirtual_get_Skeleton() {
        return ::unitysdk::invoke_virtual<::Spine::Skeleton*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_add_OnRebuild = ::System::Void (*)(void*, ::Spine::Unity::SkeletonRenderer__SkeletonRendererDelegate*, const ::MethodInfo*);
    struct Hook_add_OnRebuild { static constexpr ::std::uintptr_t rva = 0x20EAC730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnRebuild"; using Fn = Fn_add_OnRebuild; };
    ::System::Void add_OnRebuild(::Spine::Unity::SkeletonRenderer__SkeletonRendererDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_ADD_ONREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonRenderer__SkeletonRendererDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_ADD_ONREBUILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnRebuild = ::System::Void (*)(void*, ::Spine::Unity::SkeletonRenderer__SkeletonRendererDelegate*, const ::MethodInfo*);
    struct Hook_remove_OnRebuild { static constexpr ::std::uintptr_t rva = 0x20EAC6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnRebuild"; using Fn = Fn_remove_OnRebuild; };
    ::System::Void remove_OnRebuild(::Spine::Unity::SkeletonRenderer__SkeletonRendererDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_REMOVE_ONREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonRenderer__SkeletonRendererDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_REMOVE_ONREBUILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnMeshAndMaterialsUpdated = ::System::Void (*)(void*, ::Spine::Unity::SkeletonRenderer__SkeletonRendererDelegate*, const ::MethodInfo*);
    struct Hook_add_OnMeshAndMaterialsUpdated { static constexpr ::std::uintptr_t rva = 0x20ED1450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnMeshAndMaterialsUpdated"; using Fn = Fn_add_OnMeshAndMaterialsUpdated; };
    ::System::Void add_OnMeshAndMaterialsUpdated(::Spine::Unity::SkeletonRenderer__SkeletonRendererDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_ADD_ONMESHANDMATERIALSUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonRenderer__SkeletonRendererDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_ADD_ONMESHANDMATERIALSUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnMeshAndMaterialsUpdated = ::System::Void (*)(void*, ::Spine::Unity::SkeletonRenderer__SkeletonRendererDelegate*, const ::MethodInfo*);
    struct Hook_remove_OnMeshAndMaterialsUpdated { static constexpr ::std::uintptr_t rva = 0x20ED14D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnMeshAndMaterialsUpdated"; using Fn = Fn_remove_OnMeshAndMaterialsUpdated; };
    ::System::Void remove_OnMeshAndMaterialsUpdated(::Spine::Unity::SkeletonRenderer__SkeletonRendererDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_REMOVE_ONMESHANDMATERIALSUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonRenderer__SkeletonRendererDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_REMOVE_ONMESHANDMATERIALSUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkeletonDataAsset = ::Spine::Unity::SkeletonDataAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkeletonDataAsset { static constexpr ::std::uintptr_t rva = 0x20ED1550u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_SkeletonDataAsset"; using Fn = Fn_get_SkeletonDataAsset; };
    ::Spine::Unity::SkeletonDataAsset* get_SkeletonDataAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_GET_SKELETONDATAASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::SkeletonDataAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_GET_SKELETONDATAASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Spine::Unity::SkeletonDataAsset* CallVirtual_get_SkeletonDataAsset() {
        return ::unitysdk::invoke_virtual<::Spine::Unity::SkeletonDataAsset*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_SetMeshSettings = ::System::Void (*)(void*, ::Spine::Unity::MeshGenerator__Settings, const ::MethodInfo*);
    struct Hook_SetMeshSettings { static constexpr ::std::uintptr_t rva = 0x20ED1560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMeshSettings"; using Fn = Fn_SetMeshSettings; };
    ::System::Void SetMeshSettings(::Spine::Unity::MeshGenerator__Settings a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_SETMESHSETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::MeshGenerator__Settings, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_SETMESHSETTINGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x20ED15C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x20ED1650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x20ED16F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearState { static constexpr ::std::uintptr_t rva = 0x20EBCE50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ClearState"; using Fn = Fn_ClearState; };
    ::System::Void ClearState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_CLEARSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_CLEARSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearState() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_EnsureMeshGeneratorCapacity = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EnsureMeshGeneratorCapacity { static constexpr ::std::uintptr_t rva = 0x20ED1720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureMeshGeneratorCapacity"; using Fn = Fn_EnsureMeshGeneratorCapacity; };
    ::System::Void EnsureMeshGeneratorCapacity(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_ENSUREMESHGENERATORCAPACITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_ENSUREMESHGENERATORCAPACITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x20EBCF50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_INITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize(::System::Boolean a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x20EBD890u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LateUpdateMesh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdateMesh { static constexpr ::std::uintptr_t rva = 0x20ED1750u; static constexpr int slot = 11; static constexpr ::std::string_view name = "LateUpdateMesh"; using Fn = Fn_LateUpdateMesh; };
    ::System::Void LateUpdateMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_LATEUPDATEMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_LATEUPDATEMESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdateMesh() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnBecameVisible = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBecameVisible { static constexpr ::std::uintptr_t rva = 0x20ED2720u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnBecameVisible"; using Fn = Fn_OnBecameVisible; };
    ::System::Void OnBecameVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_ONBECAMEVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_ONBECAMEVISIBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBecameVisible() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OnBecameInvisible = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBecameInvisible { static constexpr ::std::uintptr_t rva = 0x20ED27C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBecameInvisible"; using Fn = Fn_OnBecameInvisible; };
    ::System::Void OnBecameInvisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_ONBECAMEINVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_ONBECAMEINVISIBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FindAndApplySeparatorSlots = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FindAndApplySeparatorSlots { static constexpr ::std::uintptr_t rva = 0x20ED27D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindAndApplySeparatorSlots"; using Fn = Fn_FindAndApplySeparatorSlots; };
    ::System::Void FindAndApplySeparatorSlots(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_FINDANDAPPLYSEPARATORSLOTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_FINDANDAPPLYSEPARATORSLOTS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FindAndApplySeparatorSlots_2 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FindAndApplySeparatorSlots_2 { static constexpr ::std::uintptr_t rva = 0x20ED28C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindAndApplySeparatorSlots"; using Fn = Fn_FindAndApplySeparatorSlots_2; };
    ::System::Void FindAndApplySeparatorSlots_2(::Il2CppObject* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_FINDANDAPPLYSEPARATORSLOTS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_FINDANDAPPLYSEPARATORSLOTS_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ReapplySeparatorSlotNames = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReapplySeparatorSlotNames { static constexpr ::std::uintptr_t rva = 0x20ED2D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReapplySeparatorSlotNames"; using Fn = Fn_ReapplySeparatorSlotNames; };
    ::System::Void ReapplySeparatorSlotNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_REAPPLYSEPARATORSLOTNAMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_REAPPLYSEPARATORSLOTNAMES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AssignSpriteMaskMaterials = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AssignSpriteMaskMaterials { static constexpr ::std::uintptr_t rva = 0x20ED2310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AssignSpriteMaskMaterials"; using Fn = Fn_AssignSpriteMaskMaterials; };
    ::System::Void AssignSpriteMaskMaterials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_ASSIGNSPRITEMASKMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_ASSIGNSPRITEMASKMATERIALS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitSpriteMaskMaterialsInsideMask = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_InitSpriteMaskMaterialsInsideMask { static constexpr ::std::uintptr_t rva = 0x20ED2EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitSpriteMaskMaterialsInsideMask"; using Fn = Fn_InitSpriteMaskMaterialsInsideMask; };
    ::System::Boolean InitSpriteMaskMaterialsInsideMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_INITSPRITEMASKMATERIALSINSIDEMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_INITSPRITEMASKMATERIALSINSIDEMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InitSpriteMaskMaterialsOutsideMask = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_InitSpriteMaskMaterialsOutsideMask { static constexpr ::std::uintptr_t rva = 0x20ED2EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitSpriteMaskMaterialsOutsideMask"; using Fn = Fn_InitSpriteMaskMaterialsOutsideMask; };
    ::System::Boolean InitSpriteMaskMaterialsOutsideMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_INITSPRITEMASKMATERIALSOUTSIDEMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_INITSPRITEMASKMATERIALSOUTSIDEMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InitSpriteMaskMaterialsForMaskType = ::System::Boolean (*)(void*, ::UnityEngine::Rendering::CompareFunction, ::Il2CppArray<::UnityEngine::Material*>**, const ::MethodInfo*);
    struct Hook_InitSpriteMaskMaterialsForMaskType { static constexpr ::std::uintptr_t rva = 0x20ED2F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitSpriteMaskMaterialsForMaskType"; using Fn = Fn_InitSpriteMaskMaterialsForMaskType; };
    ::System::Boolean InitSpriteMaskMaterialsForMaskType(::UnityEngine::Rendering::CompareFunction a1, ::Il2CppArray<::UnityEngine::Material*>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_INITSPRITEMASKMATERIALSFORMASKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rendering::CompareFunction, ::Il2CppArray<::UnityEngine::Material*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_INITSPRITEMASKMATERIALSFORMASKTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetMaterialSettingsToFixDrawOrder = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetMaterialSettingsToFixDrawOrder { static constexpr ::std::uintptr_t rva = 0x20ED24E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaterialSettingsToFixDrawOrder"; using Fn = Fn_SetMaterialSettingsToFixDrawOrder; };
    ::System::Void SetMaterialSettingsToFixDrawOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_SETMATERIALSETTINGSTOFIXDRAWORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_SETMATERIALSETTINGSTOFIXDRAWORDER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonRenderer) == 0xE0, "SkeletonRenderer size mismatch");
static_assert(offsetof(SkeletonRenderer, skeletonDataAsset) == 0x18, "SkeletonRenderer.skeletonDataAsset offset mismatch");
static_assert(offsetof(SkeletonRenderer, initialSkinName) == 0x20, "SkeletonRenderer.initialSkinName offset mismatch");
static_assert(offsetof(SkeletonRenderer, initialFlipX) == 0x28, "SkeletonRenderer.initialFlipX offset mismatch");
static_assert(offsetof(SkeletonRenderer, initialFlipY) == 0x29, "SkeletonRenderer.initialFlipY offset mismatch");
static_assert(offsetof(SkeletonRenderer, updateMode) == 0x2C, "SkeletonRenderer.updateMode offset mismatch");
static_assert(offsetof(SkeletonRenderer, updateWhenInvisible) == 0x30, "SkeletonRenderer.updateWhenInvisible offset mismatch");
static_assert(offsetof(SkeletonRenderer, separatorSlotNames) == 0x38, "SkeletonRenderer.separatorSlotNames offset mismatch");
static_assert(offsetof(SkeletonRenderer, separatorSlots) == 0x40, "SkeletonRenderer.separatorSlots offset mismatch");
static_assert(offsetof(SkeletonRenderer, zSpacing) == 0x48, "SkeletonRenderer.zSpacing offset mismatch");
static_assert(offsetof(SkeletonRenderer, useClipping) == 0x4C, "SkeletonRenderer.useClipping offset mismatch");
static_assert(offsetof(SkeletonRenderer, immutableTriangles) == 0x4D, "SkeletonRenderer.immutableTriangles offset mismatch");
static_assert(offsetof(SkeletonRenderer, pmaVertexColors) == 0x4E, "SkeletonRenderer.pmaVertexColors offset mismatch");
static_assert(offsetof(SkeletonRenderer, clearStateOnDisable) == 0x4F, "SkeletonRenderer.clearStateOnDisable offset mismatch");
static_assert(offsetof(SkeletonRenderer, tintBlack) == 0x50, "SkeletonRenderer.tintBlack offset mismatch");
static_assert(offsetof(SkeletonRenderer, singleSubmesh) == 0x51, "SkeletonRenderer.singleSubmesh offset mismatch");
static_assert(offsetof(SkeletonRenderer, fixDrawOrder) == 0x52, "SkeletonRenderer.fixDrawOrder offset mismatch");
static_assert(offsetof(SkeletonRenderer, addNormals) == 0x53, "SkeletonRenderer.addNormals offset mismatch");
static_assert(offsetof(SkeletonRenderer, calculateTangents) == 0x54, "SkeletonRenderer.calculateTangents offset mismatch");
static_assert(offsetof(SkeletonRenderer, maskInteraction) == 0x58, "SkeletonRenderer.maskInteraction offset mismatch");
static_assert(offsetof(SkeletonRenderer, maskMaterials) == 0x60, "SkeletonRenderer.maskMaterials offset mismatch");
static_assert(offsetof(SkeletonRenderer, disableRenderingOnOverride) == 0x68, "SkeletonRenderer.disableRenderingOnOverride offset mismatch");
static_assert(offsetof(SkeletonRenderer, generateMeshOverride) == 0x70, "SkeletonRenderer.generateMeshOverride offset mismatch");
static_assert(offsetof(SkeletonRenderer, OnPostProcessVertices) == 0x78, "SkeletonRenderer.OnPostProcessVertices offset mismatch");
static_assert(offsetof(SkeletonRenderer, customMaterialOverride) == 0x80, "SkeletonRenderer.customMaterialOverride offset mismatch");
static_assert(offsetof(SkeletonRenderer, customSlotMaterials) == 0x88, "SkeletonRenderer.customSlotMaterials offset mismatch");
static_assert(offsetof(SkeletonRenderer, currentInstructions) == 0x90, "SkeletonRenderer.currentInstructions offset mismatch");
static_assert(offsetof(SkeletonRenderer, meshGenerator) == 0x98, "SkeletonRenderer.meshGenerator offset mismatch");
static_assert(offsetof(SkeletonRenderer, rendererBuffers) == 0xA0, "SkeletonRenderer.rendererBuffers offset mismatch");
static_assert(offsetof(SkeletonRenderer, meshRenderer) == 0xA8, "SkeletonRenderer.meshRenderer offset mismatch");
static_assert(offsetof(SkeletonRenderer, meshFilter) == 0xB0, "SkeletonRenderer.meshFilter offset mismatch");
static_assert(offsetof(SkeletonRenderer, valid) == 0xB8, "SkeletonRenderer.valid offset mismatch");
static_assert(offsetof(SkeletonRenderer, skeleton) == 0xC0, "SkeletonRenderer.skeleton offset mismatch");
static_assert(offsetof(SkeletonRenderer, OnRebuild) == 0xC8, "SkeletonRenderer.OnRebuild offset mismatch");
static_assert(offsetof(SkeletonRenderer, OnMeshAndMaterialsUpdated) == 0xD0, "SkeletonRenderer.OnMeshAndMaterialsUpdated offset mismatch");
static_assert(offsetof(SkeletonRenderer, reusedPropertyBlock) == 0xD8, "SkeletonRenderer.reusedPropertyBlock offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
