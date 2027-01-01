#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PERSPECTIVECAMERAPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0xEEBB040)
#define RPG_CLIENT_PERSPECTIVECAMERAPROXY_GET_TARGETCAMERA_OFFSET UNITYSDK_OFFSET(0xEEBAC20)
#define RPG_CLIENT_PERSPECTIVECAMERAPROXY_START_OFFSET UNITYSDK_OFFSET(0xEEBAC60)
#define RPG_CLIENT_PERSPECTIVECAMERAPROXY_UPDATE_OFFSET UNITYSDK_OFFSET(0xEEBAD50)

namespace RPG::Client {
namespace offsets {
struct PerspectiveCameraProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75917u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetPage = 0x18u;
    static constexpr ::std::size_t kField_FOV = 0x20u;
    static constexpr ::std::size_t kField_m_WorldCorners = 0x28u;
    static constexpr ::std::size_t kField_m_TargetCamera = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEBB040u;
    static constexpr ::std::uintptr_t kRva_get_TargetCamera = 0xEEBAC20u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEEBAC60u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEEBAD50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerspectiveCameraProxy_TypeDefinitionIndex = 75917u;
#pragma pack(push, 1)
class PerspectiveCameraProxy : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::RectTransform* TargetPage; // 0x18
    ::System::Single FOV; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::UnityEngine::Vector3>* m_WorldCorners; // 0x28
    ::UnityEngine::Camera* m_TargetCamera; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEBB040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSPECTIVECAMERAPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSPECTIVECAMERAPROXY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetCamera = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetCamera { static constexpr ::std::uintptr_t rva = 0xEEBAC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetCamera"; using Fn = Fn_get_TargetCamera; };
    ::UnityEngine::Camera* get_TargetCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSPECTIVECAMERAPROXY_GET_TARGETCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSPECTIVECAMERAPROXY_GET_TARGETCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEEBAC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSPECTIVECAMERAPROXY_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSPECTIVECAMERAPROXY_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEEBAD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSPECTIVECAMERAPROXY_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSPECTIVECAMERAPROXY_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerspectiveCameraProxy) == 0x38, "PerspectiveCameraProxy size mismatch");
static_assert(offsetof(PerspectiveCameraProxy, TargetPage) == 0x18, "PerspectiveCameraProxy.TargetPage offset mismatch");
static_assert(offsetof(PerspectiveCameraProxy, FOV) == 0x20, "PerspectiveCameraProxy.FOV offset mismatch");
static_assert(offsetof(PerspectiveCameraProxy, m_WorldCorners) == 0x28, "PerspectiveCameraProxy.m_WorldCorners offset mismatch");
static_assert(offsetof(PerspectiveCameraProxy, m_TargetCamera) == 0x30, "PerspectiveCameraProxy.m_TargetCamera offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
