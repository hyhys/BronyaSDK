#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CameraDecalRaycast__DecalResultState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_PhysicsModule_4E7323/RaycastHit.h"

#define RPG_CLIENT_CAMERADECALRAYCAST_CTOR_OFFSET UNITYSDK_OFFSET(0xDBD1E50)
#define RPG_CLIENT_CAMERADECALRAYCAST_CCTOR_OFFSET UNITYSDK_OFFSET(0xDBD1E90)
#define RPG_CLIENT_CAMERADECALRAYCAST_RESET_OFFSET UNITYSDK_OFFSET(0xDBCF0D0)
#define RPG_CLIENT_CAMERADECALRAYCAST_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDBCF2D0)
#define RPG_CLIENT_CAMERADECALRAYCAST_TRYGETDECALPOSANDDIR_OFFSET UNITYSDK_OFFSET(0xDBCF380)
#define RPG_CLIENT_CAMERADECALRAYCAST_GETHITGAMEOBJECTARRAYCOPY_OFFSET UNITYSDK_OFFSET(0xDBD1120)
#define RPG_CLIENT_CAMERADECALRAYCAST_GETREFPOINTS_OFFSET UNITYSDK_OFFSET(0xDBD11A0)
#define RPG_CLIENT_CAMERADECALRAYCAST_GETSAMPLEUVS_OFFSET UNITYSDK_OFFSET(0xDBD11E0)
#define RPG_CLIENT_CAMERADECALRAYCAST_GETDEPTHSAMPLE_OFFSET UNITYSDK_OFFSET(0xDBD1AB0)
#define RPG_CLIENT_CAMERADECALRAYCAST_CALDEPTHVARSUM_OFFSET UNITYSDK_OFFSET(0xDBCFFC0)
#define RPG_CLIENT_CAMERADECALRAYCAST_GETEVGCENTERPOS_OFFSET UNITYSDK_OFFSET(0xDBD1AF0)
#define RPG_CLIENT_CAMERADECALRAYCAST_GETEVGDECALFORWARD_OFFSET UNITYSDK_OFFSET(0xDBD0F00)

