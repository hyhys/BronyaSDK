#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineComposer.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineGroupComposer__AdjustmentMode.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineGroupComposer__FramingMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define CINEMACHINE_CINEMACHINEGROUPCOMPOSER_CTOR_OFFSET UNITYSDK_OFFSET(0x17DCC2E0)
#define CINEMACHINE_CINEMACHINEGROUPCOMPOSER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x17DCA7F0)
#define CINEMACHINE_CINEMACHINEGROUPCOMPOSER_GET_LASTBOUNDS_OFFSET UNITYSDK_OFFSET(0x17DCA8B0)
#define CINEMACHINE_CINEMACHINEGROUPCOMPOSER_SET_LASTBOUNDS_OFFSET UNITYSDK_OFFSET(0x17DCA8D0)
#define CINEMACHINE_CINEMACHINEGROUPCOMPOSER_GET_LASTBOUNDSMATRIX_OFFSET UNITYSDK_OFFSET(0x17DCA8F0)
#define CINEMACHINE_CINEMACHINEGROUPCOMPOSER_SET_LASTBOUNDSMATRIX_OFFSET UNITYSDK_OFFSET(0x17DCA920)
#define CINEMACHINE_CINEMACHINEGROUPCOMPOSER_GETMAXDAMPTIME_OFFSET UNITYSDK_OFFSET(0x17DCA950)
#define CINEMACHINE_CINEMACHINEGROUPCOMPOSER_MUTATECAMERASTATE_OFFSET UNITYSDK_OFFSET(0x17DCA970)
#define CINEMACHINE_CINEMACHINEGROUPCOMPOSER_GETTARGETHEIGHT_OFFSET UNITYSDK_OFFSET(0x17DCC160)
#define CINEMACHINE_CINEMACHINEGROUPCOMPOSER_GETSCREENSPACEGROUPBOUNDINGBOX_OFFSET UNITYSDK_OFFSET(0x17DCBC10)

