#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oc/OctreeManager__LinkData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/la/LayerMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPGTOOLS_OCTREE_GENERATION_OCTREEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xFD4B680)
#define RPGTOOLS_OCTREE_GENERATION_OCTREEMANAGER_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xFD4A840)
#define RPGTOOLS_OCTREE_GENERATION_OCTREEMANAGER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xFD4A990)
#define RPGTOOLS_OCTREE_GENERATION_OCTREEMANAGER_BUILDOCTREE_OFFSET UNITYSDK_OFFSET(0xFD4AA70)
#define RPGTOOLS_OCTREE_GENERATION_OCTREEMANAGER_DISPOSETREE_OFFSET UNITYSDK_OFFSET(0xFD4AA10)
#define RPGTOOLS_OCTREE_GENERATION_OCTREEMANAGER_GET_TREE_OFFSET UNITYSDK_OFFSET(0xFD4B430)
#define RPGTOOLS_OCTREE_GENERATION_OCTREEMANAGER_BUILDNAVIGATIONPATH_OFFSET UNITYSDK_OFFSET(0xFD4B440)
#define RPGTOOLS_OCTREE_GENERATION_OCTREEMANAGER_BUILDOCTREE_B_11_0_OFFSET UNITYSDK_OFFSET(0xFD4B6E0)

