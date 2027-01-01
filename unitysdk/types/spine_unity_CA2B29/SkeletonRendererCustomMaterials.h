#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define SPINE_UNITY_SKELETONRENDERERCUSTOMMATERIALS_CTOR_OFFSET UNITYSDK_OFFSET(0x20ED3F60)
#define SPINE_UNITY_SKELETONRENDERERCUSTOMMATERIALS_SETCUSTOMSLOTMATERIALS_OFFSET UNITYSDK_OFFSET(0x20ED33B0)
#define SPINE_UNITY_SKELETONRENDERERCUSTOMMATERIALS_REMOVECUSTOMSLOTMATERIALS_OFFSET UNITYSDK_OFFSET(0x20ED35C0)
#define SPINE_UNITY_SKELETONRENDERERCUSTOMMATERIALS_SETCUSTOMMATERIALOVERRIDES_OFFSET UNITYSDK_OFFSET(0x20ED3870)
#define SPINE_UNITY_SKELETONRENDERERCUSTOMMATERIALS_REMOVECUSTOMMATERIALOVERRIDES_OFFSET UNITYSDK_OFFSET(0x20ED3A30)
#define SPINE_UNITY_SKELETONRENDERERCUSTOMMATERIALS_ONENABLE_OFFSET UNITYSDK_OFFSET(0x20ED3CB0)
#define SPINE_UNITY_SKELETONRENDERERCUSTOMMATERIALS_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x20ED3E90)

namespace Spine::Unity {
namespace offsets {
struct SkeletonRendererCustomMaterials_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46956u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_skeletonRenderer = 0x18u;
    static constexpr ::std::size_t kField_customSlotMaterials = 0x20u;
    static constexpr ::std::size_t kField_customMaterialOverrides = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20ED3F60u;
    static constexpr ::std::uintptr_t kRva_SetCustomSlotMaterials = 0x20ED33B0u;
    static constexpr ::std::uintptr_t kRva_RemoveCustomSlotMaterials = 0x20ED35C0u;
    static constexpr ::std::uintptr_t kRva_SetCustomMaterialOverrides = 0x20ED3870u;
    static constexpr ::std::uintptr_t kRva_RemoveCustomMaterialOverrides = 0x20ED3A30u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x20ED3CB0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x20ED3E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonRendererCustomMaterials_TypeDefinitionIndex = 46956u;
#pragma pack(push, 1)
class SkeletonRendererCustomMaterials : public ::UnityEngine::MonoBehaviour {
public:
    using SlotMaterialOverride = ::Spine::Unity::SkeletonRendererCustomMaterials__SlotMaterialOverride;
    using AtlasMaterialOverride = ::Spine::Unity::SkeletonRendererCustomMaterials__AtlasMaterialOverride;
    ::Spine::Unity::SkeletonRenderer* skeletonRenderer; // 0x18
    ::Il2CppList<::Spine::Unity::SkeletonRendererCustomMaterials__SlotMaterialOverride>* customSlotMaterials; // 0x20
    ::Il2CppList<::Spine::Unity::SkeletonRendererCustomMaterials__AtlasMaterialOverride>* customMaterialOverrides; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20ED3F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERERCUSTOMMATERIALS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERERCUSTOMMATERIALS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCustomSlotMaterials = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetCustomSlotMaterials { static constexpr ::std::uintptr_t rva = 0x20ED33B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCustomSlotMaterials"; using Fn = Fn_SetCustomSlotMaterials; };
    ::System::Void SetCustomSlotMaterials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERERCUSTOMMATERIALS_SETCUSTOMSLOTMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERERCUSTOMMATERIALS_SETCUSTOMSLOTMATERIALS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveCustomSlotMaterials = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveCustomSlotMaterials { static constexpr ::std::uintptr_t rva = 0x20ED35C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveCustomSlotMaterials"; using Fn = Fn_RemoveCustomSlotMaterials; };
    ::System::Void RemoveCustomSlotMaterials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERERCUSTOMMATERIALS_REMOVECUSTOMSLOTMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERERCUSTOMMATERIALS_REMOVECUSTOMSLOTMATERIALS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCustomMaterialOverrides = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetCustomMaterialOverrides { static constexpr ::std::uintptr_t rva = 0x20ED3870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCustomMaterialOverrides"; using Fn = Fn_SetCustomMaterialOverrides; };
    ::System::Void SetCustomMaterialOverrides(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERERCUSTOMMATERIALS_SETCUSTOMMATERIALOVERRIDES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERERCUSTOMMATERIALS_SETCUSTOMMATERIALOVERRIDES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveCustomMaterialOverrides = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveCustomMaterialOverrides { static constexpr ::std::uintptr_t rva = 0x20ED3A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveCustomMaterialOverrides"; using Fn = Fn_RemoveCustomMaterialOverrides; };
    ::System::Void RemoveCustomMaterialOverrides(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERERCUSTOMMATERIALS_REMOVECUSTOMMATERIALOVERRIDES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERERCUSTOMMATERIALS_REMOVECUSTOMMATERIALOVERRIDES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x20ED3CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERERCUSTOMMATERIALS_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERERCUSTOMMATERIALS_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x20ED3E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERERCUSTOMMATERIALS_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERERCUSTOMMATERIALS_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonRendererCustomMaterials) == 0x30, "SkeletonRendererCustomMaterials size mismatch");
static_assert(offsetof(SkeletonRendererCustomMaterials, skeletonRenderer) == 0x18, "SkeletonRendererCustomMaterials.skeletonRenderer offset mismatch");
static_assert(offsetof(SkeletonRendererCustomMaterials, customSlotMaterials) == 0x20, "SkeletonRendererCustomMaterials.customSlotMaterials offset mismatch");
static_assert(offsetof(SkeletonRendererCustomMaterials, customMaterialOverrides) == 0x28, "SkeletonRendererCustomMaterials.customMaterialOverrides offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
