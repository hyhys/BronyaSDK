#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_unity_CA2B29/SkeletonDataModifierAsset.h"

#define SPINE_UNITY_BLENDMODEMATERIALSASSET_CTOR_OFFSET UNITYSDK_OFFSET(0x20EAC030)
#define SPINE_UNITY_BLENDMODEMATERIALSASSET_APPLY_OFFSET UNITYSDK_OFFSET(0x20EAB570)
#define SPINE_UNITY_BLENDMODEMATERIALSASSET_APPLYMATERIALS_OFFSET UNITYSDK_OFFSET(0x20EAB5A0)

namespace Spine::Unity {
namespace offsets {
struct BlendModeMaterialsAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46991u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_multiplyMaterialTemplate = 0x18u;
    static constexpr ::std::size_t kField_screenMaterialTemplate = 0x20u;
    static constexpr ::std::size_t kField_additiveMaterialTemplate = 0x28u;
    static constexpr ::std::size_t kField_applyAdditiveMaterial = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EAC030u;
    static constexpr ::std::uintptr_t kRva_Apply = 0x20EAB570u;
    static constexpr int kSlot_Apply = 4;
    static constexpr ::std::uintptr_t kRva_ApplyMaterials = 0x20EAB5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlendModeMaterialsAsset_TypeDefinitionIndex = 46991u;
#pragma pack(push, 1)
class BlendModeMaterialsAsset : public ::Spine::Unity::SkeletonDataModifierAsset {
public:
    using AtlasMaterialCache = ::Spine::Unity::BlendModeMaterialsAsset__AtlasMaterialCache;
    ::UnityEngine::Material* multiplyMaterialTemplate; // 0x18
    ::UnityEngine::Material* screenMaterialTemplate; // 0x20
    ::UnityEngine::Material* additiveMaterialTemplate; // 0x28
    ::System::Boolean applyAdditiveMaterial; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EAC030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BLENDMODEMATERIALSASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BLENDMODEMATERIALSASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Apply = ::System::Void (*)(void*, ::Spine::SkeletonData*, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0x20EAB570u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::System::Void Apply(::Spine::SkeletonData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BLENDMODEMATERIALSASSET_APPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::SkeletonData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BLENDMODEMATERIALSASSET_APPLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Apply(::Spine::SkeletonData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ApplyMaterials = ::System::Void (*)(::Spine::SkeletonData*, ::UnityEngine::Material*, ::UnityEngine::Material*, ::UnityEngine::Material*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ApplyMaterials { static constexpr ::std::uintptr_t rva = 0x20EAB5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyMaterials"; using Fn = Fn_ApplyMaterials; };
    static ::System::Void ApplyMaterials(::Spine::SkeletonData* a1, ::UnityEngine::Material* a2, ::UnityEngine::Material* a3, ::UnityEngine::Material* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BLENDMODEMATERIALSASSET_APPLYMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Spine::SkeletonData*, ::UnityEngine::Material*, ::UnityEngine::Material*, ::UnityEngine::Material*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BLENDMODEMATERIALSASSET_APPLYMATERIALS_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlendModeMaterialsAsset) == 0x38, "BlendModeMaterialsAsset size mismatch");
static_assert(offsetof(BlendModeMaterialsAsset, multiplyMaterialTemplate) == 0x18, "BlendModeMaterialsAsset.multiplyMaterialTemplate offset mismatch");
static_assert(offsetof(BlendModeMaterialsAsset, screenMaterialTemplate) == 0x20, "BlendModeMaterialsAsset.screenMaterialTemplate offset mismatch");
static_assert(offsetof(BlendModeMaterialsAsset, additiveMaterialTemplate) == 0x28, "BlendModeMaterialsAsset.additiveMaterialTemplate offset mismatch");
static_assert(offsetof(BlendModeMaterialsAsset, applyAdditiveMaterial) == 0x30, "BlendModeMaterialsAsset.applyAdditiveMaterial offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