namespace RPG::Client {
namespace offsets {
struct CameraDecalRaycast_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65691u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DepthSampleModule = 0x10u;
    static constexpr ::std::size_t kField_m_RefPoints = 0x18u;
    static constexpr ::std::size_t kField_HitCollider = 0x20u;
    static constexpr ::std::size_t kField_m_DecalRayArray = 0x28u;
    static constexpr ::std::size_t kField_m_DepthVars = 0x30u;
    static constexpr ::std::size_t kField_m_HitPoints = 0x38u;
    static constexpr ::std::size_t kField_m_TargetCamera = 0x40u;
    static constexpr ::std::size_t kField_m_HitGameObjectList = 0x48u;
    static constexpr ::std::size_t kField_m_CameraTargetTrans = 0x50u;
    static constexpr ::std::size_t kField_m_SampleUVs = 0x58u;
    static constexpr ::std::size_t kField_m_HitNormals = 0x60u;
    static constexpr ::std::size_t kField_ResultState = 0x68u;
    static constexpr ::std::size_t kField_MaxDepthVariance = 0x6Cu;
    static constexpr ::std::size_t kField_CanRayCast = 0x70u;
    static constexpr ::std::size_t kField_m_CenterHit = 0x74u;
    static constexpr ::std::size_t kField_m_Sin45 = 0xA4u;
    static constexpr ::std::size_t kField_DecalHeight = 0xA8u;
    static constexpr ::std::size_t kField_DecalForward = 0xACu;
    static constexpr ::std::size_t kField_DecalCenterPos = 0xB8u;
    static constexpr ::std::size_t kField_m_DecalCastRayCount = 0xC4u;
    static constexpr ::std::size_t kField_DepthBufferSampleRadiusRatio = 0xC8u;
    static constexpr ::std::size_t kField_DecalWidth = 0xCCu;
    static constexpr ::std::size_t kField_PI4 = 0xD0u;
    static constexpr ::std::size_t kField_MaxRaycastLength = 0xD4u;
    static constexpr ::std::size_t kField_MaxDepthTestVariance = 0xD8u;
    static constexpr ::std::size_t kField_DecalRight = 0xDCu;
    static constexpr ::std::uint32_t kStatic_DECAL_CAST_RAY_SAMPLE_SPLIT = 0x15E80u;
    static constexpr ::std::uint32_t kStatic_DECAL_CENTER_DEPTH_SAMPLE_COUNT = 0x15E84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBD1E50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDBD1E90u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xDBCF0D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDBCF2D0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_TryGetDecalPosAndDir = 0xDBCF380u;
    static constexpr ::std::uintptr_t kRva_GetHitGameObjectArrayCopy = 0xDBD1120u;
    static constexpr ::std::uintptr_t kRva_GetRefPoints = 0xDBD11A0u;
    static constexpr ::std::uintptr_t kRva_GetSampleUVs = 0xDBD11E0u;
    static constexpr ::std::uintptr_t kRva_GetDepthSample = 0xDBD1AB0u;
    static constexpr ::std::uintptr_t kRva_m_CalDepthVarSum = 0xDBCFFC0u;
    static constexpr ::std::uintptr_t kRva_m_GetEvgCenterPos = 0xDBD1AF0u;
    static constexpr ::std::uintptr_t kRva_m_GetEvgDecalForward = 0xDBD0F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraDecalRaycast_TypeDefinitionIndex = 65691u;
#pragma pack(push, 1)
class CameraDecalRaycast : public ::Il2CppObject {
public:
    using DecalResultState = ::RPG::Client::CameraDecalRaycast__DecalResultState;
    ::LABKNEEHINJ* m_DepthSampleModule; // 0x10
    ::Il2CppArray<::UnityEngine::Vector3>* m_RefPoints; // 0x18
    ::UnityEngine::Collider* HitCollider; // 0x20
    ::Il2CppArray<::UnityEngine::Ray>* m_DecalRayArray; // 0x28
    ::Il2CppArray<::System::Single>* m_DepthVars; // 0x30
    ::Il2CppArray<::UnityEngine::Vector3>* m_HitPoints; // 0x38
    ::UnityEngine::Camera* m_TargetCamera; // 0x40
    ::Il2CppList<::UnityEngine::GameObject*>* m_HitGameObjectList; // 0x48
    ::UnityEngine::Transform* m_CameraTargetTrans; // 0x50
    ::Il2CppArray<::UnityEngine::Vector3>* m_SampleUVs; // 0x58
    ::Il2CppArray<::UnityEngine::Vector3>* m_HitNormals; // 0x60
    ::RPG::Client::CameraDecalRaycast__DecalResultState ResultState; // 0x68
    ::System::Single MaxDepthVariance; // 0x6C
    ::System::Boolean CanRayCast; // 0x70
    ::std::uint8_t _pad_0x71[0x3];
    ::UnityEngine::RaycastHit m_CenterHit; // 0x74
    ::System::Single m_Sin45; // 0xA4
    ::System::Single DecalHeight; // 0xA8
    ::UnityEngine::Vector3 DecalForward; // 0xAC
    ::UnityEngine::Vector3 DecalCenterPos; // 0xB8
    ::System::Int32 m_DecalCastRayCount; // 0xC4
    ::System::Single DepthBufferSampleRadiusRatio; // 0xC8
    ::System::Single DecalWidth; // 0xCC
    ::System::Single PI4; // 0xD0
    ::System::Single MaxRaycastLength; // 0xD4
    ::System::Single MaxDepthTestVariance; // 0xD8
    ::UnityEngine::Vector3 DecalRight; // 0xDC
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_DECAL_CAST_RAY_SAMPLE_SPLIT() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CameraDecalRaycast_TypeDefinitionIndex, 0x15E80u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DECAL_CENTER_DEPTH_SAMPLE_COUNT() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CameraDecalRaycast_TypeDefinitionIndex, 0x15E84u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBD1E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADECALRAYCAST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADECALRAYCAST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDBD1E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADECALRAYCAST_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADECALRAYCAST_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xDBCF0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADECALRAYCAST_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADECALRAYCAST_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDBCF2D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADECALRAYCAST_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADECALRAYCAST_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TryGetDecalPosAndDir = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetDecalPosAndDir { static constexpr ::std::uintptr_t rva = 0xDBCF380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetDecalPosAndDir"; using Fn = Fn_TryGetDecalPosAndDir; };
    ::System::Boolean TryGetDecalPosAndDir(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADECALRAYCAST_TRYGETDECALPOSANDDIR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADECALRAYCAST_TRYGETDECALPOSANDDIR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHitGameObjectArrayCopy = ::Il2CppArray<::UnityEngine::GameObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetHitGameObjectArrayCopy { static constexpr ::std::uintptr_t rva = 0xDBD1120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHitGameObjectArrayCopy"; using Fn = Fn_GetHitGameObjectArrayCopy; };
    ::Il2CppArray<::UnityEngine::GameObject*>* GetHitGameObjectArrayCopy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADECALRAYCAST_GETHITGAMEOBJECTARRAYCOPY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::GameObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADECALRAYCAST_GETHITGAMEOBJECTARRAYCOPY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRefPoints = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRefPoints { static constexpr ::std::uintptr_t rva = 0xDBD11A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRefPoints"; using Fn = Fn_GetRefPoints; };
    ::Il2CppArray<::UnityEngine::Vector3>* GetRefPoints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADECALRAYCAST_GETREFPOINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADECALRAYCAST_GETREFPOINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSampleUVs = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSampleUVs { static constexpr ::std::uintptr_t rva = 0xDBD11E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSampleUVs"; using Fn = Fn_GetSampleUVs; };
    ::Il2CppArray<::UnityEngine::Vector3>* GetSampleUVs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADECALRAYCAST_GETSAMPLEUVS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADECALRAYCAST_GETSAMPLEUVS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDepthSample = ::LABKNEEHINJ* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDepthSample { static constexpr ::std::uintptr_t rva = 0xDBD1AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDepthSample"; using Fn = Fn_GetDepthSample; };
    ::LABKNEEHINJ* GetDepthSample(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADECALRAYCAST_GETDEPTHSAMPLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LABKNEEHINJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADECALRAYCAST_GETDEPTHSAMPLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CalDepthVarSum = ::System::Single (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_CalDepthVarSum { static constexpr ::std::uintptr_t rva = 0xDBCFFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalDepthVarSum"; using Fn = Fn_m_CalDepthVarSum; };
    ::System::Single m_CalDepthVarSum(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADECALRAYCAST_CALDEPTHVARSUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADECALRAYCAST_CALDEPTHVARSUM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetEvgCenterPos = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetEvgCenterPos { static constexpr ::std::uintptr_t rva = 0xDBD1AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEvgCenterPos"; using Fn = Fn_m_GetEvgCenterPos; };
    ::UnityEngine::Vector3 m_GetEvgCenterPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADECALRAYCAST_GETEVGCENTERPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADECALRAYCAST_GETEVGCENTERPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetEvgDecalForward = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_m_GetEvgDecalForward { static constexpr ::std::uintptr_t rva = 0xDBD0F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEvgDecalForward"; using Fn = Fn_m_GetEvgDecalForward; };
    ::System::Void m_GetEvgDecalForward(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADECALRAYCAST_GETEVGDECALFORWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADECALRAYCAST_GETEVGDECALFORWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraDecalRaycast) == 0xE8, "CameraDecalRaycast size mismatch");
static_assert(offsetof(CameraDecalRaycast, m_DepthSampleModule) == 0x10, "CameraDecalRaycast.m_DepthSampleModule offset mismatch");
static_assert(offsetof(CameraDecalRaycast, m_RefPoints) == 0x18, "CameraDecalRaycast.m_RefPoints offset mismatch");
static_assert(offsetof(CameraDecalRaycast, HitCollider) == 0x20, "CameraDecalRaycast.HitCollider offset mismatch");
static_assert(offsetof(CameraDecalRaycast, m_DecalRayArray) == 0x28, "CameraDecalRaycast.m_DecalRayArray offset mismatch");
static_assert(offsetof(CameraDecalRaycast, m_DepthVars) == 0x30, "CameraDecalRaycast.m_DepthVars offset mismatch");
static_assert(offsetof(CameraDecalRaycast, m_HitPoints) == 0x38, "CameraDecalRaycast.m_HitPoints offset mismatch");
static_assert(offsetof(CameraDecalRaycast, m_TargetCamera) == 0x40, "CameraDecalRaycast.m_TargetCamera offset mismatch");
static_assert(offsetof(CameraDecalRaycast, m_HitGameObjectList) == 0x48, "CameraDecalRaycast.m_HitGameObjectList offset mismatch");
static_assert(offsetof(CameraDecalRaycast, m_CameraTargetTrans) == 0x50, "CameraDecalRaycast.m_CameraTargetTrans offset mismatch");
static_assert(offsetof(CameraDecalRaycast, m_SampleUVs) == 0x58, "CameraDecalRaycast.m_SampleUVs offset mismatch");
static_assert(offsetof(CameraDecalRaycast, m_HitNormals) == 0x60, "CameraDecalRaycast.m_HitNormals offset mismatch");
static_assert(offsetof(CameraDecalRaycast, ResultState) == 0x68, "CameraDecalRaycast.ResultState offset mismatch");
static_assert(offsetof(CameraDecalRaycast, MaxDepthVariance) == 0x6C, "CameraDecalRaycast.MaxDepthVariance offset mismatch");
static_assert(offsetof(CameraDecalRaycast, CanRayCast) == 0x70, "CameraDecalRaycast.CanRayCast offset mismatch");
static_assert(offsetof(CameraDecalRaycast, m_CenterHit) == 0x74, "CameraDecalRaycast.m_CenterHit offset mismatch");
static_assert(offsetof(CameraDecalRaycast, m_Sin45) == 0xA4, "CameraDecalRaycast.m_Sin45 offset mismatch");
static_assert(offsetof(CameraDecalRaycast, DecalHeight) == 0xA8, "CameraDecalRaycast.DecalHeight offset mismatch");
static_assert(offsetof(CameraDecalRaycast, DecalForward) == 0xAC, "CameraDecalRaycast.DecalForward offset mismatch");
static_assert(offsetof(CameraDecalRaycast, DecalCenterPos) == 0xB8, "CameraDecalRaycast.DecalCenterPos offset mismatch");
static_assert(offsetof(CameraDecalRaycast, m_DecalCastRayCount) == 0xC4, "CameraDecalRaycast.m_DecalCastRayCount offset mismatch");
static_assert(offsetof(CameraDecalRaycast, DepthBufferSampleRadiusRatio) == 0xC8, "CameraDecalRaycast.DepthBufferSampleRadiusRatio offset mismatch");
static_assert(offsetof(CameraDecalRaycast, DecalWidth) == 0xCC, "CameraDecalRaycast.DecalWidth offset mismatch");
static_assert(offsetof(CameraDecalRaycast, PI4) == 0xD0, "CameraDecalRaycast.PI4 offset mismatch");
static_assert(offsetof(CameraDecalRaycast, MaxRaycastLength) == 0xD4, "CameraDecalRaycast.MaxRaycastLength offset mismatch");
static_assert(offsetof(CameraDecalRaycast, MaxDepthTestVariance) == 0xD8, "CameraDecalRaycast.MaxDepthTestVariance offset mismatch");
static_assert(offsetof(CameraDecalRaycast, DecalRight) == 0xDC, "CameraDecalRaycast.DecalRight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
