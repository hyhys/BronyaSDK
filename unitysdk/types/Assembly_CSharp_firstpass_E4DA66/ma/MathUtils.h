#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGCAMERA_MATHUTILS_CARTESIAN2SPHERIAL_OFFSET UNITYSDK_OFFSET(0xBA28390)
#define RPGCAMERA_MATHUTILS_CARTESIAN2SPHERIAL_OFFSET_2 UNITYSDK_OFFSET(0xBA23ED0)
#define RPGCAMERA_MATHUTILS_SPHERIAL2CARTESIAN_OFFSET UNITYSDK_OFFSET(0xBA22EF0)
#define RPGCAMERA_MATHUTILS_TO180ANGLE_OFFSET UNITYSDK_OFFSET(0xBA28440)
#define RPGCAMERA_MATHUTILS_TO360ANGLE_OFFSET UNITYSDK_OFFSET(0xBA284A0)
#define RPGCAMERA_MATHUTILS_SIGNEDRADIANDIFF_OFFSET UNITYSDK_OFFSET(0xBA284F0)
#define RPGCAMERA_MATHUTILS_NORMALIZEDROTATERADIAN_OFFSET UNITYSDK_OFFSET(0xBA22620)
#define RPGCAMERA_MATHUTILS_SPRINGSYSTEM1D_ACCURATE_OFFSET UNITYSDK_OFFSET(0xBA28540)
#define RPGCAMERA_MATHUTILS_ALMOSTZERO_OFFSET UNITYSDK_OFFSET(0xBA28610)
#define RPGCAMERA_MATHUTILS_PROJECTONTOPLANE_OFFSET UNITYSDK_OFFSET(0xBA28640)
#define RPGCAMERA_MATHUTILS_SLERPWITHREFERENCEUP_OFFSET UNITYSDK_OFFSET(0xBA235B0)
#define RPGCAMERA_MATHUTILS_LINEARLERPPOLEANGLE_OFFSET UNITYSDK_OFFSET(0xBA286A0)
#define RPGCAMERA_MATHUTILS_GETCAMHALFSIZE_OFFSET UNITYSDK_OFFSET(0xBA288C0)

