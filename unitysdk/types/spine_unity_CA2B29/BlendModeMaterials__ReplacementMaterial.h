#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_UNITY_BLENDMODEMATERIALS_REPLACEMENTMATERIAL_CTOR_OFFSET UNITYSDK_OFFSET(0x20EAB560)

namespace Spine::Unity {
namespace offsets {
struct BlendModeMaterials__ReplacementMaterial_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46902u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pageName = 0x10u;
    static constexpr ::std::size_t kField_material = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EAB560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlendModeMaterials__ReplacementMaterial_TypeDefinitionIndex = 46902u;
#pragma pack(push, 1)
class BlendModeMaterials__ReplacementMaterial : public ::Il2CppObject {
public:
    ::System::String* pageName; // 0x10
    ::UnityEngine::Material* material; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EAB560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BLENDMODEMATERIALS_REPLACEMENTMATERIAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BLENDMODEMATERIALS_REPLACEMENTMATERIAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlendModeMaterials__ReplacementMaterial) == 0x20, "BlendModeMaterials__ReplacementMaterial size mismatch");
static_assert(offsetof(BlendModeMaterials__ReplacementMaterial, pageName) == 0x10, "BlendModeMaterials__ReplacementMaterial.pageName offset mismatch");
static_assert(offsetof(BlendModeMaterials__ReplacementMaterial, material) == 0x18, "BlendModeMaterials__ReplacementMaterial.material offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
