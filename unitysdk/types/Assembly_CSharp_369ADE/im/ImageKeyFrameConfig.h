#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define ENVIROMENTSYSTEMV2SPACE_IMAGEKEYFRAMECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x17040CB0)

namespace EnviromentSystemV2Space {
namespace offsets {
struct ImageKeyFrameConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51416u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_time_ = 0x10u;
    static constexpr ::std::size_t kField_resourcePath = 0x18u;
    static constexpr ::std::size_t kField_thumbnail = 0x20u;
    static constexpr ::std::size_t kField_thumbnailPath = 0x28u;
    static constexpr ::std::size_t kField_fullSize = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17040CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ImageKeyFrameConfig_TypeDefinitionIndex = 51416u;
#pragma pack(push, 1)
class ImageKeyFrameConfig : public ::Il2CppObject {
public:
    ::System::Single time_; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* resourcePath; // 0x18
    ::UnityEngine::Texture* thumbnail; // 0x20
    ::System::String* thumbnailPath; // 0x28
    ::UnityEngine::Vector2Int fullSize; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17040CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_IMAGEKEYFRAMECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_IMAGEKEYFRAMECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ImageKeyFrameConfig) == 0x38, "ImageKeyFrameConfig size mismatch");
static_assert(offsetof(ImageKeyFrameConfig, time_) == 0x10, "ImageKeyFrameConfig.time_ offset mismatch");
static_assert(offsetof(ImageKeyFrameConfig, resourcePath) == 0x18, "ImageKeyFrameConfig.resourcePath offset mismatch");
static_assert(offsetof(ImageKeyFrameConfig, thumbnail) == 0x20, "ImageKeyFrameConfig.thumbnail offset mismatch");
static_assert(offsetof(ImageKeyFrameConfig, thumbnailPath) == 0x28, "ImageKeyFrameConfig.thumbnailPath offset mismatch");
static_assert(offsetof(ImageKeyFrameConfig, fullSize) == 0x30, "ImageKeyFrameConfig.fullSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystemV2Space