namespace RPGCamera {
namespace offsets {
struct MathUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47816u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Cartesian2Spherial = 0xBA28390u;
    static constexpr ::std::uintptr_t kRva_Cartesian2Spherial_2 = 0xBA23ED0u;
    static constexpr ::std::uintptr_t kRva_Spherial2Cartesian = 0xBA22EF0u;
    static constexpr ::std::uintptr_t kRva_To180Angle = 0xBA28440u;
    static constexpr ::std::uintptr_t kRva_To360Angle = 0xBA284A0u;
    static constexpr ::std::uintptr_t kRva_SignedRadianDiff = 0xBA284F0u;
    static constexpr ::std::uintptr_t kRva_NormalizedRotateRadian = 0xBA22620u;
    static constexpr ::std::uintptr_t kRva_SpringSystem1D_Accurate = 0xBA28540u;
    static constexpr ::std::uintptr_t kRva_AlmostZero = 0xBA28610u;
    static constexpr ::std::uintptr_t kRva_ProjectOntoPlane = 0xBA28640u;
    static constexpr ::std::uintptr_t kRva_SlerpWithReferenceUp = 0xBA235B0u;
    static constexpr ::std::uintptr_t kRva_LinearLerpPoleAngle = 0xBA286A0u;
    static constexpr ::std::uintptr_t kRva_GetCamHalfSize = 0xBA288C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MathUtils_TypeDefinitionIndex = 47816u;
#pragma pack(push, 1)
class MathUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Cartesian2Spherial = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Cartesian2Spherial { static constexpr ::std::uintptr_t rva = 0xBA28390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cartesian2Spherial"; using Fn = Fn_Cartesian2Spherial; };
    static ::UnityEngine::Vector3 Cartesian2Spherial(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_MATHUTILS_CARTESIAN2SPHERIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_MATHUTILS_CARTESIAN2SPHERIAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Cartesian2Spherial_2 = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_Cartesian2Spherial_2 { static constexpr ::std::uintptr_t rva = 0xBA23ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cartesian2Spherial"; using Fn = Fn_Cartesian2Spherial_2; };
    static ::UnityEngine::Vector3 Cartesian2Spherial_2(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::Single* a4, ::System::Single* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_MATHUTILS_CARTESIAN2SPHERIAL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_MATHUTILS_CARTESIAN2SPHERIAL_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Spherial2Cartesian = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Spherial2Cartesian { static constexpr ::std::uintptr_t rva = 0xBA22EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Spherial2Cartesian"; using Fn = Fn_Spherial2Cartesian; };
    static ::UnityEngine::Vector3 Spherial2Cartesian(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_MATHUTILS_SPHERIAL2CARTESIAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_MATHUTILS_SPHERIAL2CARTESIAN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_To180Angle = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_To180Angle { static constexpr ::std::uintptr_t rva = 0xBA28440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "To180Angle"; using Fn = Fn_To180Angle; };
    static ::System::Single To180Angle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_MATHUTILS_TO180ANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_MATHUTILS_TO180ANGLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_To360Angle = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_To360Angle { static constexpr ::std::uintptr_t rva = 0xBA284A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "To360Angle"; using Fn = Fn_To360Angle; };
    static ::System::Single To360Angle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_MATHUTILS_TO360ANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_MATHUTILS_TO360ANGLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SignedRadianDiff = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SignedRadianDiff { static constexpr ::std::uintptr_t rva = 0xBA284F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SignedRadianDiff"; using Fn = Fn_SignedRadianDiff; };
    static ::System::Single SignedRadianDiff(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_MATHUTILS_SIGNEDRADIANDIFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_MATHUTILS_SIGNEDRADIANDIFF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NormalizedRotateRadian = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_NormalizedRotateRadian { static constexpr ::std::uintptr_t rva = 0xBA22620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NormalizedRotateRadian"; using Fn = Fn_NormalizedRotateRadian; };
    static ::System::Single NormalizedRotateRadian(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_MATHUTILS_NORMALIZEDROTATERADIAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_MATHUTILS_NORMALIZEDROTATERADIAN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SpringSystem1D_Accurate = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single*, const ::MethodInfo*);
    struct Hook_SpringSystem1D_Accurate { static constexpr ::std::uintptr_t rva = 0xBA28540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SpringSystem1D_Accurate"; using Fn = Fn_SpringSystem1D_Accurate; };
    static ::System::Single SpringSystem1D_Accurate(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_MATHUTILS_SPRINGSYSTEM1D_ACCURATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_MATHUTILS_SPRINGSYSTEM1D_ACCURATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_AlmostZero = ::System::Boolean (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AlmostZero { static constexpr ::std::uintptr_t rva = 0xBA28610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AlmostZero"; using Fn = Fn_AlmostZero; };
    static ::System::Boolean AlmostZero(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_MATHUTILS_ALMOSTZERO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_MATHUTILS_ALMOSTZERO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ProjectOntoPlane = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ProjectOntoPlane { static constexpr ::std::uintptr_t rva = 0xBA28640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProjectOntoPlane"; using Fn = Fn_ProjectOntoPlane; };
    static ::UnityEngine::Vector3 ProjectOntoPlane(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_MATHUTILS_PROJECTONTOPLANE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_MATHUTILS_PROJECTONTOPLANE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SlerpWithReferenceUp = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SlerpWithReferenceUp { static constexpr ::std::uintptr_t rva = 0xBA235B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SlerpWithReferenceUp"; using Fn = Fn_SlerpWithReferenceUp; };
    static ::UnityEngine::Quaternion SlerpWithReferenceUp(::UnityEngine::Quaternion a1, ::UnityEngine::Quaternion a2, ::System::Single a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_MATHUTILS_SLERPWITHREFERENCEUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_MATHUTILS_SLERPWITHREFERENCEUP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LinearLerpPoleAngle = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_LinearLerpPoleAngle { static constexpr ::std::uintptr_t rva = 0xBA286A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LinearLerpPoleAngle"; using Fn = Fn_LinearLerpPoleAngle; };
    static ::System::Single LinearLerpPoleAngle(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_MATHUTILS_LINEARLERPPOLEANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_MATHUTILS_LINEARLERPPOLEANGLE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetCamHalfSize = ::UnityEngine::Vector2 (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GetCamHalfSize { static constexpr ::std::uintptr_t rva = 0xBA288C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCamHalfSize"; using Fn = Fn_GetCamHalfSize; };
    static ::UnityEngine::Vector2 GetCamHalfSize(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_MATHUTILS_GETCAMHALFSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_MATHUTILS_GETCAMHALFSIZE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MathUtils) == 0x10, "MathUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGCamera
