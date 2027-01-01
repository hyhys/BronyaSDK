#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineComponentBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/la/LayerMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_CINEMACHINE3RDPERSONFOLLOW_CTOR_OFFSET UNITYSDK_OFFSET(0x17DA5390)
#define CINEMACHINE_CINEMACHINE3RDPERSONFOLLOW_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x17DA3740)
#define CINEMACHINE_CINEMACHINE3RDPERSONFOLLOW_RESET_OFFSET UNITYSDK_OFFSET(0x17DA37A0)
#define CINEMACHINE_CINEMACHINE3RDPERSONFOLLOW_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x17DA37D0)
#define CINEMACHINE_CINEMACHINE3RDPERSONFOLLOW_GET_STAGE_OFFSET UNITYSDK_OFFSET(0x17DA39C0)
#define CINEMACHINE_CINEMACHINE3RDPERSONFOLLOW_GETMAXDAMPTIME_OFFSET UNITYSDK_OFFSET(0x17DA39D0)
#define CINEMACHINE_CINEMACHINE3RDPERSONFOLLOW_MUTATECAMERASTATE_OFFSET UNITYSDK_OFFSET(0x17DA39F0)
#define CINEMACHINE_CINEMACHINE3RDPERSONFOLLOW_POSITIONCAMERA_OFFSET UNITYSDK_OFFSET(0x17DA3CD0)
#define CINEMACHINE_CINEMACHINE3RDPERSONFOLLOW_GETRIGPOSITIONS_OFFSET UNITYSDK_OFFSET(0x17DA4E70)
#define CINEMACHINE_CINEMACHINE3RDPERSONFOLLOW_PULLTOWARDSSTARTONCOLLISION_OFFSET UNITYSDK_OFFSET(0x17DA5230)

