#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_ImageFileFormat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42141u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_nameSH = 0x0u;
    static constexpr ::std::size_t kField_descriptionSH = 0x4u;
    static constexpr ::std::size_t kField_defaultExtensionSH = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAPI_ImageFileFormat_TypeDefinitionIndex = 42141u;
#pragma pack(push, 1)
struct HAPI_ImageFileFormat {
    ::System::Int32 nameSH; // 0x0
    ::System::Int32 descriptionSH; // 0x4
    ::System::Int32 defaultExtensionSH; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAPI_ImageFileFormat) == 0xC, "HAPI_ImageFileFormat size mismatch");
static_assert(offsetof(HAPI_ImageFileFormat, nameSH) == 0x0, "HAPI_ImageFileFormat.nameSH offset mismatch");
static_assert(offsetof(HAPI_ImageFileFormat, descriptionSH) == 0x4, "HAPI_ImageFileFormat.descriptionSH offset mismatch");
static_assert(offsetof(HAPI_ImageFileFormat, defaultExtensionSH) == 0x8, "HAPI_ImageFileFormat.defaultExtensionSH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
