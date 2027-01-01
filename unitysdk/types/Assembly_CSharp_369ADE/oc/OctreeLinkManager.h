#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPGTOOLS_OCTREE_GENERATION_OCTREELINKMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xFD4A980)
#define RPGTOOLS_OCTREE_GENERATION_OCTREELINKMANAGER_RELINK_OFFSET UNITYSDK_OFFSET(0xFD4A550)
#define RPGTOOLS_OCTREE_GENERATION_OCTREELINKMANAGER_UNLINK_OFFSET UNITYSDK_OFFSET(0xFD4A690)
#define RPGTOOLS_OCTREE_GENERATION_OCTREELINKMANAGER_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xFD4A6F0)
#define RPGTOOLS_OCTREE_GENERATION_OCTREELINKMANAGER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xFD4A8D0)
#define RPGTOOLS_OCTREE_GENERATION_OCTREELINKMANAGER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xFD4A910)

namespace RPGTools::Octree::Generation {
namespace offsets {
struct OctreeLinkManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50804u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Octrees = 0x18u;
    static constexpr ::std::size_t kField_Link = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD4A980u;
    static constexpr ::std::uintptr_t kRva_Relink = 0xFD4A550u;
    static constexpr ::std::uintptr_t kRva_Unlink = 0xFD4A690u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmosSelected = 0xFD4A6F0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xFD4A8D0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xFD4A910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OctreeLinkManager_TypeDefinitionIndex = 50804u;
#pragma pack(push, 1)
class OctreeLinkManager : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppArray<::RPGTools::Octree::Generation::OctreeManager*>* Octrees; // 0x18
    ::BLCMFPJDHCC* Link; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD4A980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_OCTREE_GENERATION_OCTREELINKMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_OCTREE_GENERATION_OCTREELINKMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Relink = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Relink { static constexpr ::std::uintptr_t rva = 0xFD4A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Relink"; using Fn = Fn_Relink; };
    ::System::Void Relink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_OCTREE_GENERATION_OCTREELINKMANAGER_RELINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_OCTREE_GENERATION_OCTREELINKMANAGER_RELINK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Unlink = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Unlink { static constexpr ::std::uintptr_t rva = 0xFD4A690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unlink"; using Fn = Fn_Unlink; };
    ::System::Void Unlink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_OCTREE_GENERATION_OCTREELINKMANAGER_UNLINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_OCTREE_GENERATION_OCTREELINKMANAGER_UNLINK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmosSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmosSelected { static constexpr ::std::uintptr_t rva = 0xFD4A6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmosSelected"; using Fn = Fn_OnDrawGizmosSelected; };
    ::System::Void OnDrawGizmosSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_OCTREE_GENERATION_OCTREELINKMANAGER_ONDRAWGIZMOSSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_OCTREE_GENERATION_OCTREELINKMANAGER_ONDRAWGIZMOSSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xFD4A8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_OCTREE_GENERATION_OCTREELINKMANAGER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_OCTREE_GENERATION_OCTREELINKMANAGER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xFD4A910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_OCTREE_GENERATION_OCTREELINKMANAGER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_OCTREE_GENERATION_OCTREELINKMANAGER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OctreeLinkManager) == 0x28, "OctreeLinkManager size mismatch");
static_assert(offsetof(OctreeLinkManager, Octrees) == 0x18, "OctreeLinkManager.Octrees offset mismatch");
static_assert(offsetof(OctreeLinkManager, Link) == 0x20, "OctreeLinkManager.Link offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Octree::Generation
