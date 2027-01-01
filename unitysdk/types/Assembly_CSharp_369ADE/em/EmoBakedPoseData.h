#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BlendCurve.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPGTOOLS_TIMELINE_EMOTION_EMOBAKEDPOSEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFD997C0)
#define RPGTOOLS_TIMELINE_EMOTION_EMOBAKEDPOSEDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xFD997D0)

namespace RPGTools::Timeline::Emotion {
namespace offsets {
struct EmoBakedPoseData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50655u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Curve = 0x18u;
    static constexpr ::std::size_t kField_Poses = 0x20u;
    static constexpr ::std::uint32_t kStatic_s_EaseInOutCurve = 0xA500u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD997C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFD997D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmoBakedPoseData_TypeDefinitionIndex = 50655u;
#pragma pack(push, 1)
class EmoBakedPoseData : public ::UnityEngine::ScriptableObject {
public:
    ::RPGTools::Timeline::Emotion::BlendCurve Curve; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::RPGTools::Timeline::Emotion::EmoBakedPose*>* Poses; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::AnimationCurve** StaticGet_s_EaseInOutCurve() noexcept {
        return reinterpret_cast<::UnityEngine::AnimationCurve**>(::Il2CppClass::GetStaticFieldFromIndex(EmoBakedPoseData_TypeDefinitionIndex, 0xA500u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD997C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOBAKEDPOSEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOBAKEDPOSEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFD997D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOBAKEDPOSEDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOBAKEDPOSEDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmoBakedPoseData) == 0x28, "EmoBakedPoseData size mismatch");
static_assert(offsetof(EmoBakedPoseData, Curve) == 0x18, "EmoBakedPoseData.Curve offset mismatch");
static_assert(offsetof(EmoBakedPoseData, Poses) == 0x20, "EmoBakedPoseData.Poses offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Emotion
