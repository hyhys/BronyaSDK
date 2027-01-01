#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineConfiner__Mode.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineExtension.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_CINEMACHINECONFINER_CTOR_OFFSET UNITYSDK_OFFSET(0x17DBC460)
#define CINEMACHINE_CINEMACHINECONFINER_CAMERAWASDISPLACED_OFFSET UNITYSDK_OFFSET(0x17DBAAC0)
#define CINEMACHINE_CINEMACHINECONFINER_GETCAMERADISPLACEMENTDISTANCE_OFFSET UNITYSDK_OFFSET(0x17DBAB20)
#define CINEMACHINE_CINEMACHINECONFINER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x17DBAB80)
#define CINEMACHINE_CINEMACHINECONFINER_CONNECTTOVCAM_OFFSET UNITYSDK_OFFSET(0x17DBAB90)
#define CINEMACHINE_CINEMACHINECONFINER_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x17DBAE10)
#define CINEMACHINE_CINEMACHINECONFINER_GETMAXDAMPTIME_OFFSET UNITYSDK_OFFSET(0x17DBAE40)
#define CINEMACHINE_CINEMACHINECONFINER_POSTPIPELINESTAGECALLBACK_OFFSET UNITYSDK_OFFSET(0x17DBAE50)
#define CINEMACHINE_CINEMACHINECONFINER_INVALIDATEPATHCACHE_OFFSET UNITYSDK_OFFSET(0x17DBBD50)
#define CINEMACHINE_CINEMACHINECONFINER_VALIDATEPATHCACHE_OFFSET UNITYSDK_OFFSET(0x17DBBD70)
#define CINEMACHINE_CINEMACHINECONFINER_CONFINEPOINT_OFFSET UNITYSDK_OFFSET(0x17DBB880)
#define CINEMACHINE_CINEMACHINECONFINER_CONFINESCREENEDGES_OFFSET UNITYSDK_OFFSET(0x17DBB2B0)

