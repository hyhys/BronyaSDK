#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_UNITY_SKELETONRENDERER_SPRITEMASKINTERACTIONMATERIALS_CTOR_OFFSET UNITYSDK_OFFSET(0x20ED22C0)
#define SPINE_UNITY_SKELETONRENDERER_SPRITEMASKINTERACTIONMATERIALS_GET_ANYMATERIALCREATED_OFFSET UNITYSDK_OFFSET(0x20ED2270)

namespace Spine::Unity {
namespace offsets {
struct SkeletonRenderer__SpriteMaskInteractionMaterials_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46949u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_materialsMaskDisabled = 0x10u;
    static constexpr ::std::size_t kField_materialsInsideMask = 0x18u;
    static constexpr ::std::size_t kField_materialsOutsideMask = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20ED22C0u;
    static constexpr ::std::uintptr_t kRva_get_AnyMaterialCreated = 0x20ED2270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonRenderer__SpriteMaskInteractionMaterials_TypeDefinitionIndex = 46949u;
#pragma pack(push, 1)
class SkeletonRenderer__SpriteMaskInteractionMaterials : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::Material*>* materialsMaskDisabled; // 0x10
    ::Il2CppArray<::UnityEngine::Material*>* materialsInsideMask; // 0x18
    ::Il2CppArray<::UnityEngine::Material*>* materialsOutsideMask; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20ED22C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_SPRITEMASKINTERACTIONMATERIALS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_SPRITEMASKINTERACTIONMATERIALS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnyMaterialCreated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnyMaterialCreated { static constexpr ::std::uintptr_t rva = 0x20ED2270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnyMaterialCreated"; using Fn = Fn_get_AnyMaterialCreated; };
    ::System::Boolean get_AnyMaterialCreated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_SPRITEMASKINTERACTIONMATERIALS_GET_ANYMATERIALCREATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_SPRITEMASKINTERACTIONMATERIALS_GET_ANYMATERIALCREATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonRenderer__SpriteMaskInteractionMaterials) == 0x28, "SkeletonRenderer__SpriteMaskInteractionMaterials size mismatch");
static_assert(offsetof(SkeletonRenderer__SpriteMaskInteractionMaterials, materialsMaskDisabled) == 0x10, "SkeletonRenderer__SpriteMaskInteractionMaterials.materialsMaskDisabled offset mismatch");
static_assert(offsetof(SkeletonRenderer__SpriteMaskInteractionMaterials, materialsInsideMask) == 0x18, "SkeletonRenderer__SpriteMaskInteractionMaterials.materialsInsideMask offset mismatch");
static_assert(offsetof(SkeletonRenderer__SpriteMaskInteractionMaterials, materialsOutsideMask) == 0x20, "SkeletonRenderer__SpriteMaskInteractionMaterials.materialsOutsideMask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
