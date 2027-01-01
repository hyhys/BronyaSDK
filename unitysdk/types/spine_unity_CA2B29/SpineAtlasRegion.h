#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pr/PropertyAttribute.h"

#define SPINE_UNITY_SPINEATLASREGION_CTOR_OFFSET UNITYSDK_OFFSET(0x20EDE870)

namespace Spine::Unity {
namespace offsets {
struct SpineAtlasRegion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47004u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_atlasAssetField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EDE870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpineAtlasRegion_TypeDefinitionIndex = 47004u;
#pragma pack(push, 1)
class SpineAtlasRegion : public ::UnityEngine::PropertyAttribute {
public:
    ::System::String* atlasAssetField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EDE870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SPINEATLASREGION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SPINEATLASREGION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpineAtlasRegion) == 0x18, "SpineAtlasRegion size mismatch");
static_assert(offsetof(SpineAtlasRegion, atlasAssetField) == 0x10, "SpineAtlasRegion.atlasAssetField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
