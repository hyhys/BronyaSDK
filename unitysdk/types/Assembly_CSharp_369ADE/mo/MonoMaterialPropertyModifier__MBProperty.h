#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/CommonEffectMatBlockType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

namespace RPG::Client {
namespace offsets {
struct MonoMaterialPropertyModifier__MBProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71657u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropertyName = 0x0u;
    static constexpr ::std::size_t kField_PropertyID = 0x8u;
    static constexpr ::std::size_t kField_DataType = 0xCu;
    static constexpr ::std::size_t kField_FloatData = 0x10u;
    static constexpr ::std::size_t kField_ColorData = 0x14u;
    static constexpr ::std::size_t kField_VectorData = 0x24u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoMaterialPropertyModifier__MBProperty_TypeDefinitionIndex = 71657u;
#pragma pack(push, 1)
struct MonoMaterialPropertyModifier__MBProperty {
    ::System::String* PropertyName; // 0x0
    ::System::Int32 PropertyID; // 0x8
    ::RPG::Client::CommonEffectMatBlockType DataType; // 0xC
    ::System::Single FloatData; // 0x10
    ::UnityEngine::Color ColorData; // 0x14
    ::UnityEngine::Vector4 VectorData; // 0x24
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoMaterialPropertyModifier__MBProperty) == 0x38, "MonoMaterialPropertyModifier__MBProperty size mismatch");
static_assert(offsetof(MonoMaterialPropertyModifier__MBProperty, PropertyName) == 0x0, "MonoMaterialPropertyModifier__MBProperty.PropertyName offset mismatch");
static_assert(offsetof(MonoMaterialPropertyModifier__MBProperty, PropertyID) == 0x8, "MonoMaterialPropertyModifier__MBProperty.PropertyID offset mismatch");
static_assert(offsetof(MonoMaterialPropertyModifier__MBProperty, DataType) == 0xC, "MonoMaterialPropertyModifier__MBProperty.DataType offset mismatch");
static_assert(offsetof(MonoMaterialPropertyModifier__MBProperty, FloatData) == 0x10, "MonoMaterialPropertyModifier__MBProperty.FloatData offset mismatch");
static_assert(offsetof(MonoMaterialPropertyModifier__MBProperty, ColorData) == 0x14, "MonoMaterialPropertyModifier__MBProperty.ColorData offset mismatch");
static_assert(offsetof(MonoMaterialPropertyModifier__MBProperty, VectorData) == 0x24, "MonoMaterialPropertyModifier__MBProperty.VectorData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