namespace Cinemachine {
namespace offsets {
struct CinemachineGroupComposer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41364u;
    static constexpr ::std::size_t kSize = 0x1B8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GroupFramingSize = 0x128u;
    static constexpr ::std::size_t kField_m_FramingMode = 0x12Cu;
    static constexpr ::std::size_t kField_m_FrameDamping = 0x130u;
    static constexpr ::std::size_t kField_m_AdjustmentMode = 0x134u;
    static constexpr ::std::size_t kField_m_MaxDollyIn = 0x138u;
    static constexpr ::std::size_t kField_m_MaxDollyOut = 0x13Cu;
    static constexpr ::std::size_t kField_m_MinimumDistance = 0x140u;
    static constexpr ::std::size_t kField_m_MaximumDistance = 0x144u;
    static constexpr ::std::size_t kField_m_MinimumFOV = 0x148u;
    static constexpr ::std::size_t kField_m_MaximumFOV = 0x14Cu;
    static constexpr ::std::size_t kField_m_MinimumOrthoSize = 0x150u;
    static constexpr ::std::size_t kField_m_MaximumOrthoSize = 0x154u;
    static constexpr ::std::size_t kField_m_prevFramingDistance = 0x158u;
    static constexpr ::std::size_t kField_m_prevFOV = 0x15Cu;
    static constexpr ::std::size_t kField_m_LastBounds_k_u_BackingField = 0x160u;
    static constexpr ::std::size_t kField_m_LastBoundsMatrix_k_u_BackingField = 0x178u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DCC2E0u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0x17DCA7F0u;
    static constexpr ::std::uintptr_t kRva_get_LastBounds = 0x17DCA8B0u;
    static constexpr ::std::uintptr_t kRva_set_LastBounds = 0x17DCA8D0u;
    static constexpr ::std::uintptr_t kRva_get_LastBoundsMatrix = 0x17DCA8F0u;
    static constexpr ::std::uintptr_t kRva_set_LastBoundsMatrix = 0x17DCA920u;
    static constexpr ::std::uintptr_t kRva_GetMaxDampTime = 0x17DCA950u;
    static constexpr int kSlot_GetMaxDampTime = 13;
    static constexpr ::std::uintptr_t kRva_MutateCameraState = 0x17DCA970u;
    static constexpr int kSlot_MutateCameraState = 8;
    static constexpr ::std::uintptr_t kRva_GetTargetHeight = 0x17DCC160u;
    static constexpr ::std::uintptr_t kRva_GetScreenSpaceGroupBoundingBox = 0x17DCBC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineGroupComposer_TypeDefinitionIndex = 41364u;
#pragma pack(push, 1)
class CinemachineGroupComposer : public ::Cinemachine::CinemachineComposer {
public:
    using FramingMode = ::Cinemachine::CinemachineGroupComposer__FramingMode;
    using AdjustmentMode = ::Cinemachine::CinemachineGroupComposer__AdjustmentMode;
    ::System::Single m_GroupFramingSize; // 0x128
    ::Cinemachine::CinemachineGroupComposer__FramingMode m_FramingMode; // 0x12C
    ::System::Single m_FrameDamping; // 0x130
    ::Cinemachine::CinemachineGroupComposer__AdjustmentMode m_AdjustmentMode; // 0x134
    ::System::Single m_MaxDollyIn; // 0x138
    ::System::Single m_MaxDollyOut; // 0x13C
    ::System::Single m_MinimumDistance; // 0x140
    ::System::Single m_MaximumDistance; // 0x144
    ::System::Single m_MinimumFOV; // 0x148
    ::System::Single m_MaximumFOV; // 0x14C
    ::System::Single m_MinimumOrthoSize; // 0x150
    ::System::Single m_MaximumOrthoSize; // 0x154
    ::System::Single m_prevFramingDistance; // 0x158
    ::System::Single m_prevFOV; // 0x15C
    ::UnityEngine::Bounds m_LastBounds_k_u_BackingField; // 0x160
    ::UnityEngine::Matrix4x4 m_LastBoundsMatrix_k_u_BackingField; // 0x178
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DCC2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEGROUPCOMPOSER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEGROUPCOMPOSER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0x17DCA7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEGROUPCOMPOSER_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEGROUPCOMPOSER_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastBounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastBounds { static constexpr ::std::uintptr_t rva = 0x17DCA8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastBounds"; using Fn = Fn_get_LastBounds; };
    ::UnityEngine::Bounds get_LastBounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEGROUPCOMPOSER_GET_LASTBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEGROUPCOMPOSER_GET_LASTBOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastBounds = ::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_set_LastBounds { static constexpr ::std::uintptr_t rva = 0x17DCA8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastBounds"; using Fn = Fn_set_LastBounds; };
    ::System::Void set_LastBounds(::UnityEngine::Bounds a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEGROUPCOMPOSER_SET_LASTBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEGROUPCOMPOSER_SET_LASTBOUNDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastBoundsMatrix = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastBoundsMatrix { static constexpr ::std::uintptr_t rva = 0x17DCA8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastBoundsMatrix"; using Fn = Fn_get_LastBoundsMatrix; };
    ::UnityEngine::Matrix4x4 get_LastBoundsMatrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEGROUPCOMPOSER_GET_LASTBOUNDSMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEGROUPCOMPOSER_GET_LASTBOUNDSMATRIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastBoundsMatrix = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_set_LastBoundsMatrix { static constexpr ::std::uintptr_t rva = 0x17DCA920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastBoundsMatrix"; using Fn = Fn_set_LastBoundsMatrix; };
    ::System::Void set_LastBoundsMatrix(::UnityEngine::Matrix4x4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEGROUPCOMPOSER_SET_LASTBOUNDSMATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEGROUPCOMPOSER_SET_LASTBOUNDSMATRIX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMaxDampTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxDampTime { static constexpr ::std::uintptr_t rva = 0x17DCA950u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetMaxDampTime"; using Fn = Fn_GetMaxDampTime; };
    ::System::Single GetMaxDampTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEGROUPCOMPOSER_GETMAXDAMPTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEGROUPCOMPOSER_GETMAXDAMPTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetMaxDampTime() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_MutateCameraState = ::System::Void (*)(void*, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*);
    struct Hook_MutateCameraState { static constexpr ::std::uintptr_t rva = 0x17DCA970u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MutateCameraState"; using Fn = Fn_MutateCameraState; };
    ::System::Void MutateCameraState(::Cinemachine::CameraState* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEGROUPCOMPOSER_MUTATECAMERASTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEGROUPCOMPOSER_MUTATECAMERASTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_MutateCameraState(::Cinemachine::CameraState* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_GetTargetHeight = ::System::Single (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_GetTargetHeight { static constexpr ::std::uintptr_t rva = 0x17DCC160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTargetHeight"; using Fn = Fn_GetTargetHeight; };
    ::System::Single GetTargetHeight(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEGROUPCOMPOSER_GETTARGETHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEGROUPCOMPOSER_GETTARGETHEIGHT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetScreenSpaceGroupBoundingBox = ::UnityEngine::Bounds (*)(::Cinemachine::ICinemachineTargetGroup*, ::UnityEngine::Matrix4x4, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GetScreenSpaceGroupBoundingBox { static constexpr ::std::uintptr_t rva = 0x17DCBC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScreenSpaceGroupBoundingBox"; using Fn = Fn_GetScreenSpaceGroupBoundingBox; };
    static ::UnityEngine::Bounds GetScreenSpaceGroupBoundingBox(::Cinemachine::ICinemachineTargetGroup* a1, ::UnityEngine::Matrix4x4 a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEGROUPCOMPOSER_GETSCREENSPACEGROUPBOUNDINGBOX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(::Cinemachine::ICinemachineTargetGroup*, ::UnityEngine::Matrix4x4, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEGROUPCOMPOSER_GETSCREENSPACEGROUPBOUNDINGBOX_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineGroupComposer) == 0x1B8, "CinemachineGroupComposer size mismatch");
static_assert(offsetof(CinemachineGroupComposer, m_GroupFramingSize) == 0x128, "CinemachineGroupComposer.m_GroupFramingSize offset mismatch");
static_assert(offsetof(CinemachineGroupComposer, m_FramingMode) == 0x12C, "CinemachineGroupComposer.m_FramingMode offset mismatch");
static_assert(offsetof(CinemachineGroupComposer, m_FrameDamping) == 0x130, "CinemachineGroupComposer.m_FrameDamping offset mismatch");
static_assert(offsetof(CinemachineGroupComposer, m_AdjustmentMode) == 0x134, "CinemachineGroupComposer.m_AdjustmentMode offset mismatch");
static_assert(offsetof(CinemachineGroupComposer, m_MaxDollyIn) == 0x138, "CinemachineGroupComposer.m_MaxDollyIn offset mismatch");
static_assert(offsetof(CinemachineGroupComposer, m_MaxDollyOut) == 0x13C, "CinemachineGroupComposer.m_MaxDollyOut offset mismatch");
static_assert(offsetof(CinemachineGroupComposer, m_MinimumDistance) == 0x140, "CinemachineGroupComposer.m_MinimumDistance offset mismatch");
static_assert(offsetof(CinemachineGroupComposer, m_MaximumDistance) == 0x144, "CinemachineGroupComposer.m_MaximumDistance offset mismatch");
static_assert(offsetof(CinemachineGroupComposer, m_MinimumFOV) == 0x148, "CinemachineGroupComposer.m_MinimumFOV offset mismatch");
static_assert(offsetof(CinemachineGroupComposer, m_MaximumFOV) == 0x14C, "CinemachineGroupComposer.m_MaximumFOV offset mismatch");
static_assert(offsetof(CinemachineGroupComposer, m_MinimumOrthoSize) == 0x150, "CinemachineGroupComposer.m_MinimumOrthoSize offset mismatch");
static_assert(offsetof(CinemachineGroupComposer, m_MaximumOrthoSize) == 0x154, "CinemachineGroupComposer.m_MaximumOrthoSize offset mismatch");
static_assert(offsetof(CinemachineGroupComposer, m_prevFramingDistance) == 0x158, "CinemachineGroupComposer.m_prevFramingDistance offset mismatch");
static_assert(offsetof(CinemachineGroupComposer, m_prevFOV) == 0x15C, "CinemachineGroupComposer.m_prevFOV offset mismatch");
static_assert(offsetof(CinemachineGroupComposer, m_LastBounds_k_u_BackingField) == 0x160, "CinemachineGroupComposer.m_LastBounds_k_u_BackingField offset mismatch");
static_assert(offsetof(CinemachineGroupComposer, m_LastBoundsMatrix_k_u_BackingField) == 0x178, "CinemachineGroupComposer.m_LastBoundsMatrix_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
