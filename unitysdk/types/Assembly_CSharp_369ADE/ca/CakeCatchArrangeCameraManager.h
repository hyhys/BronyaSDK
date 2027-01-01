#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineBlendDefinition.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineBlendDefinition__Style.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CAKECATCHARRANGECAMERAMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xDB72B20)
#define RPG_CLIENT_CAKECATCHARRANGECAMERAMANAGER_AWAKE_OFFSET UNITYSDK_OFFSET(0xDB72380)
#define RPG_CLIENT_CAKECATCHARRANGECAMERAMANAGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDB724D0)
#define RPG_CLIENT_CAKECATCHARRANGECAMERAMANAGER_ACTIVEINITCAMERA_OFFSET UNITYSDK_OFFSET(0xDB725E0)
#define RPG_CLIENT_CAKECATCHARRANGECAMERAMANAGER_ACTIVEENTRANCECAMERA_OFFSET UNITYSDK_OFFSET(0xDB72730)
#define RPG_CLIENT_CAKECATCHARRANGECAMERAMANAGER_ACTIVEENTRANCECAMERASIDE_OFFSET UNITYSDK_OFFSET(0xDB72880)
#define RPG_CLIENT_CAKECATCHARRANGECAMERAMANAGER_ACTIVEFREEAREACAMERA_OFFSET UNITYSDK_OFFSET(0xDB729D0)
#define RPG_CLIENT_CAKECATCHARRANGECAMERAMANAGER_DEACTIVATECAMERAS_OFFSET UNITYSDK_OFFSET(0xDB72530)
#define RPG_CLIENT_CAKECATCHARRANGECAMERAMANAGER_GET_CINEMACHINEBRAIN_OFFSET UNITYSDK_OFFSET(0xDB723E0)

