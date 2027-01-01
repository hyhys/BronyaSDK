#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define SPINE_UNITY_SKELETONGRAPHICCUSTOMMATERIALS_CTOR_OFFSET UNITYSDK_OFFSET(0x20EC7970)
#define SPINE_UNITY_SKELETONGRAPHICCUSTOMMATERIALS_SETCUSTOMMATERIALOVERRIDES_OFFSET UNITYSDK_OFFSET(0x20EC6EB0)
#define SPINE_UNITY_SKELETONGRAPHICCUSTOMMATERIALS_REMOVECUSTOMMATERIALOVERRIDES_OFFSET UNITYSDK_OFFSET(0x20EC7070)
#define SPINE_UNITY_SKELETONGRAPHICCUSTOMMATERIALS_SETCUSTOMTEXTUREOVERRIDES_OFFSET UNITYSDK_OFFSET(0x20EC72F0)
#define SPINE_UNITY_SKELETONGRAPHICCUSTOMMATERIALS_REMOVECUSTOMTEXTUREOVERRIDES_OFFSET UNITYSDK_OFFSET(0x20EC74B0)
#define SPINE_UNITY_SKELETONGRAPHICCUSTOMMATERIALS_ONENABLE_OFFSET UNITYSDK_OFFSET(0x20EC7730)
#define SPINE_UNITY_SKELETONGRAPHICCUSTOMMATERIALS_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x20EC78A0)

namespace Spine::Unity {
namespace offsets {
struct SkeletonGraphicCustomMaterials_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46953u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_skeletonGraphic = 0x18u;
    static constexpr ::std::size_t kField_customMaterialOverrides = 0x20u;
    static constexpr ::std::size_t kField_customTextureOverrides = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EC7970u;
    static constexpr ::std::uintptr_t kRva_SetCustomMaterialOverrides = 0x20EC6EB0u;
    static constexpr ::std::uintptr_t kRva_RemoveCustomMaterialOverrides = 0x20EC7070u;
    static constexpr ::std::uintptr_t kRva_SetCustomTextureOverrides = 0x20EC72F0u;
    static constexpr ::std::uintptr_t kRva_RemoveCustomTextureOverrides = 0x20EC74B0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x20EC7730u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x20EC78A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonGraphicCustomMaterials_TypeDefinitionIndex = 46953u;
#pragma pack(push, 1)
class SkeletonGraphicCustomMaterials : public ::UnityEngine::MonoBehaviour {
public:
    using AtlasMaterialOverride = ::Spine::Unity::SkeletonGraphicCustomMaterials__AtlasMaterialOverride;
    using AtlasTextureOverride = ::Spine::Unity::SkeletonGraphicCustomMaterials__AtlasTextureOverride;
    ::Spine::Unity::SkeletonGraphic* skeletonGraphic; // 0x18
    ::Il2CppList<::Spine::Unity::SkeletonGraphicCustomMaterials__AtlasMaterialOverride>* customMaterialOverrides; // 0x20
    ::Il2CppList<::Spine::Unity::SkeletonGraphicCustomMaterials__AtlasTextureOverride>* customTextureOverrides; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EC7970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHICCUSTOMMATERIALS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHICCUSTOMMATERIALS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCustomMaterialOverrides = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetCustomMaterialOverrides { static constexpr ::std::uintptr_t rva = 0x20EC6EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCustomMaterialOverrides"; using Fn = Fn_SetCustomMaterialOverrides; };
    ::System::Void SetCustomMaterialOverrides(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHICCUSTOMMATERIALS_SETCUSTOMMATERIALOVERRIDES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHICCUSTOMMATERIALS_SETCUSTOMMATERIALOVERRIDES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveCustomMaterialOverrides = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveCustomMaterialOverrides { static constexpr ::std::uintptr_t rva = 0x20EC7070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveCustomMaterialOverrides"; using Fn = Fn_RemoveCustomMaterialOverrides; };
    ::System::Void RemoveCustomMaterialOverrides(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHICCUSTOMMATERIALS_REMOVECUSTOMMATERIALOVERRIDES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHICCUSTOMMATERIALS_REMOVECUSTOMMATERIALOVERRIDES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCustomTextureOverrides = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetCustomTextureOverrides { static constexpr ::std::uintptr_t rva = 0x20EC72F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCustomTextureOverrides"; using Fn = Fn_SetCustomTextureOverrides; };
    ::System::Void SetCustomTextureOverrides(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHICCUSTOMMATERIALS_SETCUSTOMTEXTUREOVERRIDES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHICCUSTOMMATERIALS_SETCUSTOMTEXTUREOVERRIDES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveCustomTextureOverrides = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveCustomTextureOverrides { static constexpr ::std::uintptr_t rva = 0x20EC74B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveCustomTextureOverrides"; using Fn = Fn_RemoveCustomTextureOverrides; };
    ::System::Void RemoveCustomTextureOverrides(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHICCUSTOMMATERIALS_REMOVECUSTOMTEXTUREOVERRIDES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHICCUSTOMMATERIALS_REMOVECUSTOMTEXTUREOVERRIDES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x20EC7730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHICCUSTOMMATERIALS_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHICCUSTOMMATERIALS_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x20EC78A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHICCUSTOMMATERIALS_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHICCUSTOMMATERIALS_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonGraphicCustomMaterials) == 0x30, "SkeletonGraphicCustomMaterials size mismatch");
static_assert(offsetof(SkeletonGraphicCustomMaterials, skeletonGraphic) == 0x18, "SkeletonGraphicCustomMaterials.skeletonGraphic offset mismatch");
static_assert(offsetof(SkeletonGraphicCustomMaterials, customMaterialOverrides) == 0x20, "SkeletonGraphicCustomMaterials.customMaterialOverrides offset mismatch");
static_assert(offsetof(SkeletonGraphicCustomMaterials, customTextureOverrides) == 0x28, "SkeletonGraphicCustomMaterials.customTextureOverrides offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
