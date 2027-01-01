#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ca/CameraStateData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGCAMERA_BLENDERUTILS_LERPVECTOR3_OFFSET UNITYSDK_OFFSET(0xBA224D0)
#define RPGCAMERA_BLENDERUTILS_LERPRADIUS_OFFSET UNITYSDK_OFFSET(0xBA225A0)
#define RPGCAMERA_BLENDERUTILS_LERPSPHERICAL_OFFSET UNITYSDK_OFFSET(0xBA22680)
#define RPGCAMERA_BLENDERUTILS_LERPSPH_OFFSET UNITYSDK_OFFSET(0xBA227B0)
#define RPGCAMERA_BLENDERUTILS_LERPPOS_OFFSET UNITYSDK_OFFSET(0xBA22FE0)

namespace RPGCamera {
namespace offsets {
struct BlenderUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47815u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LerpVector3 = 0xBA224D0u;
    static constexpr ::std::uintptr_t kRva_LerpRadius = 0xBA225A0u;
    static constexpr ::std::uintptr_t kRva_LerpSpherical = 0xBA22680u;
    static constexpr ::std::uintptr_t kRva_LerpSph = 0xBA227B0u;
    static constexpr ::std::uintptr_t kRva_LerpPos = 0xBA22FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlenderUtils_TypeDefinitionIndex = 47815u;
#pragma pack(push, 1)
class BlenderUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LerpVector3 = ::UnityEngine::Vector3 (*)(::System::Single, ::EasingFunction__Function*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_LerpVector3 { static constexpr ::std::uintptr_t rva = 0xBA224D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LerpVector3"; using Fn = Fn_LerpVector3; };
    static ::UnityEngine::Vector3 LerpVector3(::System::Single a1, ::EasingFunction__Function* a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_BLENDERUTILS_LERPVECTOR3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::System::Single, ::EasingFunction__Function*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_BLENDERUTILS_LERPVECTOR3_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LerpRadius = ::System::Single (*)(::System::Single, ::EasingFunction__FunctionValue*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_LerpRadius { static constexpr ::std::uintptr_t rva = 0xBA225A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LerpRadius"; using Fn = Fn_LerpRadius; };
    static ::System::Single LerpRadius(::System::Single a1, ::EasingFunction__FunctionValue* a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_BLENDERUTILS_LERPRADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::EasingFunction__FunctionValue*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_BLENDERUTILS_LERPRADIUS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LerpSpherical = ::UnityEngine::Vector3 (*)(::System::Single, ::EasingFunction__FunctionValue*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_LerpSpherical { static constexpr ::std::uintptr_t rva = 0xBA22680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LerpSpherical"; using Fn = Fn_LerpSpherical; };
    static ::UnityEngine::Vector3 LerpSpherical(::System::Single a1, ::EasingFunction__FunctionValue* a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_BLENDERUTILS_LERPSPHERICAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::System::Single, ::EasingFunction__FunctionValue*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_BLENDERUTILS_LERPSPHERICAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LerpSph = ::RPGCamera::CameraStateData (*)(::System::Single, ::EasingFunction__FunctionValue*, ::RPGCamera::CameraStateData, ::RPGCamera::CameraStateData, ::RPGCamera::CameraStateData*, const ::MethodInfo*);
    struct Hook_LerpSph { static constexpr ::std::uintptr_t rva = 0xBA227B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LerpSph"; using Fn = Fn_LerpSph; };
    static ::RPGCamera::CameraStateData LerpSph(::System::Single a1, ::EasingFunction__FunctionValue* a2, ::RPGCamera::CameraStateData a3, ::RPGCamera::CameraStateData a4, ::RPGCamera::CameraStateData* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_BLENDERUTILS_LERPSPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPGCamera::CameraStateData (*)(::System::Single, ::EasingFunction__FunctionValue*, ::RPGCamera::CameraStateData, ::RPGCamera::CameraStateData, ::RPGCamera::CameraStateData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_BLENDERUTILS_LERPSPH_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LerpPos = ::RPGCamera::CameraStateData (*)(::System::Single, ::EasingFunction__FunctionValue*, ::RPGCamera::CameraStateData, ::RPGCamera::CameraStateData, ::RPGCamera::CameraStateData*, const ::MethodInfo*);
    struct Hook_LerpPos { static constexpr ::std::uintptr_t rva = 0xBA22FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LerpPos"; using Fn = Fn_LerpPos; };
    static ::RPGCamera::CameraStateData LerpPos(::System::Single a1, ::EasingFunction__FunctionValue* a2, ::RPGCamera::CameraStateData a3, ::RPGCamera::CameraStateData a4, ::RPGCamera::CameraStateData* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_BLENDERUTILS_LERPPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPGCamera::CameraStateData (*)(::System::Single, ::EasingFunction__FunctionValue*, ::RPGCamera::CameraStateData, ::RPGCamera::CameraStateData, ::RPGCamera::CameraStateData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_BLENDERUTILS_LERPPOS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlenderUtils) == 0x10, "BlenderUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGCamera
