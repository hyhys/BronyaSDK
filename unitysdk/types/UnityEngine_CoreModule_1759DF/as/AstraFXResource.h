#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/as/AstraFXResource__AliasInfo.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/as/AstraFXResource__BufferInfo.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/as/AstraFXResource__TextureInfo.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/as/AstraFXResource__Type.h"

namespace UnityEngine {
namespace offsets {
struct AstraFXResource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4086u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x0u;
    static constexpr ::std::size_t kField_name = 0x8u;
    static constexpr ::std::size_t kField_doubleBuffer = 0x10u;
    static constexpr ::std::size_t kField_buffer = 0x14u;
    static constexpr ::std::size_t kField_texture = 0x1Cu;
    static constexpr ::std::size_t kField_aliasInfo = 0x38u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AstraFXResource_TypeDefinitionIndex = 4086u;
#pragma pack(push, 1)
struct AstraFXResource {
    using Type = ::UnityEngine::AstraFXResource__Type;
    using AliasMode = ::UnityEngine::AstraFXResource__AliasMode;
    using BufferInfo = ::UnityEngine::AstraFXResource__BufferInfo;
    using TextureInfo = ::UnityEngine::AstraFXResource__TextureInfo;
    using AliasInfo = ::UnityEngine::AstraFXResource__AliasInfo;
    ::UnityEngine::AstraFXResource__Type type; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* name; // 0x8
    ::System::Boolean doubleBuffer; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::UnityEngine::AstraFXResource__BufferInfo buffer; // 0x14
    ::UnityEngine::AstraFXResource__TextureInfo texture; // 0x1C
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::AstraFXResource__AliasInfo aliasInfo; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AstraFXResource) == 0x48, "AstraFXResource size mismatch");
static_assert(offsetof(AstraFXResource, type) == 0x0, "AstraFXResource.type offset mismatch");
static_assert(offsetof(AstraFXResource, name) == 0x8, "AstraFXResource.name offset mismatch");
static_assert(offsetof(AstraFXResource, doubleBuffer) == 0x10, "AstraFXResource.doubleBuffer offset mismatch");
static_assert(offsetof(AstraFXResource, buffer) == 0x14, "AstraFXResource.buffer offset mismatch");
static_assert(offsetof(AstraFXResource, texture) == 0x1C, "AstraFXResource.texture offset mismatch");
static_assert(offsetof(AstraFXResource, aliasInfo) == 0x38, "AstraFXResource.aliasInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
