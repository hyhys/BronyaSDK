#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_UNITY_SKELETONRENDERERCUSTOMMATERIALS_SLOTMATERIALOVERRIDE_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EF1ED0)

namespace Spine::Unity {
namespace offsets {
struct SkeletonRendererCustomMaterials__SlotMaterialOverride_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46957u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_overrideDisabled = 0x0u;
    static constexpr ::std::size_t kField_slotName = 0x8u;
    static constexpr ::std::size_t kField_material = 0x10u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EF1ED0u;
    static constexpr int kSlot_Equals = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonRendererCustomMaterials__SlotMaterialOverride_TypeDefinitionIndex = 46957u;
#pragma pack(push, 1)
struct SkeletonRendererCustomMaterials__SlotMaterialOverride {
    ::System::Boolean overrideDisabled; // 0x0
    ::std::uint8_t _pad_0x1[0x7];
    ::System::String* slotName; // 0x8
    ::UnityEngine::Material* material; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Equals = ::System::Boolean (*)(void*, ::Spine::Unity::SkeletonRendererCustomMaterials__SlotMaterialOverride, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EF1ED0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Spine::Unity::SkeletonRendererCustomMaterials__SlotMaterialOverride a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERERCUSTOMMATERIALS_SLOTMATERIALOVERRIDE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Spine::Unity::SkeletonRendererCustomMaterials__SlotMaterialOverride, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERERCUSTOMMATERIALS_SLOTMATERIALOVERRIDE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Spine::Unity::SkeletonRendererCustomMaterials__SlotMaterialOverride a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonRendererCustomMaterials__SlotMaterialOverride) == 0x18, "SkeletonRendererCustomMaterials__SlotMaterialOverride size mismatch");
static_assert(offsetof(SkeletonRendererCustomMaterials__SlotMaterialOverride, overrideDisabled) == 0x0, "SkeletonRendererCustomMaterials__SlotMaterialOverride.overrideDisabled offset mismatch");
static_assert(offsetof(SkeletonRendererCustomMaterials__SlotMaterialOverride, slotName) == 0x8, "SkeletonRendererCustomMaterials__SlotMaterialOverride.slotName offset mismatch");
static_assert(offsetof(SkeletonRendererCustomMaterials__SlotMaterialOverride, material) == 0x10, "SkeletonRendererCustomMaterials__SlotMaterialOverride.material offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
