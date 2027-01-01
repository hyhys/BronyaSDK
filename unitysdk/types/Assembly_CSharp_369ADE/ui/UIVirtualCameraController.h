#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_UIVIRTUALCAMERACONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF8BC280)
#define RPG_CLIENT_UIVIRTUALCAMERACONTROLLER_ACTIVEVIRTUALCAMERA_OFFSET UNITYSDK_OFFSET(0xF8BB7A0)
#define RPG_CLIENT_UIVIRTUALCAMERACONTROLLER_DEACTIVEVIRTUALCAMERA_OFFSET UNITYSDK_OFFSET(0xF8BC040)
#define RPG_CLIENT_UIVIRTUALCAMERACONTROLLER_SETUPBLENDCONFIG_OFFSET UNITYSDK_OFFSET(0xF8BBF20)

namespace RPG::Client {
namespace offsets {
struct UIVirtualCameraController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72278u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8BC280u;
    static constexpr ::std::uintptr_t kRva_ActiveVirtualCamera = 0xF8BB7A0u;
    static constexpr ::std::uintptr_t kRva_DeActiveVirtualCamera = 0xF8BC040u;
    static constexpr ::std::uintptr_t kRva_m_SetupBlendConfig = 0xF8BBF20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIVirtualCameraController_TypeDefinitionIndex = 72278u;
#pragma pack(push, 1)
class UIVirtualCameraController : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c = ::RPG::Client::UIVirtualCameraController__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8BC280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIVIRTUALCAMERACONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIVIRTUALCAMERACONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ActiveVirtualCamera = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::System::Boolean, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ActiveVirtualCamera { static constexpr ::std::uintptr_t rva = 0xF8BB7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActiveVirtualCamera"; using Fn = Fn_ActiveVirtualCamera; };
    ::System::Void ActiveVirtualCamera(::UnityEngine::Transform* a1, ::UnityEngine::GameObject* a2, ::UnityEngine::GameObject* a3, ::System::Boolean a4, ::Il2CppObject* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIVIRTUALCAMERACONTROLLER_ACTIVEVIRTUALCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::System::Boolean, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIVIRTUALCAMERACONTROLLER_ACTIVEVIRTUALCAMERA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_DeActiveVirtualCamera = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_DeActiveVirtualCamera { static constexpr ::std::uintptr_t rva = 0xF8BC040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeActiveVirtualCamera"; using Fn = Fn_DeActiveVirtualCamera; };
    ::System::Void DeActiveVirtualCamera(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIVIRTUALCAMERACONTROLLER_DEACTIVEVIRTUALCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIVIRTUALCAMERACONTROLLER_DEACTIVEVIRTUALCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupBlendConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupBlendConfig { static constexpr ::std::uintptr_t rva = 0xF8BBF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupBlendConfig"; using Fn = Fn_m_SetupBlendConfig; };
    ::System::Void m_SetupBlendConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIVIRTUALCAMERACONTROLLER_SETUPBLENDCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIVIRTUALCAMERACONTROLLER_SETUPBLENDCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIVirtualCameraController) == 0x18, "UIVirtualCameraController size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
