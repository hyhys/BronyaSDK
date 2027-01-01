#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_UNITY_BLENDMODEMATERIALS_CTOR_OFFSET UNITYSDK_OFFSET(0x20EAB4E0)
#define SPINE_UNITY_BLENDMODEMATERIALS_GET_REQUIRESBLENDMODEMATERIALS_OFFSET UNITYSDK_OFFSET(0x20EAA4D0)
#define SPINE_UNITY_BLENDMODEMATERIALS_SET_REQUIRESBLENDMODEMATERIALS_OFFSET UNITYSDK_OFFSET(0x20EAA4E0)
#define SPINE_UNITY_BLENDMODEMATERIALS_BLENDMODEFORMATERIAL_OFFSET UNITYSDK_OFFSET(0x20EAA4F0)
#define SPINE_UNITY_BLENDMODEMATERIALS_APPLYMATERIALS_OFFSET UNITYSDK_OFFSET(0x20EAA8E0)
#define SPINE_UNITY_BLENDMODEMATERIALS_CLONEATLASREGIONWITHMATERIAL_OFFSET UNITYSDK_OFFSET(0x20EAB300)

namespace Spine::Unity {
namespace offsets {
struct BlendModeMaterials_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46901u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_requiresBlendModeMaterials = 0x10u;
    static constexpr ::std::size_t kField_applyAdditiveMaterial = 0x11u;
    static constexpr ::std::size_t kField_additiveMaterials = 0x18u;
    static constexpr ::std::size_t kField_multiplyMaterials = 0x20u;
    static constexpr ::std::size_t kField_screenMaterials = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EAB4E0u;
    static constexpr ::std::uintptr_t kRva_get_RequiresBlendModeMaterials = 0x20EAA4D0u;
    static constexpr ::std::uintptr_t kRva_set_RequiresBlendModeMaterials = 0x20EAA4E0u;
    static constexpr ::std::uintptr_t kRva_BlendModeForMaterial = 0x20EAA4F0u;
    static constexpr ::std::uintptr_t kRva_ApplyMaterials = 0x20EAA8E0u;
    static constexpr ::std::uintptr_t kRva_CloneAtlasRegionWithMaterial = 0x20EAB300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlendModeMaterials_TypeDefinitionIndex = 46901u;
#pragma pack(push, 1)
class BlendModeMaterials : public ::Il2CppObject {
public:
    using ReplacementMaterial = ::Spine::Unity::BlendModeMaterials__ReplacementMaterial;
    ::System::Boolean requiresBlendModeMaterials; // 0x10
    ::System::Boolean applyAdditiveMaterial; // 0x11
    ::std::uint8_t _pad_0x12[0x6];
    ::Il2CppList<::Spine::Unity::BlendModeMaterials__ReplacementMaterial*>* additiveMaterials; // 0x18
    ::Il2CppList<::Spine::Unity::BlendModeMaterials__ReplacementMaterial*>* multiplyMaterials; // 0x20
    ::Il2CppList<::Spine::Unity::BlendModeMaterials__ReplacementMaterial*>* screenMaterials; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EAB4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BLENDMODEMATERIALS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BLENDMODEMATERIALS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RequiresBlendModeMaterials = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequiresBlendModeMaterials { static constexpr ::std::uintptr_t rva = 0x20EAA4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequiresBlendModeMaterials"; using Fn = Fn_get_RequiresBlendModeMaterials; };
    ::System::Boolean get_RequiresBlendModeMaterials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BLENDMODEMATERIALS_GET_REQUIRESBLENDMODEMATERIALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BLENDMODEMATERIALS_GET_REQUIRESBLENDMODEMATERIALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RequiresBlendModeMaterials = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_RequiresBlendModeMaterials { static constexpr ::std::uintptr_t rva = 0x20EAA4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RequiresBlendModeMaterials"; using Fn = Fn_set_RequiresBlendModeMaterials; };
    ::System::Void set_RequiresBlendModeMaterials(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BLENDMODEMATERIALS_SET_REQUIRESBLENDMODEMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BLENDMODEMATERIALS_SET_REQUIRESBLENDMODEMATERIALS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BlendModeForMaterial = ::Spine::BlendMode (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_BlendModeForMaterial { static constexpr ::std::uintptr_t rva = 0x20EAA4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlendModeForMaterial"; using Fn = Fn_BlendModeForMaterial; };
    ::Spine::BlendMode BlendModeForMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BLENDMODEMATERIALS_BLENDMODEFORMATERIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Spine::BlendMode (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BLENDMODEMATERIALS_BLENDMODEFORMATERIAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ApplyMaterials = ::System::Void (*)(void*, ::Spine::SkeletonData*, const ::MethodInfo*);
    struct Hook_ApplyMaterials { static constexpr ::std::uintptr_t rva = 0x20EAA8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyMaterials"; using Fn = Fn_ApplyMaterials; };
    ::System::Void ApplyMaterials(::Spine::SkeletonData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BLENDMODEMATERIALS_APPLYMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::SkeletonData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BLENDMODEMATERIALS_APPLYMATERIALS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CloneAtlasRegionWithMaterial = ::Spine::AtlasRegion* (*)(void*, ::Spine::AtlasRegion*, ::Il2CppList<::Spine::Unity::BlendModeMaterials__ReplacementMaterial*>*, const ::MethodInfo*);
    struct Hook_CloneAtlasRegionWithMaterial { static constexpr ::std::uintptr_t rva = 0x20EAB300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloneAtlasRegionWithMaterial"; using Fn = Fn_CloneAtlasRegionWithMaterial; };
    ::Spine::AtlasRegion* CloneAtlasRegionWithMaterial(::Spine::AtlasRegion* a1, ::Il2CppList<::Spine::Unity::BlendModeMaterials__ReplacementMaterial*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BLENDMODEMATERIALS_CLONEATLASREGIONWITHMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::AtlasRegion* (*)(void*, ::Spine::AtlasRegion*, ::Il2CppList<::Spine::Unity::BlendModeMaterials__ReplacementMaterial*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BLENDMODEMATERIALS_CLONEATLASREGIONWITHMATERIAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlendModeMaterials) == 0x30, "BlendModeMaterials size mismatch");
static_assert(offsetof(BlendModeMaterials, requiresBlendModeMaterials) == 0x10, "BlendModeMaterials.requiresBlendModeMaterials offset mismatch");
static_assert(offsetof(BlendModeMaterials, applyAdditiveMaterial) == 0x11, "BlendModeMaterials.applyAdditiveMaterial offset mismatch");
static_assert(offsetof(BlendModeMaterials, additiveMaterials) == 0x18, "BlendModeMaterials.additiveMaterials offset mismatch");
static_assert(offsetof(BlendModeMaterials, multiplyMaterials) == 0x20, "BlendModeMaterials.multiplyMaterials offset mismatch");
static_assert(offsetof(BlendModeMaterials, screenMaterials) == 0x28, "BlendModeMaterials.screenMaterials offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
