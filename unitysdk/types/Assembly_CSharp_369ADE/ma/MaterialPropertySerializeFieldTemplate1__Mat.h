#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/CommonEffectMatBlockType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

namespace RPG::Client {
namespace offsets {
struct MaterialPropertySerializeFieldTemplate1__MaterialPropertySerializeField_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73849u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropertyName = 0x0u;
    static constexpr ::std::size_t kField_Keyword = 0x8u;
    static constexpr ::std::size_t kField_IsLutProperty = 0x10u;
    static constexpr ::std::size_t kField_DataType = 0x14u;
    static constexpr ::std::size_t kField_VectorData = 0x18u;
    static constexpr ::std::size_t kField_CacheLastVectorData = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaterialPropertySerializeFieldTemplate1__MaterialPropertySerializeField_TypeDefinitionIndex = 73849u;
#pragma pack(push, 1)
struct MaterialPropertySerializeFieldTemplate1__MaterialPropertySerializeField {
    ::System::String* PropertyName; // 0x0
    ::System::String* Keyword; // 0x8
    ::System::Boolean IsLutProperty; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::Client::CommonEffectMatBlockType DataType; // 0x14
    ::UnityEngine::Vector4 VectorData; // 0x18
    ::UnityEngine::Vector4 CacheLastVectorData; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaterialPropertySerializeFieldTemplate1__MaterialPropertySerializeField) == 0x38, "MaterialPropertySerializeFieldTemplate1__MaterialPropertySerializeField size mismatch");
static_assert(offsetof(MaterialPropertySerializeFieldTemplate1__MaterialPropertySerializeField, PropertyName) == 0x0, "MaterialPropertySerializeFieldTemplate1__MaterialPropertySerializeField.PropertyName offset mismatch");
static_assert(offsetof(MaterialPropertySerializeFieldTemplate1__MaterialPropertySerializeField, Keyword) == 0x8, "MaterialPropertySerializeFieldTemplate1__MaterialPropertySerializeField.Keyword offset mismatch");
static_assert(offsetof(MaterialPropertySerializeFieldTemplate1__MaterialPropertySerializeField, IsLutProperty) == 0x10, "MaterialPropertySerializeFieldTemplate1__MaterialPropertySerializeField.IsLutProperty offset mismatch");
static_assert(offsetof(MaterialPropertySerializeFieldTemplate1__MaterialPropertySerializeField, DataType) == 0x14, "MaterialPropertySerializeFieldTemplate1__MaterialPropertySerializeField.DataType offset mismatch");
static_assert(offsetof(MaterialPropertySerializeFieldTemplate1__MaterialPropertySerializeField, VectorData) == 0x18, "MaterialPropertySerializeFieldTemplate1__MaterialPropertySerializeField.VectorData offset mismatch");
static_assert(offsetof(MaterialPropertySerializeFieldTemplate1__MaterialPropertySerializeField, CacheLastVectorData) == 0x28, "MaterialPropertySerializeFieldTemplate1__MaterialPropertySerializeField.CacheLastVectorData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