namespace RPGTools::Octree::Generation {
namespace offsets {
struct OctreeManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50805u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShowDebugGizmos = 0x18u;
    static constexpr ::std::size_t kField_Origin = 0x20u;
    static constexpr ::std::size_t kField_Size = 0x28u;
    static constexpr ::std::size_t kField_MaxDepth = 0x2Cu;
    static constexpr ::std::size_t kField_LayerMask = 0x30u;
    static constexpr ::std::size_t kField_LinkDatas = 0x38u;
    static constexpr ::std::size_t kField_AreaDatas = 0x40u;
    static constexpr ::std::size_t kField_BuildData = 0x48u;
    static constexpr ::std::size_t kField_FBAGIJDJHIB = 0x50u;
    static constexpr ::std::size_t kField_Start = 0x58u;
    static constexpr ::std::size_t kField_End = 0x60u;
    static constexpr ::std::size_t kField_ANJPDCEFJDJ = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD4B680u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmosSelected = 0xFD4A840u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xFD4A990u;
    static constexpr ::std::uintptr_t kRva_BuildOctree = 0xFD4AA70u;
    static constexpr ::std::uintptr_t kRva_DisposeTree = 0xFD4AA10u;
    static constexpr ::std::uintptr_t kRva_get_Tree = 0xFD4B430u;
    static constexpr ::std::uintptr_t kRva_BuildNavigationPath = 0xFD4B440u;
    static constexpr ::std::uintptr_t kRva_m_BuildOctree_b_u_11_0 = 0xFD4B6E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OctreeManager_TypeDefinitionIndex = 50805u;
#pragma pack(push, 1)
class OctreeManager : public ::UnityEngine::MonoBehaviour {
public:
    using AreaData_Curve = ::RPGTools::Octree::Generation::OctreeManager__AreaData_Curve;
    using LinkData = ::RPGTools::Octree::Generation::OctreeManager__LinkData;
    using AreaData = ::RPGTools::Octree::Generation::OctreeManager__AreaData;
    ::System::Boolean ShowDebugGizmos; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::UnityEngine::Transform* Origin; // 0x20
    ::System::Single Size; // 0x28
    ::System::Int32 MaxDepth; // 0x2C
    ::UnityEngine::LayerMask LayerMask; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::Il2CppArray<::RPGTools::Octree::Generation::OctreeManager__LinkData>* LinkDatas; // 0x38
    ::Il2CppArray<::RPGTools::Octree::Generation::OctreeManager__AreaData*>* AreaDatas; // 0x40
    ::RPGTools::Octree::Generation::OctreeAsset* BuildData; // 0x48
    ::NGLFOJKOKBH* FBAGIJDJHIB; // 0x50
    ::UnityEngine::Transform* Start; // 0x58
    ::UnityEngine::Transform* End; // 0x60
    ::GPFEOAGPKIE* ANJPDCEFJDJ; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD4B680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_OCTREE_GENERATION_OCTREEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_OCTREE_GENERATION_OCTREEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmosSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmosSelected { static constexpr ::std::uintptr_t rva = 0xFD4A840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmosSelected"; using Fn = Fn_OnDrawGizmosSelected; };
    ::System::Void OnDrawGizmosSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_OCTREE_GENERATION_OCTREEMANAGER_ONDRAWGIZMOSSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_OCTREE_GENERATION_OCTREEMANAGER_ONDRAWGIZMOSSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xFD4A990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_OCTREE_GENERATION_OCTREEMANAGER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_OCTREE_GENERATION_OCTREEMANAGER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BuildOctree = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BuildOctree { static constexpr ::std::uintptr_t rva = 0xFD4AA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildOctree"; using Fn = Fn_BuildOctree; };
    ::System::Void BuildOctree(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_OCTREE_GENERATION_OCTREEMANAGER_BUILDOCTREE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_OCTREE_GENERATION_OCTREEMANAGER_BUILDOCTREE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DisposeTree = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposeTree { static constexpr ::std::uintptr_t rva = 0xFD4AA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisposeTree"; using Fn = Fn_DisposeTree; };
    ::System::Void DisposeTree(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_OCTREE_GENERATION_OCTREEMANAGER_DISPOSETREE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_OCTREE_GENERATION_OCTREEMANAGER_DISPOSETREE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Tree = ::NGLFOJKOKBH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tree { static constexpr ::std::uintptr_t rva = 0xFD4B430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tree"; using Fn = Fn_get_Tree; };
    ::NGLFOJKOKBH* get_Tree(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_OCTREE_GENERATION_OCTREEMANAGER_GET_TREE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NGLFOJKOKBH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_OCTREE_GENERATION_OCTREEMANAGER_GET_TREE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BuildNavigationPath = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BuildNavigationPath { static constexpr ::std::uintptr_t rva = 0xFD4B440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildNavigationPath"; using Fn = Fn_BuildNavigationPath; };
    ::System::Void BuildNavigationPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_OCTREE_GENERATION_OCTREEMANAGER_BUILDNAVIGATIONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_OCTREE_GENERATION_OCTREEMANAGER_BUILDNAVIGATIONPATH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildOctree_b_u_11_0 = ::RPGTools::Octree::Generation::OctreeLinkData* (*)(void*, ::RPGTools::Octree::Generation::OctreeManager__LinkData, const ::MethodInfo*);
    struct Hook_m_BuildOctree_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xFD4B6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildOctree>b__11_0"; using Fn = Fn_m_BuildOctree_b_u_11_0; };
    ::RPGTools::Octree::Generation::OctreeLinkData* m_BuildOctree_b_u_11_0(::RPGTools::Octree::Generation::OctreeManager__LinkData a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_OCTREE_GENERATION_OCTREEMANAGER_BUILDOCTREE_B_11_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Octree::Generation::OctreeLinkData* (*)(void*, ::RPGTools::Octree::Generation::OctreeManager__LinkData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_OCTREE_GENERATION_OCTREEMANAGER_BUILDOCTREE_B_11_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OctreeManager) == 0x70, "OctreeManager size mismatch");
static_assert(offsetof(OctreeManager, ShowDebugGizmos) == 0x18, "OctreeManager.ShowDebugGizmos offset mismatch");
static_assert(offsetof(OctreeManager, Origin) == 0x20, "OctreeManager.Origin offset mismatch");
static_assert(offsetof(OctreeManager, Size) == 0x28, "OctreeManager.Size offset mismatch");
static_assert(offsetof(OctreeManager, MaxDepth) == 0x2C, "OctreeManager.MaxDepth offset mismatch");
static_assert(offsetof(OctreeManager, LayerMask) == 0x30, "OctreeManager.LayerMask offset mismatch");
static_assert(offsetof(OctreeManager, LinkDatas) == 0x38, "OctreeManager.LinkDatas offset mismatch");
static_assert(offsetof(OctreeManager, AreaDatas) == 0x40, "OctreeManager.AreaDatas offset mismatch");
static_assert(offsetof(OctreeManager, BuildData) == 0x48, "OctreeManager.BuildData offset mismatch");
static_assert(offsetof(OctreeManager, FBAGIJDJHIB) == 0x50, "OctreeManager.FBAGIJDJHIB offset mismatch");
static_assert(offsetof(OctreeManager, Start) == 0x58, "OctreeManager.Start offset mismatch");
static_assert(offsetof(OctreeManager, End) == 0x60, "OctreeManager.End offset mismatch");
static_assert(offsetof(OctreeManager, ANJPDCEFJDJ) == 0x68, "OctreeManager.ANJPDCEFJDJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Octree::Generation
