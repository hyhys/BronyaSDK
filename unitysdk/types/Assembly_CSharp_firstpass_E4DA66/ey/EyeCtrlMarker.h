#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ba/BaseMarker.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MIHOYOEMOTION_EYECTRLMARKER_CTOR_OFFSET UNITYSDK_OFFSET(0xBA693C0)

namespace miHoYoEmotion {
namespace offsets {
struct EyeCtrlMarker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47823u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_leftEyeRot = 0x30u;
    static constexpr ::std::size_t kField_rightEyeRot = 0x3Cu;
    static constexpr ::std::size_t kField_leftScale = 0x48u;
    static constexpr ::std::size_t kField_rightScale = 0x54u;
    static constexpr ::std::size_t kField_starEye = 0x60u;
    static constexpr ::std::size_t kField_faceFlush = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA693C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EyeCtrlMarker_TypeDefinitionIndex = 47823u;
#pragma pack(push, 1)
class EyeCtrlMarker : public ::miHoYoEmotion::BaseMarker {
public:
    ::UnityEngine::Vector3 leftEyeRot; // 0x30
    ::UnityEngine::Vector3 rightEyeRot; // 0x3C
    ::UnityEngine::Vector3 leftScale; // 0x48
    ::UnityEngine::Vector3 rightScale; // 0x54
    ::System::Boolean starEye; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::Single faceFlush; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA693C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYOEMOTION_EYECTRLMARKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYOEMOTION_EYECTRLMARKER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EyeCtrlMarker) == 0x68, "EyeCtrlMarker size mismatch");
static_assert(offsetof(EyeCtrlMarker, leftEyeRot) == 0x30, "EyeCtrlMarker.leftEyeRot offset mismatch");
static_assert(offsetof(EyeCtrlMarker, rightEyeRot) == 0x3C, "EyeCtrlMarker.rightEyeRot offset mismatch");
static_assert(offsetof(EyeCtrlMarker, leftScale) == 0x48, "EyeCtrlMarker.leftScale offset mismatch");
static_assert(offsetof(EyeCtrlMarker, rightScale) == 0x54, "EyeCtrlMarker.rightScale offset mismatch");
static_assert(offsetof(EyeCtrlMarker, starEye) == 0x60, "EyeCtrlMarker.starEye offset mismatch");
static_assert(offsetof(EyeCtrlMarker, faceFlush) == 0x64, "EyeCtrlMarker.faceFlush offset mismatch");
UNITYSDK_DIAG_POP
} // namespace miHoYoEmotion
