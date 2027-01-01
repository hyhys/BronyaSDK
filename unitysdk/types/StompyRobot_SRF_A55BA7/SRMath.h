#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define SRMATH_EASE_OFFSET UNITYSDK_OFFSET(0x20F2E190)
#define SRMATH_SPRINGLERP_OFFSET UNITYSDK_OFFSET(0x20F30880)
#define SRMATH_SPRINGLERP_OFFSET_2 UNITYSDK_OFFSET(0x20F30A20)
#define SRMATH_SPRINGLERP_OFFSET_3 UNITYSDK_OFFSET(0x20F30BF0)
#define SRMATH_SPRINGLERP_OFFSET_4 UNITYSDK_OFFSET(0x20F30E10)
#define SRMATH_SMOOTHCLAMP_OFFSET UNITYSDK_OFFSET(0x20F31030)
#define SRMATH_LERPUNCLAMPED_OFFSET UNITYSDK_OFFSET(0x20F311C0)
#define SRMATH_LERPUNCLAMPED_OFFSET_2 UNITYSDK_OFFSET(0x20F311E0)
#define SRMATH_FACINGNORMALIZED_OFFSET UNITYSDK_OFFSET(0x20F31230)
#define SRMATH_WRAPANGLE_OFFSET UNITYSDK_OFFSET(0x20F31370)
#define SRMATH_NEARESTANGLE_OFFSET UNITYSDK_OFFSET(0x20F313A0)
#define SRMATH_WRAP_OFFSET UNITYSDK_OFFSET(0x20F314E0)
#define SRMATH_WRAP_OFFSET_2 UNITYSDK_OFFSET(0x20F31590)
#define SRMATH_AVERAGE_OFFSET UNITYSDK_OFFSET(0x20F315C0)
#define SRMATH_ANGLE_OFFSET UNITYSDK_OFFSET(0x20F315D0)

