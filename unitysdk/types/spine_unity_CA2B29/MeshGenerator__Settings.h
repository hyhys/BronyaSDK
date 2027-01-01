#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_UNITY_MESHGENERATOR_SETTINGS_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0x20EB2B30)

namespace Spine::Unity {
namespace offsets {
struct MeshGenerator__Settings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46985u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_useClipping = 0x0u;
    static constexpr ::std::size_t kField_zSpacing = 0x4u;
    static constexpr ::std::size_t kField_pmaVertexColors = 0x8u;
    static constexpr ::std::size_t kField_tintBlack = 0x9u;
    static constexpr ::std::size_t kField_canvasGroupTintBlack = 0xAu;
    static constexpr ::std::size_t kField_calculateTangents = 0xBu;
    static constexpr ::std::size_t kField_addNormals = 0xCu;
    static constexpr ::std::size_t kField_immutableTriangles = 0xDu;
    static constexpr ::std::uintptr_t kRva_get_Default = 0x20EB2B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MeshGenerator__Settings_TypeDefinitionIndex = 46985u;
#pragma pack(push, 1)
struct MeshGenerator__Settings {
    ::System::Boolean useClipping; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Single zSpacing; // 0x4
    ::System::Boolean pmaVertexColors; // 0x8
    ::System::Boolean tintBlack; // 0x9
    ::System::Boolean canvasGroupTintBlack; // 0xA
    ::System::Boolean calculateTangents; // 0xB
    ::System::Boolean addNormals; // 0xC
    ::System::Boolean immutableTriangles; // 0xD
    ::std::uint8_t _tail_pad_0xE[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Default = ::Spine::Unity::MeshGenerator__Settings (*)(const ::MethodInfo*);
    struct Hook_get_Default { static constexpr ::std::uintptr_t rva = 0x20EB2B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Default"; using Fn = Fn_get_Default; };
    static ::Spine::Unity::MeshGenerator__Settings get_Default(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MESHGENERATOR_SETTINGS_GET_DEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::MeshGenerator__Settings (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MESHGENERATOR_SETTINGS_GET_DEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MeshGenerator__Settings) == 0x10, "MeshGenerator__Settings size mismatch");
static_assert(offsetof(MeshGenerator__Settings, useClipping) == 0x0, "MeshGenerator__Settings.useClipping offset mismatch");
static_assert(offsetof(MeshGenerator__Settings, zSpacing) == 0x4, "MeshGenerator__Settings.zSpacing offset mismatch");
static_assert(offsetof(MeshGenerator__Settings, pmaVertexColors) == 0x8, "MeshGenerator__Settings.pmaVertexColors offset mismatch");
static_assert(offsetof(MeshGenerator__Settings, tintBlack) == 0x9, "MeshGenerator__Settings.tintBlack offset mismatch");
static_assert(offsetof(MeshGenerator__Settings, canvasGroupTintBlack) == 0xA, "MeshGenerator__Settings.canvasGroupTintBlack offset mismatch");
static_assert(offsetof(MeshGenerator__Settings, calculateTangents) == 0xB, "MeshGenerator__Settings.calculateTangents offset mismatch");
static_assert(offsetof(MeshGenerator__Settings, addNormals) == 0xC, "MeshGenerator__Settings.addNormals offset mismatch");
static_assert(offsetof(MeshGenerator__Settings, immutableTriangles) == 0xD, "MeshGenerator__Settings.immutableTriangles offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
