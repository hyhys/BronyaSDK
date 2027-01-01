#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CREATEPLAYEREFFECTCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xDE7E9C0)
#define RPG_CLIENT_CREATEPLAYEREFFECTCONTROLLER_START_OFFSET UNITYSDK_OFFSET(0xDE7DF10)
#define RPG_CLIENT_CREATEPLAYEREFFECTCONTROLLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xDE7E0A0)
#define RPG_CLIENT_CREATEPLAYEREFFECTCONTROLLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xDE7E1B0)
#define RPG_CLIENT_CREATEPLAYEREFFECTCONTROLLER_PLAYEFFECT_OFFSET UNITYSDK_OFFSET(0xDE7E360)
#define RPG_CLIENT_CREATEPLAYEREFFECTCONTROLLER_SETDOF_OFFSET UNITYSDK_OFFSET(0xDE7E6A0)
#define RPG_CLIENT_CREATEPLAYEREFFECTCONTROLLER_INITUI3DCAMERA_OFFSET UNITYSDK_OFFSET(0xDE7E020)

namespace RPG::Client {
namespace offsets {
struct CreatePlayerEffectController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76257u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MonoEffect = 0x18u;
    static constexpr ::std::size_t kField_m_UI3DCamera = 0x20u;
    static constexpr ::std::size_t kField_m_IsNeedToInvoke = 0x28u;
    static constexpr ::std::size_t kField_m_NextFrameCallback = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE7E9C0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xDE7DF10u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xDE7E0A0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xDE7E1B0u;
    static constexpr ::std::uintptr_t kRva_PlayEffect = 0xDE7E360u;
    static constexpr ::std::uintptr_t kRva_SetDOF = 0xDE7E6A0u;
    static constexpr ::std::uintptr_t kRva_m_InitUI3DCamera = 0xDE7E020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CreatePlayerEffectController_TypeDefinitionIndex = 76257u;
#pragma pack(push, 1)
class CreatePlayerEffectController : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::MonoEffect* m_MonoEffect; // 0x18
    ::UnityEngine::Camera* m_UI3DCamera; // 0x20
    ::std::uint8_t m_IsNeedToInvoke[0x2]; // 0x28 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _pad_0x2A[0x6];
    ::System::Action* m_NextFrameCallback; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE7E9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CREATEPLAYEREFFECTCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CREATEPLAYEREFFECTCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xDE7DF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CREATEPLAYEREFFECTCONTROLLER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CREATEPLAYEREFFECTCONTROLLER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xDE7E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CREATEPLAYEREFFECTCONTROLLER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CREATEPLAYEREFFECTCONTROLLER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xDE7E1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CREATEPLAYEREFFECTCONTROLLER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CREATEPLAYEREFFECTCONTROLLER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayEffect = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayEffect { static constexpr ::std::uintptr_t rva = 0xDE7E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayEffect"; using Fn = Fn_PlayEffect; };
    ::System::Void PlayEffect(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CREATEPLAYEREFFECTCONTROLLER_PLAYEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CREATEPLAYEREFFECTCONTROLLER_PLAYEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDOF = ::System::Void (*)(void*, ::RPG::GameCore::DOFConfig*, const ::MethodInfo*);
    struct Hook_SetDOF { static constexpr ::std::uintptr_t rva = 0xDE7E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDOF"; using Fn = Fn_SetDOF; };
    ::System::Void SetDOF(::RPG::GameCore::DOFConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CREATEPLAYEREFFECTCONTROLLER_SETDOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DOFConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CREATEPLAYEREFFECTCONTROLLER_SETDOF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitUI3DCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitUI3DCamera { static constexpr ::std::uintptr_t rva = 0xDE7E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitUI3DCamera"; using Fn = Fn_m_InitUI3DCamera; };
    ::System::Void m_InitUI3DCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CREATEPLAYEREFFECTCONTROLLER_INITUI3DCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CREATEPLAYEREFFECTCONTROLLER_INITUI3DCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CreatePlayerEffectController) == 0x38, "CreatePlayerEffectController size mismatch");
static_assert(offsetof(CreatePlayerEffectController, m_MonoEffect) == 0x18, "CreatePlayerEffectController.m_MonoEffect offset mismatch");
static_assert(offsetof(CreatePlayerEffectController, m_UI3DCamera) == 0x20, "CreatePlayerEffectController.m_UI3DCamera offset mismatch");
static_assert(offsetof(CreatePlayerEffectController, m_IsNeedToInvoke) == 0x28, "CreatePlayerEffectController.m_IsNeedToInvoke offset mismatch");
static_assert(offsetof(CreatePlayerEffectController, m_NextFrameCallback) == 0x30, "CreatePlayerEffectController.m_NextFrameCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