namespace offsets {
struct SRMath_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37038u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Ease = 0x20F2E190u;
    static constexpr ::std::uintptr_t kRva_SpringLerp = 0x20F30880u;
    static constexpr ::std::uintptr_t kRva_SpringLerp_2 = 0x20F30A20u;
    static constexpr ::std::uintptr_t kRva_SpringLerp_3 = 0x20F30BF0u;
    static constexpr ::std::uintptr_t kRva_SpringLerp_4 = 0x20F30E10u;
    static constexpr ::std::uintptr_t kRva_SmoothClamp = 0x20F31030u;
    static constexpr ::std::uintptr_t kRva_LerpUnclamped = 0x20F311C0u;
    static constexpr ::std::uintptr_t kRva_LerpUnclamped_2 = 0x20F311E0u;
    static constexpr ::std::uintptr_t kRva_FacingNormalized = 0x20F31230u;
    static constexpr ::std::uintptr_t kRva_WrapAngle = 0x20F31370u;
    static constexpr ::std::uintptr_t kRva_NearestAngle = 0x20F313A0u;
    static constexpr ::std::uintptr_t kRva_Wrap = 0x20F314E0u;
    static constexpr ::std::uintptr_t kRva_Wrap_2 = 0x20F31590u;
    static constexpr ::std::uintptr_t kRva_Average = 0x20F315C0u;
    static constexpr ::std::uintptr_t kRva_Angle = 0x20F315D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRMath_TypeDefinitionIndex = 37038u;
#pragma pack(push, 1)
class SRMath : public ::Il2CppObject {
public:
    using TweenFunctions = ::SRMath__TweenFunctions;
    using EaseType = ::SRMath__EaseType;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Ease = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::SRMath__EaseType, const ::MethodInfo*);
    struct Hook_Ease { static constexpr ::std::uintptr_t rva = 0x20F2E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Ease"; using Fn = Fn_Ease; };
    static ::System::Single Ease(::System::Single a1, ::System::Single a2, ::System::Single a3, ::SRMath__EaseType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_EASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::SRMath__EaseType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_EASE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SpringLerp = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SpringLerp { static constexpr ::std::uintptr_t rva = 0x20F30880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SpringLerp"; using Fn = Fn_SpringLerp; };
    static ::System::Single SpringLerp(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_SPRINGLERP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_SPRINGLERP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SpringLerp_2 = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SpringLerp_2 { static constexpr ::std::uintptr_t rva = 0x20F30A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SpringLerp"; using Fn = Fn_SpringLerp_2; };
    static ::System::Single SpringLerp_2(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_SPRINGLERP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_SPRINGLERP_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SpringLerp_3 = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SpringLerp_3 { static constexpr ::std::uintptr_t rva = 0x20F30BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SpringLerp"; using Fn = Fn_SpringLerp_3; };
    static ::UnityEngine::Vector3 SpringLerp_3(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_SPRINGLERP_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_SPRINGLERP_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SpringLerp_4 = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SpringLerp_4 { static constexpr ::std::uintptr_t rva = 0x20F30E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SpringLerp"; using Fn = Fn_SpringLerp_4; };
    static ::UnityEngine::Quaternion SpringLerp_4(::UnityEngine::Quaternion a1, ::UnityEngine::Quaternion a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_SPRINGLERP_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_SPRINGLERP_OFFSET_4);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SmoothClamp = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::SRMath__EaseType, const ::MethodInfo*);
    struct Hook_SmoothClamp { static constexpr ::std::uintptr_t rva = 0x20F31030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SmoothClamp"; using Fn = Fn_SmoothClamp; };
    static ::System::Single SmoothClamp(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::SRMath__EaseType a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_SMOOTHCLAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::SRMath__EaseType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_SMOOTHCLAMP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LerpUnclamped = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_LerpUnclamped { static constexpr ::std::uintptr_t rva = 0x20F311C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LerpUnclamped"; using Fn = Fn_LerpUnclamped; };
    static ::System::Single LerpUnclamped(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_LERPUNCLAMPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_LERPUNCLAMPED_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LerpUnclamped_2 = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_LerpUnclamped_2 { static constexpr ::std::uintptr_t rva = 0x20F311E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LerpUnclamped"; using Fn = Fn_LerpUnclamped_2; };
    static ::UnityEngine::Vector3 LerpUnclamped_2(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_LERPUNCLAMPED_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_LERPUNCLAMPED_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FacingNormalized = ::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_FacingNormalized { static constexpr ::std::uintptr_t rva = 0x20F31230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FacingNormalized"; using Fn = Fn_FacingNormalized; };
    static ::System::Single FacingNormalized(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_FACINGNORMALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_FACINGNORMALIZED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WrapAngle = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_WrapAngle { static constexpr ::std::uintptr_t rva = 0x20F31370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WrapAngle"; using Fn = Fn_WrapAngle; };
    static ::System::Single WrapAngle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_WRAPANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_WRAPANGLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NearestAngle = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_NearestAngle { static constexpr ::std::uintptr_t rva = 0x20F313A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NearestAngle"; using Fn = Fn_NearestAngle; };
    static ::System::Single NearestAngle(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_NEARESTANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_NEARESTANGLE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Wrap = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Wrap { static constexpr ::std::uintptr_t rva = 0x20F314E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Wrap"; using Fn = Fn_Wrap; };
    static ::System::Int32 Wrap(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_WRAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_WRAP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Wrap_2 = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Wrap_2 { static constexpr ::std::uintptr_t rva = 0x20F31590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Wrap"; using Fn = Fn_Wrap_2; };
    static ::System::Single Wrap_2(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_WRAP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_WRAP_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Average = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Average { static constexpr ::std::uintptr_t rva = 0x20F315C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Average"; using Fn = Fn_Average; };
    static ::System::Single Average(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_AVERAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_AVERAGE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Angle = ::System::Single (*)(::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_Angle { static constexpr ::std::uintptr_t rva = 0x20F315D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Angle"; using Fn = Fn_Angle; };
    static ::System::Single Angle(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_ANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_ANGLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SRMath) == 0x10, "SRMath size mismatch");
UNITYSDK_DIAG_POP