namespace Cinemachine {
namespace offsets {
struct Cinemachine3rdPersonFollow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41357u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Damping = 0x50u;
    static constexpr ::std::size_t kField_ShoulderOffset = 0x5Cu;
    static constexpr ::std::size_t kField_VerticalArmLength = 0x68u;
    static constexpr ::std::size_t kField_CameraSide = 0x6Cu;
    static constexpr ::std::size_t kField_CameraDistance = 0x70u;
    static constexpr ::std::size_t kField_CameraCollisionFilter = 0x74u;
    static constexpr ::std::size_t kField_IgnoreTag = 0x78u;
    static constexpr ::std::size_t kField_CameraRadius = 0x80u;
    static constexpr ::std::size_t kField_PreviousFollowTargetPosition = 0x84u;
    static constexpr ::std::size_t kField_PreviousHeadingAngle = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DA5390u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0x17DA3740u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x17DA37A0u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x17DA37D0u;
    static constexpr int kSlot_get_IsValid = 4;
    static constexpr ::std::uintptr_t kRva_get_Stage = 0x17DA39C0u;
    static constexpr int kSlot_get_Stage = 6;
    static constexpr ::std::uintptr_t kRva_GetMaxDampTime = 0x17DA39D0u;
    static constexpr int kSlot_GetMaxDampTime = 13;
    static constexpr ::std::uintptr_t kRva_MutateCameraState = 0x17DA39F0u;
    static constexpr int kSlot_MutateCameraState = 8;
    static constexpr ::std::uintptr_t kRva_PositionCamera = 0x17DA3CD0u;
    static constexpr ::std::uintptr_t kRva_GetRigPositions = 0x17DA4E70u;
    static constexpr ::std::uintptr_t kRva_PullTowardsStartOnCollision = 0x17DA5230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Cinemachine3rdPersonFollow_TypeDefinitionIndex = 41357u;
#pragma pack(push, 1)
class Cinemachine3rdPersonFollow : public ::Cinemachine::CinemachineComponentBase {
public:
    ::UnityEngine::Vector3 Damping; // 0x50
    ::UnityEngine::Vector3 ShoulderOffset; // 0x5C
    ::System::Single VerticalArmLength; // 0x68
    ::System::Single CameraSide; // 0x6C
    ::System::Single CameraDistance; // 0x70
    ::UnityEngine::LayerMask CameraCollisionFilter; // 0x74
    ::System::String* IgnoreTag; // 0x78
    ::System::Single CameraRadius; // 0x80
    ::UnityEngine::Vector3 PreviousFollowTargetPosition; // 0x84
    ::System::Single PreviousHeadingAngle; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DA5390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINE3RDPERSONFOLLOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINE3RDPERSONFOLLOW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0x17DA3740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINE3RDPERSONFOLLOW_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINE3RDPERSONFOLLOW_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x17DA37A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINE3RDPERSONFOLLOW_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINE3RDPERSONFOLLOW_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x17DA37D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINE3RDPERSONFOLLOW_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINE3RDPERSONFOLLOW_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Stage = ::Cinemachine::CinemachineCore__Stage (*)(void*, const ::MethodInfo*);
    struct Hook_get_Stage { static constexpr ::std::uintptr_t rva = 0x17DA39C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Stage"; using Fn = Fn_get_Stage; };
    ::Cinemachine::CinemachineCore__Stage get_Stage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINE3RDPERSONFOLLOW_GET_STAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineCore__Stage (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINE3RDPERSONFOLLOW_GET_STAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cinemachine::CinemachineCore__Stage CallVirtual_get_Stage() {
        return ::unitysdk::invoke_virtual<::Cinemachine::CinemachineCore__Stage>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetMaxDampTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxDampTime { static constexpr ::std::uintptr_t rva = 0x17DA39D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetMaxDampTime"; using Fn = Fn_GetMaxDampTime; };
    ::System::Single GetMaxDampTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINE3RDPERSONFOLLOW_GETMAXDAMPTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINE3RDPERSONFOLLOW_GETMAXDAMPTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetMaxDampTime() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_MutateCameraState = ::System::Void (*)(void*, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*);
    struct Hook_MutateCameraState { static constexpr ::std::uintptr_t rva = 0x17DA39F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MutateCameraState"; using Fn = Fn_MutateCameraState; };
    ::System::Void MutateCameraState(::Cinemachine::CameraState* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINE3RDPERSONFOLLOW_MUTATECAMERASTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINE3RDPERSONFOLLOW_MUTATECAMERASTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_MutateCameraState(::Cinemachine::CameraState* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_PositionCamera = ::System::Void (*)(void*, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*);
    struct Hook_PositionCamera { static constexpr ::std::uintptr_t rva = 0x17DA3CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PositionCamera"; using Fn = Fn_PositionCamera; };
    ::System::Void PositionCamera(::Cinemachine::CameraState* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINE3RDPERSONFOLLOW_POSITIONCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINE3RDPERSONFOLLOW_POSITIONCAMERA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRigPositions = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GetRigPositions { static constexpr ::std::uintptr_t rva = 0x17DA4E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRigPositions"; using Fn = Fn_GetRigPositions; };
    ::System::Void GetRigPositions(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINE3RDPERSONFOLLOW_GETRIGPOSITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINE3RDPERSONFOLLOW_GETRIGPOSITIONS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PullTowardsStartOnCollision = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::LayerMask*, ::System::Single, const ::MethodInfo*);
    struct Hook_PullTowardsStartOnCollision { static constexpr ::std::uintptr_t rva = 0x17DA5230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PullTowardsStartOnCollision"; using Fn = Fn_PullTowardsStartOnCollision; };
    ::UnityEngine::Vector3 PullTowardsStartOnCollision(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::LayerMask* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINE3RDPERSONFOLLOW_PULLTOWARDSSTARTONCOLLISION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::LayerMask*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINE3RDPERSONFOLLOW_PULLTOWARDSSTARTONCOLLISION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Cinemachine3rdPersonFollow) == 0x98, "Cinemachine3rdPersonFollow size mismatch");
static_assert(offsetof(Cinemachine3rdPersonFollow, Damping) == 0x50, "Cinemachine3rdPersonFollow.Damping offset mismatch");
static_assert(offsetof(Cinemachine3rdPersonFollow, ShoulderOffset) == 0x5C, "Cinemachine3rdPersonFollow.ShoulderOffset offset mismatch");
static_assert(offsetof(Cinemachine3rdPersonFollow, VerticalArmLength) == 0x68, "Cinemachine3rdPersonFollow.VerticalArmLength offset mismatch");
static_assert(offsetof(Cinemachine3rdPersonFollow, CameraSide) == 0x6C, "Cinemachine3rdPersonFollow.CameraSide offset mismatch");
static_assert(offsetof(Cinemachine3rdPersonFollow, CameraDistance) == 0x70, "Cinemachine3rdPersonFollow.CameraDistance offset mismatch");
static_assert(offsetof(Cinemachine3rdPersonFollow, CameraCollisionFilter) == 0x74, "Cinemachine3rdPersonFollow.CameraCollisionFilter offset mismatch");
static_assert(offsetof(Cinemachine3rdPersonFollow, IgnoreTag) == 0x78, "Cinemachine3rdPersonFollow.IgnoreTag offset mismatch");
static_assert(offsetof(Cinemachine3rdPersonFollow, CameraRadius) == 0x80, "Cinemachine3rdPersonFollow.CameraRadius offset mismatch");
static_assert(offsetof(Cinemachine3rdPersonFollow, PreviousFollowTargetPosition) == 0x84, "Cinemachine3rdPersonFollow.PreviousFollowTargetPosition offset mismatch");
static_assert(offsetof(Cinemachine3rdPersonFollow, PreviousHeadingAngle) == 0x90, "Cinemachine3rdPersonFollow.PreviousHeadingAngle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
