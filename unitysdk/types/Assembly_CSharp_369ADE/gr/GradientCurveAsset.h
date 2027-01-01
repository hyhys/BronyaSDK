#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define ENVIROMENTSYSTEMV2SPACE_GRADIENTCURVEASSET_CTOR_OFFSET UNITYSDK_OFFSET(0x17040950)

namespace EnviromentSystemV2Space {
namespace offsets {
struct GradientCurveAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51415u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_keyFrames = 0x18u;
    static constexpr ::std::size_t kField_gradientTexturePath = 0x20u;
    static constexpr ::std::size_t kField_gradientTexture = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17040950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GradientCurveAsset_TypeDefinitionIndex = 51415u;
#pragma pack(push, 1)
class GradientCurveAsset : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppList<::EnviromentSystemV2Space::GradientKeyFrameConfig*>* keyFrames; // 0x18
    ::System::String* gradientTexturePath; // 0x20
    ::UnityEngine::Texture* gradientTexture; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17040950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_GRADIENTCURVEASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_GRADIENTCURVEASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GradientCurveAsset) == 0x30, "GradientCurveAsset size mismatch");
static_assert(offsetof(GradientCurveAsset, keyFrames) == 0x18, "GradientCurveAsset.keyFrames offset mismatch");
static_assert(offsetof(GradientCurveAsset, gradientTexturePath) == 0x20, "GradientCurveAsset.gradientTexturePath offset mismatch");
static_assert(offsetof(GradientCurveAsset, gradientTexture) == 0x28, "GradientCurveAsset.gradientTexture offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystemV2Space
