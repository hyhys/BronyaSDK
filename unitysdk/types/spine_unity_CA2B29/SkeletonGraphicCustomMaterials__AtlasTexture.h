#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_UNITY_SKELETONGRAPHICCUSTOMMATERIALS_ATLASTEXTUREOVERRIDE_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EF1660)

namespace Spine::Unity {
namespace offsets {
struct SkeletonGraphicCustomMaterials__AtlasTextureOverride_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46955u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_overrideEnabled = 0x0u;
    static constexpr ::std::size_t kField_originalTexture = 0x8u;
    static constexpr ::std::size_t kField_replacementTexture = 0x10u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EF1660u;
    static constexpr int kSlot_Equals = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonGraphicCustomMaterials__AtlasTextureOverride_TypeDefinitionIndex = 46955u;
#pragma pack(push, 1)
struct SkeletonGraphicCustomMaterials__AtlasTextureOverride {
    ::System::Boolean overrideEnabled; // 0x0
    ::std::uint8_t _pad_0x1[0x7];
    ::UnityEngine::Texture* originalTexture; // 0x8
    ::UnityEngine::Texture* replacementTexture; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Equals = ::System::Boolean (*)(void*, ::Spine::Unity::SkeletonGraphicCustomMaterials__AtlasTextureOverride, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EF1660u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Spine::Unity::SkeletonGraphicCustomMaterials__AtlasTextureOverride a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHICCUSTOMMATERIALS_ATLASTEXTUREOVERRIDE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Spine::Unity::SkeletonGraphicCustomMaterials__AtlasTextureOverride, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHICCUSTOMMATERIALS_ATLASTEXTUREOVERRIDE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Spine::Unity::SkeletonGraphicCustomMaterials__AtlasTextureOverride a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonGraphicCustomMaterials__AtlasTextureOverride) == 0x18, "SkeletonGraphicCustomMaterials__AtlasTextureOverride size mismatch");
static_assert(offsetof(SkeletonGraphicCustomMaterials__AtlasTextureOverride, overrideEnabled) == 0x0, "SkeletonGraphicCustomMaterials__AtlasTextureOverride.overrideEnabled offset mismatch");
static_assert(offsetof(SkeletonGraphicCustomMaterials__AtlasTextureOverride, originalTexture) == 0x8, "SkeletonGraphicCustomMaterials__AtlasTextureOverride.originalTexture offset mismatch");
static_assert(offsetof(SkeletonGraphicCustomMaterials__AtlasTextureOverride, replacementTexture) == 0x10, "SkeletonGraphicCustomMaterials__AtlasTextureOverride.replacementTexture offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
