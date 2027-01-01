#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_TextCoreModule_708CF1/GlyphMetrics.h"
#include "unitysdk/types/UnityEngine_TextCoreModule_708CF1/GlyphRect.h"

#define UNITYENGINE_TEXTCORE_LOWLEVEL_GLYPHMARSHALLINGSTRUCT_CTOR_OFFSET UNITYSDK_OFFSET(0x3F24640)

namespace UnityEngine::TextCore::LowLevel {
namespace offsets {
struct GlyphMarshallingStruct_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5873u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_index = 0x0u;
    static constexpr ::std::size_t kField_metrics = 0x4u;
    static constexpr ::std::size_t kField_glyphRect = 0x18u;
    static constexpr ::std::size_t kField_scale = 0x28u;
    static constexpr ::std::size_t kField_atlasIndex = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F24640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GlyphMarshallingStruct_TypeDefinitionIndex = 5873u;
#pragma pack(push, 1)
struct GlyphMarshallingStruct {
    ::System::UInt32 index; // 0x0
    ::UnityEngine::TextCore::GlyphMetrics metrics; // 0x4
    ::UnityEngine::TextCore::GlyphRect glyphRect; // 0x18
    ::System::Single scale; // 0x28
    ::System::Int32 atlasIndex; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::TextCore::Glyph*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F24640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::TextCore::Glyph* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_LOWLEVEL_GLYPHMARSHALLINGSTRUCT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TextCore::Glyph*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_LOWLEVEL_GLYPHMARSHALLINGSTRUCT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GlyphMarshallingStruct) == 0x30, "GlyphMarshallingStruct size mismatch");
static_assert(offsetof(GlyphMarshallingStruct, index) == 0x0, "GlyphMarshallingStruct.index offset mismatch");
static_assert(offsetof(GlyphMarshallingStruct, metrics) == 0x4, "GlyphMarshallingStruct.metrics offset mismatch");
static_assert(offsetof(GlyphMarshallingStruct, glyphRect) == 0x18, "GlyphMarshallingStruct.glyphRect offset mismatch");
static_assert(offsetof(GlyphMarshallingStruct, scale) == 0x28, "GlyphMarshallingStruct.scale offset mismatch");
static_assert(offsetof(GlyphMarshallingStruct, atlasIndex) == 0x2C, "GlyphMarshallingStruct.atlasIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::TextCore::LowLevel
