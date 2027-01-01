#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define ENVIROMENTSYSTEMV2SPACE_IMAGECURVETESTBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0x17040CA0)
#define ENVIROMENTSYSTEMV2SPACE_IMAGECURVETESTBEHAVIOR_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17040B80)
#define ENVIROMENTSYSTEMV2SPACE_IMAGECURVETESTBEHAVIOR_SETTEXTURE_OFFSET UNITYSDK_OFFSET(0x17040C50)

namespace EnviromentSystemV2Space {
namespace offsets {
struct ImageCurveTestBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51419u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_curveAsset = 0x18u;
    static constexpr ::std::size_t kField_currentTime = 0x20u;
    static constexpr ::std::size_t kField_previewSize = 0x24u;
    static constexpr ::std::size_t kField_showSegmentInfo = 0x2Cu;
    static constexpr ::std::size_t kField_JJPJKAJNIOD = 0x30u;
    static constexpr ::std::size_t kField_DBACHBNJPLB = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17040CA0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x17040B80u;
    static constexpr ::std::uintptr_t kRva_SetTexture = 0x17040C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ImageCurveTestBehavior_TypeDefinitionIndex = 51419u;
#pragma pack(push, 1)
class ImageCurveTestBehavior : public ::UnityEngine::MonoBehaviour {
public:
    ::EnviromentSystemV2Space::ImageCurveAsset* curveAsset; // 0x18
    ::System::Single currentTime; // 0x20
    ::UnityEngine::Vector2 previewSize; // 0x24
    ::System::Boolean showSegmentInfo; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::IILAKNBLGBD* JJPJKAJNIOD; // 0x30
    ::UnityEngine::Texture* DBACHBNJPLB; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17040CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_IMAGECURVETESTBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_IMAGECURVETESTBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x17040B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_IMAGECURVETESTBEHAVIOR_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_IMAGECURVETESTBEHAVIOR_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTexture = ::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_SetTexture { static constexpr ::std::uintptr_t rva = 0x17040C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTexture"; using Fn = Fn_SetTexture; };
    ::System::Void SetTexture(::UnityEngine::Texture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_IMAGECURVETESTBEHAVIOR_SETTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_IMAGECURVETESTBEHAVIOR_SETTEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ImageCurveTestBehavior) == 0x40, "ImageCurveTestBehavior size mismatch");
static_assert(offsetof(ImageCurveTestBehavior, curveAsset) == 0x18, "ImageCurveTestBehavior.curveAsset offset mismatch");
static_assert(offsetof(ImageCurveTestBehavior, currentTime) == 0x20, "ImageCurveTestBehavior.currentTime offset mismatch");
static_assert(offsetof(ImageCurveTestBehavior, previewSize) == 0x24, "ImageCurveTestBehavior.previewSize offset mismatch");
static_assert(offsetof(ImageCurveTestBehavior, showSegmentInfo) == 0x2C, "ImageCurveTestBehavior.showSegmentInfo offset mismatch");
static_assert(offsetof(ImageCurveTestBehavior, JJPJKAJNIOD) == 0x30, "ImageCurveTestBehavior.JJPJKAJNIOD offset mismatch");
static_assert(offsetof(ImageCurveTestBehavior, DBACHBNJPLB) == 0x38, "ImageCurveTestBehavior.DBACHBNJPLB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystemV2Space
