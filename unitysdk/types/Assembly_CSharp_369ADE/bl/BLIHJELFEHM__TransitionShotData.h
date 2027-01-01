#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BLIHJELFEHM__TransitionCameraRotateMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BLIHJELFEHM_TRANSITIONSHOTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xCAE40D0)
#define BLIHJELFEHM_TRANSITIONSHOTDATA_GET_SHOTAIMCENTERPOS_OFFSET UNITYSDK_OFFSET(0xCAE40E0)
#define BLIHJELFEHM_TRANSITIONSHOTDATA_SET_SHOTAIMCENTERPOS_OFFSET UNITYSDK_OFFSET(0xCAE4100)
#define BLIHJELFEHM_TRANSITIONSHOTDATA_GET_SHOTINITCENTERPOS_OFFSET UNITYSDK_OFFSET(0xCAE4120)
#define BLIHJELFEHM_TRANSITIONSHOTDATA_SET_SHOTINITCENTERPOS_OFFSET UNITYSDK_OFFSET(0xCAE4140)
#define BLIHJELFEHM_TRANSITIONSHOTDATA_GET_FORWARDDIR_OFFSET UNITYSDK_OFFSET(0xCAE4160)
#define BLIHJELFEHM_TRANSITIONSHOTDATA_SET_FORWARDDIR_OFFSET UNITYSDK_OFFSET(0xCAE4180)
#define BLIHJELFEHM_TRANSITIONSHOTDATA_GET_RIGHTDIR_OFFSET UNITYSDK_OFFSET(0xCAE41A0)
#define BLIHJELFEHM_TRANSITIONSHOTDATA_SET_RIGHTDIR_OFFSET UNITYSDK_OFFSET(0xCAE41C0)

