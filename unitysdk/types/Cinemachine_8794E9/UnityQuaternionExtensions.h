#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_UTILITY_UNITYQUATERNIONEXTENSIONS_SLERPWITHREFERENCEUP_OFFSET UNITYSDK_OFFSET(0x17DF2000)
#define CINEMACHINE_UTILITY_UNITYQUATERNIONEXTENSIONS_NORMALIZED_OFFSET UNITYSDK_OFFSET(0x17DF2C30)
#define CINEMACHINE_UTILITY_UNITYQUATERNIONEXTENSIONS_GETCAMERAROTATIONTOTARGET_OFFSET UNITYSDK_OFFSET(0x17DF2CB0)
#define CINEMACHINE_UTILITY_UNITYQUATERNIONEXTENSIONS_APPLYCAMERAROTATION_OFFSET UNITYSDK_OFFSET(0x17DF3490)

namespace Cinemachine::Utility {
namespace offsets {
struct UnityQuaternionExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41486u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SlerpWithReferenceUp = 0x17DF2000u;
    static constexpr ::std::uintptr_t kRva_Normalized = 0x17DF2C30u;
    static constexpr ::std::uintptr_t kRva_GetCameraRotationToTarget = 0x17DF2CB0u;
    static constexpr ::std::uintptr_t kRva_ApplyCameraRotation = 0x17DF3490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityQuaternionExtensions_TypeDefinitionIndex = 41486u;
#pragma pack(push, 1)
class UnityQuaternionExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SlerpWithReferenceUp = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Single, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SlerpWithReferenceUp { static constexpr ::std::uintptr_t rva = 0x17DF2000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SlerpWithReferenceUp"; using Fn = Fn_SlerpWithReferenceUp; };
    static ::UnityEngine::Quaternion SlerpWithReferenceUp(::UnityEngine::Quaternion a1, ::UnityEngine::Quaternion a2, ::System::Single a3, ::UnityEngine::Vector3 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UTILITY_UNITYQUATERNIONEXTENSIONS_SLERPWITHREFERENCEUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Single, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UTILITY_UNITYQUATERNIONEXTENSIONS_SLERPWITHREFERENCEUP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Normalized = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_Normalized { static constexpr ::std::uintptr_t rva = 0x17DF2C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Normalized"; using Fn = Fn_Normalized; };
    static ::UnityEngine::Quaternion Normalized(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UTILITY_UNITYQUATERNIONEXTENSIONS_NORMALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UTILITY_UNITYQUATERNIONEXTENSIONS_NORMALIZED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCameraRotationToTarget = ::UnityEngine::Vector2 (*)(::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetCameraRotationToTarget { static constexpr ::std::uintptr_t rva = 0x17DF2CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCameraRotationToTarget"; using Fn = Fn_GetCameraRotationToTarget; };
    static ::UnityEngine::Vector2 GetCameraRotationToTarget(::UnityEngine::Quaternion a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UTILITY_UNITYQUATERNIONEXTENSIONS_GETCAMERAROTATIONTOTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UTILITY_UNITYQUATERNIONEXTENSIONS_GETCAMERAROTATIONTOTARGET_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ApplyCameraRotation = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Vector2, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ApplyCameraRotation { static constexpr ::std::uintptr_t rva = 0x17DF3490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyCameraRotation"; using Fn = Fn_ApplyCameraRotation; };
    static ::UnityEngine::Quaternion ApplyCameraRotation(::UnityEngine::Quaternion a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UTILITY_UNITYQUATERNIONEXTENSIONS_APPLYCAMERAROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Vector2, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UTILITY_UNITYQUATERNIONEXTENSIONS_APPLYCAMERAROTATION_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityQuaternionExtensions) == 0x10, "UnityQuaternionExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine::Utility
