#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ROOTMOTION_QUATOOLS_TOX0Z_OFFSET UNITYSDK_OFFSET(0xBA536B0)
#define ROOTMOTION_QUATOOLS_LERP_OFFSET UNITYSDK_OFFSET(0xBA66A40)
#define ROOTMOTION_QUATOOLS_SLERP_OFFSET UNITYSDK_OFFSET(0xBA66AB0)
#define ROOTMOTION_QUATOOLS_LINEARBLEND_OFFSET UNITYSDK_OFFSET(0xBA66B20)
#define ROOTMOTION_QUATOOLS_SPHERICALBLEND_OFFSET UNITYSDK_OFFSET(0xBA66BA0)
#define ROOTMOTION_QUATOOLS_FROMTOAROUNDAXIS_OFFSET UNITYSDK_OFFSET(0xBA66C20)
#define ROOTMOTION_QUATOOLS_ROTATIONTOLOCALSPACE_OFFSET UNITYSDK_OFFSET(0xBA4E9D0)
#define ROOTMOTION_QUATOOLS_FROMTOROTATION_OFFSET UNITYSDK_OFFSET(0xBA66D50)
#define ROOTMOTION_QUATOOLS_GETAXIS_OFFSET UNITYSDK_OFFSET(0xBA66E70)
#define ROOTMOTION_QUATOOLS_CLAMPROTATION_OFFSET UNITYSDK_OFFSET(0xBA66F70)
#define ROOTMOTION_QUATOOLS_CLAMPANGLE_OFFSET UNITYSDK_OFFSET(0xBA671A0)

namespace RootMotion {
namespace offsets {
struct QuaTools_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47836u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ToX0Z = 0xBA536B0u;
    static constexpr ::std::uintptr_t kRva_Lerp = 0xBA66A40u;
    static constexpr ::std::uintptr_t kRva_Slerp = 0xBA66AB0u;
    static constexpr ::std::uintptr_t kRva_LinearBlend = 0xBA66B20u;
    static constexpr ::std::uintptr_t kRva_SphericalBlend = 0xBA66BA0u;
    static constexpr ::std::uintptr_t kRva_FromToAroundAxis = 0xBA66C20u;
    static constexpr ::std::uintptr_t kRva_RotationToLocalSpace = 0xBA4E9D0u;
    static constexpr ::std::uintptr_t kRva_FromToRotation = 0xBA66D50u;
    static constexpr ::std::uintptr_t kRva_GetAxis = 0xBA66E70u;
    static constexpr ::std::uintptr_t kRva_ClampRotation = 0xBA66F70u;
    static constexpr ::std::uintptr_t kRva_ClampAngle = 0xBA671A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QuaTools_TypeDefinitionIndex = 47836u;
#pragma pack(push, 1)
class QuaTools : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToX0Z = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ToX0Z { static constexpr ::std::uintptr_t rva = 0xBA536B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToX0Z"; using Fn = Fn_ToX0Z; };
    static ::UnityEngine::Vector3 ToX0Z(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_QUATOOLS_TOX0Z_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_QUATOOLS_TOX0Z_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Lerp = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*);
    struct Hook_Lerp { static constexpr ::std::uintptr_t rva = 0xBA66A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Lerp"; using Fn = Fn_Lerp; };
    static ::UnityEngine::Quaternion Lerp(::UnityEngine::Quaternion a1, ::UnityEngine::Quaternion a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_QUATOOLS_LERP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_QUATOOLS_LERP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Slerp = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*);
    struct Hook_Slerp { static constexpr ::std::uintptr_t rva = 0xBA66AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Slerp"; using Fn = Fn_Slerp; };
    static ::UnityEngine::Quaternion Slerp(::UnityEngine::Quaternion a1, ::UnityEngine::Quaternion a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_QUATOOLS_SLERP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_QUATOOLS_SLERP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LinearBlend = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*);
    struct Hook_LinearBlend { static constexpr ::std::uintptr_t rva = 0xBA66B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LinearBlend"; using Fn = Fn_LinearBlend; };
    static ::UnityEngine::Quaternion LinearBlend(::UnityEngine::Quaternion a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_QUATOOLS_LINEARBLEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_QUATOOLS_LINEARBLEND_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SphericalBlend = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*);
    struct Hook_SphericalBlend { static constexpr ::std::uintptr_t rva = 0xBA66BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SphericalBlend"; using Fn = Fn_SphericalBlend; };
    static ::UnityEngine::Quaternion SphericalBlend(::UnityEngine::Quaternion a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_QUATOOLS_SPHERICALBLEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_QUATOOLS_SPHERICALBLEND_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromToAroundAxis = ::UnityEngine::Quaternion (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_FromToAroundAxis { static constexpr ::std::uintptr_t rva = 0xBA66C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromToAroundAxis"; using Fn = Fn_FromToAroundAxis; };
    static ::UnityEngine::Quaternion FromToAroundAxis(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_QUATOOLS_FROMTOAROUNDAXIS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_QUATOOLS_FROMTOAROUNDAXIS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RotationToLocalSpace = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_RotationToLocalSpace { static constexpr ::std::uintptr_t rva = 0xBA4E9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RotationToLocalSpace"; using Fn = Fn_RotationToLocalSpace; };
    static ::UnityEngine::Quaternion RotationToLocalSpace(::UnityEngine::Quaternion a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_QUATOOLS_ROTATIONTOLOCALSPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_QUATOOLS_ROTATIONTOLOCALSPACE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromToRotation = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_FromToRotation { static constexpr ::std::uintptr_t rva = 0xBA66D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromToRotation"; using Fn = Fn_FromToRotation; };
    static ::UnityEngine::Quaternion FromToRotation(::UnityEngine::Quaternion a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_QUATOOLS_FROMTOROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_QUATOOLS_FROMTOROTATION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAxis = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetAxis { static constexpr ::std::uintptr_t rva = 0xBA66E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAxis"; using Fn = Fn_GetAxis; };
    static ::UnityEngine::Vector3 GetAxis(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_QUATOOLS_GETAXIS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_QUATOOLS_GETAXIS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ClampRotation = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_ClampRotation { static constexpr ::std::uintptr_t rva = 0xBA66F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClampRotation"; using Fn = Fn_ClampRotation; };
    static ::UnityEngine::Quaternion ClampRotation(::UnityEngine::Quaternion a1, ::System::Single a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_QUATOOLS_CLAMPROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_QUATOOLS_CLAMPROTATION_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ClampAngle = ::System::Single (*)(::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_ClampAngle { static constexpr ::std::uintptr_t rva = 0xBA671A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClampAngle"; using Fn = Fn_ClampAngle; };
    static ::System::Single ClampAngle(::System::Single a1, ::System::Single a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_QUATOOLS_CLAMPANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_QUATOOLS_CLAMPANGLE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QuaTools) == 0x10, "QuaTools size mismatch");
UNITYSDK_DIAG_POP
} // namespace RootMotion