namespace RPG::Client {
namespace offsets {
struct CakeCatchArrangeCameraManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65596u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EntranceCamera = 0x18u;
    static constexpr ::std::size_t kField_EntranceCameraSide = 0x20u;
    static constexpr ::std::size_t kField_FreeAreaCameras = 0x28u;
    static constexpr ::std::size_t kField_InitBlendType = 0x30u;
    static constexpr ::std::size_t kField_CustomBlendCurve = 0x38u;
    static constexpr ::std::size_t kField_BlendTime = 0x40u;
    static constexpr ::std::size_t kField_m_OriginalBlend = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB72B20u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xDB72380u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xDB724D0u;
    static constexpr ::std::uintptr_t kRva_ActiveInitCamera = 0xDB725E0u;
    static constexpr ::std::uintptr_t kRva_ActiveEntranceCamera = 0xDB72730u;
    static constexpr ::std::uintptr_t kRva_ActiveEntranceCameraSide = 0xDB72880u;
    static constexpr ::std::uintptr_t kRva_ActiveFreeAreaCamera = 0xDB729D0u;
    static constexpr ::std::uintptr_t kRva_m_DeactivateCameras = 0xDB72530u;
    static constexpr ::std::uintptr_t kRva_get_u_CinemachineBrain = 0xDB723E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeCatchArrangeCameraManager_TypeDefinitionIndex = 65596u;
#pragma pack(push, 1)
class CakeCatchArrangeCameraManager : public ::UnityEngine::MonoBehaviour {
public:
    ::Cinemachine::CinemachineVirtualCamera* EntranceCamera; // 0x18
    ::Cinemachine::CinemachineVirtualCamera* EntranceCameraSide; // 0x20
    ::Il2CppArray<::Cinemachine::CinemachineVirtualCamera*>* FreeAreaCameras; // 0x28
    ::Cinemachine::CinemachineBlendDefinition__Style InitBlendType; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::CameraBlendCurve* CustomBlendCurve; // 0x38
    ::System::Single BlendTime; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::Cinemachine::CinemachineBlendDefinition m_OriginalBlend; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB72B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECAMERAMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECAMERAMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xDB72380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECAMERAMANAGER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECAMERAMANAGER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xDB724D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECAMERAMANAGER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECAMERAMANAGER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ActiveInitCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ActiveInitCamera { static constexpr ::std::uintptr_t rva = 0xDB725E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActiveInitCamera"; using Fn = Fn_ActiveInitCamera; };
    ::System::Void ActiveInitCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECAMERAMANAGER_ACTIVEINITCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECAMERAMANAGER_ACTIVEINITCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ActiveEntranceCamera = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ActiveEntranceCamera { static constexpr ::std::uintptr_t rva = 0xDB72730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActiveEntranceCamera"; using Fn = Fn_ActiveEntranceCamera; };
    ::System::Void ActiveEntranceCamera(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECAMERAMANAGER_ACTIVEENTRANCECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECAMERAMANAGER_ACTIVEENTRANCECAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ActiveEntranceCameraSide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ActiveEntranceCameraSide { static constexpr ::std::uintptr_t rva = 0xDB72880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActiveEntranceCameraSide"; using Fn = Fn_ActiveEntranceCameraSide; };
    ::System::Void ActiveEntranceCameraSide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECAMERAMANAGER_ACTIVEENTRANCECAMERASIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECAMERAMANAGER_ACTIVEENTRANCECAMERASIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ActiveFreeAreaCamera = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ActiveFreeAreaCamera { static constexpr ::std::uintptr_t rva = 0xDB729D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActiveFreeAreaCamera"; using Fn = Fn_ActiveFreeAreaCamera; };
    ::System::Void ActiveFreeAreaCamera(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECAMERAMANAGER_ACTIVEFREEAREACAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECAMERAMANAGER_ACTIVEFREEAREACAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DeactivateCameras = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DeactivateCameras { static constexpr ::std::uintptr_t rva = 0xDB72530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DeactivateCameras"; using Fn = Fn_m_DeactivateCameras; };
    ::System::Void m_DeactivateCameras(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECAMERAMANAGER_DEACTIVATECAMERAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECAMERAMANAGER_DEACTIVATECAMERAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_CinemachineBrain = ::Cinemachine::CinemachineBrain* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CinemachineBrain { static constexpr ::std::uintptr_t rva = 0xDB723E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CinemachineBrain"; using Fn = Fn_get_u_CinemachineBrain; };
    ::Cinemachine::CinemachineBrain* get_u_CinemachineBrain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECAMERAMANAGER_GET_CINEMACHINEBRAIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineBrain* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECAMERAMANAGER_GET_CINEMACHINEBRAIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeCatchArrangeCameraManager) == 0x58, "CakeCatchArrangeCameraManager size mismatch");
static_assert(offsetof(CakeCatchArrangeCameraManager, EntranceCamera) == 0x18, "CakeCatchArrangeCameraManager.EntranceCamera offset mismatch");
static_assert(offsetof(CakeCatchArrangeCameraManager, EntranceCameraSide) == 0x20, "CakeCatchArrangeCameraManager.EntranceCameraSide offset mismatch");
static_assert(offsetof(CakeCatchArrangeCameraManager, FreeAreaCameras) == 0x28, "CakeCatchArrangeCameraManager.FreeAreaCameras offset mismatch");
static_assert(offsetof(CakeCatchArrangeCameraManager, InitBlendType) == 0x30, "CakeCatchArrangeCameraManager.InitBlendType offset mismatch");
static_assert(offsetof(CakeCatchArrangeCameraManager, CustomBlendCurve) == 0x38, "CakeCatchArrangeCameraManager.CustomBlendCurve offset mismatch");
static_assert(offsetof(CakeCatchArrangeCameraManager, BlendTime) == 0x40, "CakeCatchArrangeCameraManager.BlendTime offset mismatch");
static_assert(offsetof(CakeCatchArrangeCameraManager, m_OriginalBlend) == 0x48, "CakeCatchArrangeCameraManager.m_OriginalBlend offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
