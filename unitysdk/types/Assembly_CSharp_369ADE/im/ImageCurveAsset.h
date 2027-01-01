#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BlendMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define ENVIROMENTSYSTEMV2SPACE_IMAGECURVEASSET_CTOR_OFFSET UNITYSDK_OFFSET(0x17040B10)

namespace EnviromentSystemV2Space {
namespace offsets {
struct ImageCurveAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51418u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_keyFrames = 0x18u;
    static constexpr ::std::size_t kField_thumbnailScale = 0x20u;
    static constexpr ::std::size_t kField_blendScale = 0x24u;
    static constexpr ::std::size_t kField_blendType = 0x28u;
    static constexpr ::std::size_t kField_targetSize = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17040B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ImageCurveAsset_TypeDefinitionIndex = 51418u;
#pragma pack(push, 1)
class ImageCurveAsset : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppList<::EnviromentSystemV2Space::ImageKeyFrameConfig*>* keyFrames; // 0x18
    ::System::Single thumbnailScale; // 0x20
    ::System::Single blendScale; // 0x24
    ::EnviromentSystemV2Space::BlendMode blendType; // 0x28
    ::UnityEngine::Vector2Int targetSize; // 0x2C
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17040B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_IMAGECURVEASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_IMAGECURVEASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ImageCurveAsset) == 0x38, "ImageCurveAsset size mismatch");
static_assert(offsetof(ImageCurveAsset, keyFrames) == 0x18, "ImageCurveAsset.keyFrames offset mismatch");
static_assert(offsetof(ImageCurveAsset, thumbnailScale) == 0x20, "ImageCurveAsset.thumbnailScale offset mismatch");
static_assert(offsetof(ImageCurveAsset, blendScale) == 0x24, "ImageCurveAsset.blendScale offset mismatch");
static_assert(offsetof(ImageCurveAsset, blendType) == 0x28, "ImageCurveAsset.blendType offset mismatch");
static_assert(offsetof(ImageCurveAsset, targetSize) == 0x2C, "ImageCurveAsset.targetSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystemV2Space