namespace Cinemachine {
namespace offsets {
struct CinemachineConfiner_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41318u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConfineMode = 0x28u;
    static constexpr ::std::size_t kField_m_BoundingVolume = 0x30u;
    static constexpr ::std::size_t kField_m_BoundingShape2D = 0x38u;
    static constexpr ::std::size_t kField_m_BoundingShape2DCache = 0x40u;
    static constexpr ::std::size_t kField_m_ConfineScreenEdges = 0x48u;
    static constexpr ::std::size_t kField_m_Damping = 0x4Cu;
    static constexpr ::std::size_t kField_m_pathCache = 0x50u;
    static constexpr ::std::size_t kField_m_pathTotalPointCount = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DBC460u;
    static constexpr ::std::uintptr_t kRva_CameraWasDisplaced = 0x17DBAAC0u;
    static constexpr ::std::uintptr_t kRva_GetCameraDisplacementDistance = 0x17DBAB20u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0x17DBAB80u;
    static constexpr ::std::uintptr_t kRva_ConnectToVcam = 0x17DBAB90u;
    static constexpr int kSlot_ConnectToVcam = 7;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x17DBAE10u;
    static constexpr ::std::uintptr_t kRva_GetMaxDampTime = 0x17DBAE40u;
    static constexpr int kSlot_GetMaxDampTime = 14;
    static constexpr ::std::uintptr_t kRva_PostPipelineStageCallback = 0x17DBAE50u;
    static constexpr int kSlot_PostPipelineStageCallback = 9;
    static constexpr ::std::uintptr_t kRva_InvalidatePathCache = 0x17DBBD50u;
    static constexpr ::std::uintptr_t kRva_ValidatePathCache = 0x17DBBD70u;
    static constexpr ::std::uintptr_t kRva_ConfinePoint = 0x17DBB880u;
    static constexpr ::std::uintptr_t kRva_ConfineScreenEdges = 0x17DBB2B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineConfiner_TypeDefinitionIndex = 41318u;
#pragma pack(push, 1)
class CinemachineConfiner : public ::Cinemachine::CinemachineExtension {
public:
    using Mode = ::Cinemachine::CinemachineConfiner__Mode;
    using VcamExtraState = ::Cinemachine::CinemachineConfiner__VcamExtraState;
    ::Cinemachine::CinemachineConfiner__Mode m_ConfineMode; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::Collider* m_BoundingVolume; // 0x30
    ::UnityEngine::Collider2D* m_BoundingShape2D; // 0x38
    ::UnityEngine::Collider2D* m_BoundingShape2DCache; // 0x40
    ::System::Boolean m_ConfineScreenEdges; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Single m_Damping; // 0x4C
    ::Il2CppList<::Il2CppList<::UnityEngine::Vector2>*>* m_pathCache; // 0x50
    ::System::Int32 m_pathTotalPointCount; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DBC460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECONFINER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECONFINER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CameraWasDisplaced = ::System::Boolean (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*);
    struct Hook_CameraWasDisplaced { static constexpr ::std::uintptr_t rva = 0x17DBAAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CameraWasDisplaced"; using Fn = Fn_CameraWasDisplaced; };
    ::System::Boolean CameraWasDisplaced(::Cinemachine::CinemachineVirtualCameraBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECONFINER_CAMERAWASDISPLACED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECONFINER_CAMERAWASDISPLACED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCameraDisplacementDistance = ::System::Single (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*);
    struct Hook_GetCameraDisplacementDistance { static constexpr ::std::uintptr_t rva = 0x17DBAB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCameraDisplacementDistance"; using Fn = Fn_GetCameraDisplacementDistance; };
    ::System::Single GetCameraDisplacementDistance(::Cinemachine::CinemachineVirtualCameraBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECONFINER_GETCAMERADISPLACEMENTDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECONFINER_GETCAMERADISPLACEMENTDISTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0x17DBAB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECONFINER_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECONFINER_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ConnectToVcam = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ConnectToVcam { static constexpr ::std::uintptr_t rva = 0x17DBAB90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ConnectToVcam"; using Fn = Fn_ConnectToVcam; };
    ::System::Void ConnectToVcam(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECONFINER_CONNECTTOVCAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECONFINER_CONNECTTOVCAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ConnectToVcam(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x17DBAE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECONFINER_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECONFINER_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMaxDampTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxDampTime { static constexpr ::std::uintptr_t rva = 0x17DBAE40u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetMaxDampTime"; using Fn = Fn_GetMaxDampTime; };
    ::System::Single GetMaxDampTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECONFINER_GETMAXDAMPTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECONFINER_GETMAXDAMPTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetMaxDampTime() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_PostPipelineStageCallback = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CinemachineCore__Stage, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*);
    struct Hook_PostPipelineStageCallback { static constexpr ::std::uintptr_t rva = 0x17DBAE50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PostPipelineStageCallback"; using Fn = Fn_PostPipelineStageCallback; };
    ::System::Void PostPipelineStageCallback(::Cinemachine::CinemachineVirtualCameraBase* a1, ::Cinemachine::CinemachineCore__Stage a2, ::Cinemachine::CameraState* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECONFINER_POSTPIPELINESTAGECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CinemachineCore__Stage, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECONFINER_POSTPIPELINESTAGECALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_PostPipelineStageCallback(::Cinemachine::CinemachineVirtualCameraBase* a1, ::Cinemachine::CinemachineCore__Stage a2, ::Cinemachine::CameraState* a3, ::System::Single a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3, a4);
    }
    using Fn_InvalidatePathCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InvalidatePathCache { static constexpr ::std::uintptr_t rva = 0x17DBBD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvalidatePathCache"; using Fn = Fn_InvalidatePathCache; };
    ::System::Void InvalidatePathCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECONFINER_INVALIDATEPATHCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECONFINER_INVALIDATEPATHCACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ValidatePathCache = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ValidatePathCache { static constexpr ::std::uintptr_t rva = 0x17DBBD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidatePathCache"; using Fn = Fn_ValidatePathCache; };
    ::System::Boolean ValidatePathCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECONFINER_VALIDATEPATHCACHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECONFINER_VALIDATEPATHCACHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ConfinePoint = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ConfinePoint { static constexpr ::std::uintptr_t rva = 0x17DBB880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfinePoint"; using Fn = Fn_ConfinePoint; };
    ::UnityEngine::Vector3 ConfinePoint(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECONFINER_CONFINEPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECONFINER_CONFINEPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConfineScreenEdges = ::UnityEngine::Vector3 (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CameraState*, const ::MethodInfo*);
    struct Hook_ConfineScreenEdges { static constexpr ::std::uintptr_t rva = 0x17DBB2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfineScreenEdges"; using Fn = Fn_ConfineScreenEdges; };
    ::UnityEngine::Vector3 ConfineScreenEdges(::Cinemachine::CinemachineVirtualCameraBase* a1, ::Cinemachine::CameraState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECONFINER_CONFINESCREENEDGES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CameraState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECONFINER_CONFINESCREENEDGES_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineConfiner) == 0x60, "CinemachineConfiner size mismatch");
static_assert(offsetof(CinemachineConfiner, m_ConfineMode) == 0x28, "CinemachineConfiner.m_ConfineMode offset mismatch");
static_assert(offsetof(CinemachineConfiner, m_BoundingVolume) == 0x30, "CinemachineConfiner.m_BoundingVolume offset mismatch");
static_assert(offsetof(CinemachineConfiner, m_BoundingShape2D) == 0x38, "CinemachineConfiner.m_BoundingShape2D offset mismatch");
static_assert(offsetof(CinemachineConfiner, m_BoundingShape2DCache) == 0x40, "CinemachineConfiner.m_BoundingShape2DCache offset mismatch");
static_assert(offsetof(CinemachineConfiner, m_ConfineScreenEdges) == 0x48, "CinemachineConfiner.m_ConfineScreenEdges offset mismatch");
static_assert(offsetof(CinemachineConfiner, m_Damping) == 0x4C, "CinemachineConfiner.m_Damping offset mismatch");
static_assert(offsetof(CinemachineConfiner, m_pathCache) == 0x50, "CinemachineConfiner.m_pathCache offset mismatch");
static_assert(offsetof(CinemachineConfiner, m_pathTotalPointCount) == 0x58, "CinemachineConfiner.m_pathTotalPointCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