namespace offsets {
struct BLIHJELFEHM__TransitionShotData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72794u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CenterOffset = 0x10u;
    static constexpr ::std::size_t kField_IsClockwiseDir = 0x1Cu;
    static constexpr ::std::size_t kField_Radius = 0x20u;
    static constexpr ::std::size_t kField_Duration = 0x24u;
    static constexpr ::std::size_t kField_AngleRotateMode = 0x28u;
    static constexpr ::std::size_t kField_AngleSpeed = 0x2Cu;
    static constexpr ::std::size_t kField_LinearSpeed = 0x30u;
    static constexpr ::std::size_t kField_RotDuration = 0x34u;
    static constexpr ::std::size_t kField_WorldYOffset = 0x38u;
    static constexpr ::std::size_t kField_Dutch = 0x3Cu;
    static constexpr ::std::size_t kField_UseStartPoleAngle = 0x40u;
    static constexpr ::std::size_t kField_StartPoleAngle = 0x44u;
    static constexpr ::std::size_t kField_SecondStartPoleAngle = 0x48u;
    static constexpr ::std::size_t kField_StartPoleAngleBias = 0x4Cu;
    static constexpr ::std::size_t kField_SecondStartPoleAngleBias = 0x50u;
    static constexpr ::std::size_t kField_RadiusOffsetMin = 0x54u;
    static constexpr ::std::size_t kField_OffsetChangeCurve = 0x58u;
    static constexpr ::std::size_t kField_FOVStart = 0x60u;
    static constexpr ::std::size_t kField_FOVEnd = 0x64u;
    static constexpr ::std::size_t kField_FOVChangeCurve = 0x68u;
    static constexpr ::std::size_t kField_CameraRadius = 0x70u;
    static constexpr ::std::size_t kField_CameraMove = 0x74u;
    static constexpr ::std::size_t kField_CameraMoveCurveX = 0x80u;
    static constexpr ::std::size_t kField_CameraMoveCurveY = 0x88u;
    static constexpr ::std::size_t kField_CameraMoveCurveZ = 0x90u;
    static constexpr ::std::size_t kField_m_ShotAimCenterPos_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_ShotInitCenterPos_k_u_BackingField = 0xA4u;
    static constexpr ::std::size_t kField_m_ForwardDir_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_m_RightDir_k_u_BackingField = 0xBCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAE40D0u;
    static constexpr ::std::uintptr_t kRva_get_ShotAimCenterPos = 0xCAE40E0u;
    static constexpr ::std::uintptr_t kRva_set_ShotAimCenterPos = 0xCAE4100u;
    static constexpr ::std::uintptr_t kRva_get_ShotInitCenterPos = 0xCAE4120u;
    static constexpr ::std::uintptr_t kRva_set_ShotInitCenterPos = 0xCAE4140u;
    static constexpr ::std::uintptr_t kRva_get_ForwardDir = 0xCAE4160u;
    static constexpr ::std::uintptr_t kRva_set_ForwardDir = 0xCAE4180u;
    static constexpr ::std::uintptr_t kRva_get_RightDir = 0xCAE41A0u;
    static constexpr ::std::uintptr_t kRva_set_RightDir = 0xCAE41C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLIHJELFEHM__TransitionShotData_TypeDefinitionIndex = 72794u;
#pragma pack(push, 1)
class BLIHJELFEHM__TransitionShotData : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 CenterOffset; // 0x10
    ::System::Boolean IsClockwiseDir; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Single Radius; // 0x20
    ::System::Single Duration; // 0x24
    ::BLIHJELFEHM__TransitionCameraRotateMode AngleRotateMode; // 0x28
    ::System::Single AngleSpeed; // 0x2C
    ::System::Single LinearSpeed; // 0x30
    ::System::Single RotDuration; // 0x34
    ::System::Single WorldYOffset; // 0x38
    ::System::Single Dutch; // 0x3C
    ::System::Boolean UseStartPoleAngle; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single StartPoleAngle; // 0x44
    ::System::Single SecondStartPoleAngle; // 0x48
    ::System::Single StartPoleAngleBias; // 0x4C
    ::System::Single SecondStartPoleAngleBias; // 0x50
    ::System::Single RadiusOffsetMin; // 0x54
    ::UnityEngine::AnimationCurve* OffsetChangeCurve; // 0x58
    ::System::Single FOVStart; // 0x60
    ::System::Single FOVEnd; // 0x64
    ::UnityEngine::AnimationCurve* FOVChangeCurve; // 0x68
    ::System::Single CameraRadius; // 0x70
    ::UnityEngine::Vector3 CameraMove; // 0x74
    ::UnityEngine::AnimationCurve* CameraMoveCurveX; // 0x80
    ::UnityEngine::AnimationCurve* CameraMoveCurveY; // 0x88
    ::UnityEngine::AnimationCurve* CameraMoveCurveZ; // 0x90
    ::UnityEngine::Vector3 m_ShotAimCenterPos_k_u_BackingField; // 0x98
    ::UnityEngine::Vector3 m_ShotInitCenterPos_k_u_BackingField; // 0xA4
    ::UnityEngine::Vector3 m_ForwardDir_k_u_BackingField; // 0xB0
    ::UnityEngine::Vector3 m_RightDir_k_u_BackingField; // 0xBC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAE40D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLIHJELFEHM_TRANSITIONSHOTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLIHJELFEHM_TRANSITIONSHOTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_ShotAimCenterPos = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShotAimCenterPos { static constexpr ::std::uintptr_t rva = 0xCAE40E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShotAimCenterPos"; using Fn = Fn_get_ShotAimCenterPos; };
    ::UnityEngine::Vector3 get_ShotAimCenterPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLIHJELFEHM_TRANSITIONSHOTDATA_GET_SHOTAIMCENTERPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLIHJELFEHM_TRANSITIONSHOTDATA_GET_SHOTAIMCENTERPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShotAimCenterPos = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_ShotAimCenterPos { static constexpr ::std::uintptr_t rva = 0xCAE4100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShotAimCenterPos"; using Fn = Fn_set_ShotAimCenterPos; };
    ::System::Void set_ShotAimCenterPos(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLIHJELFEHM_TRANSITIONSHOTDATA_SET_SHOTAIMCENTERPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLIHJELFEHM_TRANSITIONSHOTDATA_SET_SHOTAIMCENTERPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShotInitCenterPos = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShotInitCenterPos { static constexpr ::std::uintptr_t rva = 0xCAE4120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShotInitCenterPos"; using Fn = Fn_get_ShotInitCenterPos; };
    ::UnityEngine::Vector3 get_ShotInitCenterPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLIHJELFEHM_TRANSITIONSHOTDATA_GET_SHOTINITCENTERPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLIHJELFEHM_TRANSITIONSHOTDATA_GET_SHOTINITCENTERPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShotInitCenterPos = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_ShotInitCenterPos { static constexpr ::std::uintptr_t rva = 0xCAE4140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShotInitCenterPos"; using Fn = Fn_set_ShotInitCenterPos; };
    ::System::Void set_ShotInitCenterPos(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLIHJELFEHM_TRANSITIONSHOTDATA_SET_SHOTINITCENTERPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLIHJELFEHM_TRANSITIONSHOTDATA_SET_SHOTINITCENTERPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ForwardDir = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForwardDir { static constexpr ::std::uintptr_t rva = 0xCAE4160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForwardDir"; using Fn = Fn_get_ForwardDir; };
    ::UnityEngine::Vector3 get_ForwardDir(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLIHJELFEHM_TRANSITIONSHOTDATA_GET_FORWARDDIR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLIHJELFEHM_TRANSITIONSHOTDATA_GET_FORWARDDIR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ForwardDir = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_ForwardDir { static constexpr ::std::uintptr_t rva = 0xCAE4180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ForwardDir"; using Fn = Fn_set_ForwardDir; };
    ::System::Void set_ForwardDir(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLIHJELFEHM_TRANSITIONSHOTDATA_SET_FORWARDDIR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLIHJELFEHM_TRANSITIONSHOTDATA_SET_FORWARDDIR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RightDir = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RightDir { static constexpr ::std::uintptr_t rva = 0xCAE41A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RightDir"; using Fn = Fn_get_RightDir; };
    ::UnityEngine::Vector3 get_RightDir(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLIHJELFEHM_TRANSITIONSHOTDATA_GET_RIGHTDIR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLIHJELFEHM_TRANSITIONSHOTDATA_GET_RIGHTDIR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RightDir = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_RightDir { static constexpr ::std::uintptr_t rva = 0xCAE41C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RightDir"; using Fn = Fn_set_RightDir; };
    ::System::Void set_RightDir(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLIHJELFEHM_TRANSITIONSHOTDATA_SET_RIGHTDIR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLIHJELFEHM_TRANSITIONSHOTDATA_SET_RIGHTDIR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLIHJELFEHM__TransitionShotData) == 0xC8, "BLIHJELFEHM__TransitionShotData size mismatch");
static_assert(offsetof(BLIHJELFEHM__TransitionShotData, CenterOffset) == 0x10, "BLIHJELFEHM__TransitionShotData.CenterOffset offset mismatch");
static_assert(offsetof(BLIHJELFEHM__TransitionShotData, IsClockwiseDir) == 0x1C, "BLIHJELFEHM__TransitionShotData.IsClockwiseDir offset mismatch");
static_assert(offsetof(BLIHJELFEHM__TransitionShotData, Radius) == 0x20, "BLIHJELFEHM__TransitionShotData.Radius offset mismatch");
static_assert(offsetof(BLIHJELFEHM__TransitionShotData, Duration) == 0x24, "BLIHJELFEHM__TransitionShotData.Duration offset mismatch");
static_assert(offsetof(BLIHJELFEHM__TransitionShotData, AngleRotateMode) == 0x28, "BLIHJELFEHM__TransitionShotData.AngleRotateMode offset mismatch");
static_assert(offsetof(BLIHJELFEHM__TransitionShotData, AngleSpeed) == 0x2C, "BLIHJELFEHM__TransitionShotData.AngleSpeed offset mismatch");
static_assert(offsetof(BLIHJELFEHM__TransitionShotData, LinearSpeed) == 0x30, "BLIHJELFEHM__TransitionShotData.LinearSpeed offset mismatch");
static_assert(offsetof(BLIHJELFEHM__TransitionShotData, RotDuration) == 0x34, "BLIHJELFEHM__TransitionShotData.RotDuration offset mismatch");
static_assert(offsetof(BLIHJELFEHM__TransitionShotData, WorldYOffset) == 0x38, "BLIHJELFEHM__TransitionShotData.WorldYOffset offset mismatch");
static_assert(offsetof(BLIHJELFEHM__TransitionShotData, Dutch) == 0x3C, "BLIHJELFEHM__TransitionShotData.Dutch offset mismatch");
static_assert(offsetof(BLIHJELFEHM__TransitionShotData, UseStartPoleAngle) == 0x40, "BLIHJELFEHM__TransitionShotData.UseStartPoleAngle offset mismatch");
static_assert(offsetof(BLIHJELFEHM__TransitionShotData, StartPoleAngle) == 0x44, "BLIHJELFEHM__TransitionShotData.StartPoleAngle offset mismatch");
static_assert(offsetof(BLIHJELFEHM__TransitionShotData, SecondStartPoleAngle) == 0x48, "BLIHJELFEHM__TransitionShotData.SecondStartPoleAngle offset mismatch");
static_assert(offsetof(BLIHJELFEHM__TransitionShotData, StartPoleAngleBias) == 0x4C, "BLIHJELFEHM__TransitionShotData.StartPoleAngleBias offset mismatch");
static_assert(offsetof(BLIHJELFEHM__TransitionShotData, SecondStartPoleAngleBias) == 0x50, "BLIHJELFEHM__TransitionShotData.SecondStartPoleAngleBias offset mismatch");
static_assert(offsetof(BLIHJELFEHM__TransitionShotData, RadiusOffsetMin) == 0x54, "BLIHJELFEHM__TransitionShotData.RadiusOffsetMin offset mismatch");
static_assert(offsetof(BLIHJELFEHM__TransitionShotData, OffsetChangeCurve) == 0x58, "BLIHJELFEHM__TransitionShotData.OffsetChangeCurve offset mismatch");
static_assert(offsetof(BLIHJELFEHM__TransitionShotData, FOVStart) == 0x60, "BLIHJELFEHM__TransitionShotData.FOVStart offset mismatch");
static_assert(offsetof(BLIHJELFEHM__TransitionShotData, FOVEnd) == 0x64, "BLIHJELFEHM__TransitionShotData.FOVEnd offset mismatch");
static_assert(offsetof(BLIHJELFEHM__TransitionShotData, FOVChangeCurve) == 0x68, "BLIHJELFEHM__TransitionShotData.FOVChangeCurve offset mismatch");
static_assert(offsetof(BLIHJELFEHM__TransitionShotData, CameraRadius) == 0x70, "BLIHJELFEHM__TransitionShotData.CameraRadius offset mismatch");
static_assert(offsetof(BLIHJELFEHM__TransitionShotData, CameraMove) == 0x74, "BLIHJELFEHM__TransitionShotData.CameraMove offset mismatch");
static_assert(offsetof(BLIHJELFEHM__TransitionShotData, CameraMoveCurveX) == 0x80, "BLIHJELFEHM__TransitionShotData.CameraMoveCurveX offset mismatch");
static_assert(offsetof(BLIHJELFEHM__TransitionShotData, CameraMoveCurveY) == 0x88, "BLIHJELFEHM__TransitionShotData.CameraMoveCurveY offset mismatch");
static_assert(offsetof(BLIHJELFEHM__TransitionShotData, CameraMoveCurveZ) == 0x90, "BLIHJELFEHM__TransitionShotData.CameraMoveCurveZ offset mismatch");
static_assert(offsetof(BLIHJELFEHM__TransitionShotData, m_ShotAimCenterPos_k_u_BackingField) == 0x98, "BLIHJELFEHM__TransitionShotData.m_ShotAimCenterPos_k_u_BackingField offset mismatch");
static_assert(offsetof(BLIHJELFEHM__TransitionShotData, m_ShotInitCenterPos_k_u_BackingField) == 0xA4, "BLIHJELFEHM__TransitionShotData.m_ShotInitCenterPos_k_u_BackingField offset mismatch");
static_assert(offsetof(BLIHJELFEHM__TransitionShotData, m_ForwardDir_k_u_BackingField) == 0xB0, "BLIHJELFEHM__TransitionShotData.m_ForwardDir_k_u_BackingField offset mismatch");
static_assert(offsetof(BLIHJELFEHM__TransitionShotData, m_RightDir_k_u_BackingField) == 0xBC, "BLIHJELFEHM__TransitionShotData.m_RightDir_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
