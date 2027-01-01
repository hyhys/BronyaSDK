#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_UI3D_UI3DCAMERABRAIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF7B7930)
#define RPG_CLIENT_UI3D_UI3DCAMERABRAIN_SETUP_OFFSET UNITYSDK_OFFSET(0xF7B64F0)
#define RPG_CLIENT_UI3D_UI3DCAMERABRAIN_FINDVIRTUALCAMERA_OFFSET UNITYSDK_OFFSET(0xF7B6880)
#define RPG_CLIENT_UI3D_UI3DCAMERABRAIN_ENABLEMAINLIGHTCHANGE_OFFSET UNITYSDK_OFFSET(0xF7B6A60)
#define RPG_CLIENT_UI3D_UI3DCAMERABRAIN_SETMAINLIGHTDIROFFSET_OFFSET UNITYSDK_OFFSET(0xF7B6AE0)
#define RPG_CLIENT_UI3D_UI3DCAMERABRAIN_SETBLEND_OFFSET UNITYSDK_OFFSET(0xF7B6B50)
#define RPG_CLIENT_UI3D_UI3DCAMERABRAIN_RESETINPUTCONTROLLER_OFFSET UNITYSDK_OFFSET(0xF7B6BB0)
#define RPG_CLIENT_UI3D_UI3DCAMERABRAIN_ACTIVATECAMERA_OFFSET UNITYSDK_OFFSET(0xF7B6C30)
#define RPG_CLIENT_UI3D_UI3DCAMERABRAIN_GET_VIRTUALCAMERACOUNT_OFFSET UNITYSDK_OFFSET(0xF7B6E90)
#define RPG_CLIENT_UI3D_UI3DCAMERABRAIN_GET_ISSWITCHING_OFFSET UNITYSDK_OFFSET(0xF7B6EE0)
#define RPG_CLIENT_UI3D_UI3DCAMERABRAIN_GET_ACTIVECAMERAINDEX_OFFSET UNITYSDK_OFFSET(0xF7B6F20)
#define RPG_CLIENT_UI3D_UI3DCAMERABRAIN_SET_ACTIVECAMERAINDEX_OFFSET UNITYSDK_OFFSET(0xF7B7050)
#define RPG_CLIENT_UI3D_UI3DCAMERABRAIN_UPDATE_OFFSET UNITYSDK_OFFSET(0xF7B7210)
#define RPG_CLIENT_UI3D_UI3DCAMERABRAIN_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF7B72E0)
#define RPG_CLIENT_UI3D_UI3DCAMERABRAIN_HFBLPBIFIDO_OFFSET UNITYSDK_OFFSET(0xF7B65E0)
#define RPG_CLIENT_UI3D_UI3DCAMERABRAIN_DBBBDNGPBLE_OFFSET UNITYSDK_OFFSET(0xF7B7400)
#define RPG_CLIENT_UI3D_UI3DCAMERABRAIN_HKHMFLMGBLI_OFFSET UNITYSDK_OFFSET(0xF7B74E0)
#define RPG_CLIENT_UI3D_UI3DCAMERABRAIN_FCNPGOJMHDA_OFFSET UNITYSDK_OFFSET(0xF7B66E0)
#define RPG_CLIENT_UI3D_UI3DCAMERABRAIN_PANBGAICINM_OFFSET UNITYSDK_OFFSET(0xF7B6E40)

namespace RPG::Client::UI3D {
namespace offsets {
struct UI3DCameraBrain_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83670u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_VirtualCameras = 0x18u;
    static constexpr ::std::size_t kField_CKDMGJOMONF = 0x20u;
    static constexpr ::std::size_t kField_AKBAIKCDEHP = 0x21u;
    static constexpr ::std::size_t kField_JMIHDACOFOD = 0x28u;
    static constexpr ::std::size_t kField_LPILDKDAGDP = 0x30u;
    static constexpr ::std::size_t kField_FKPHGIAHAEB = 0x38u;
    static constexpr ::std::size_t kField_OCOBMKLPDCN = 0x40u;
    static constexpr ::std::size_t kField_GHOGOLKHDEN = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7B7930u;
    static constexpr ::std::uintptr_t kRva_Setup = 0xF7B64F0u;
    static constexpr ::std::uintptr_t kRva_FindVirtualCamera = 0xF7B6880u;
    static constexpr ::std::uintptr_t kRva_EnableMainLightChange = 0xF7B6A60u;
    static constexpr ::std::uintptr_t kRva_SetMainLightDirOffset = 0xF7B6AE0u;
    static constexpr ::std::uintptr_t kRva_SetBlend = 0xF7B6B50u;
    static constexpr ::std::uintptr_t kRva_ResetInputController = 0xF7B6BB0u;
    static constexpr ::std::uintptr_t kRva_ActivateCamera = 0xF7B6C30u;
    static constexpr ::std::uintptr_t kRva_get_VirtualCameraCount = 0xF7B6E90u;
    static constexpr ::std::uintptr_t kRva_get_IsSwitching = 0xF7B6EE0u;
    static constexpr ::std::uintptr_t kRva_get_ActiveCameraIndex = 0xF7B6F20u;
    static constexpr ::std::uintptr_t kRva_set_ActiveCameraIndex = 0xF7B7050u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF7B7210u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF7B72E0u;
    static constexpr ::std::uintptr_t kRva_HFBLPBIFIDO = 0xF7B65E0u;
    static constexpr ::std::uintptr_t kRva_DBBBDNGPBLE = 0xF7B7400u;
    static constexpr ::std::uintptr_t kRva_HKHMFLMGBLI = 0xF7B74E0u;
    static constexpr ::std::uintptr_t kRva_FCNPGOJMHDA = 0xF7B66E0u;
    static constexpr ::std::uintptr_t kRva_PANBGAICINM = 0xF7B6E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UI3DCameraBrain_TypeDefinitionIndex = 83670u;
#pragma pack(push, 1)
class UI3DCameraBrain : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::RPG::Client::UI3D::UI3DVirtualCameraBase*>* m_VirtualCameras; // 0x18
    ::System::Boolean CKDMGJOMONF; // 0x20
    ::System::Boolean AKBAIKCDEHP; // 0x21
    ::std::uint8_t _pad_0x22[0x6];
    ::UnityEngine::Camera* JMIHDACOFOD; // 0x28
    ::RPG::GameCore::EntityManager* LPILDKDAGDP; // 0x30
    ::RPG::GameCore::GameEntity* FKPHGIAHAEB; // 0x38
    ::RPG::GameCore::UI3DVirtualCameraComponent* OCOBMKLPDCN; // 0x40
    ::System::Action* GHOGOLKHDEN; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7B7930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3D_UI3DCAMERABRAIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3D_UI3DCAMERABRAIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Setup = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_Setup { static constexpr ::std::uintptr_t rva = 0xF7B64F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Setup"; using Fn = Fn_Setup; };
    ::System::Void Setup(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3D_UI3DCAMERABRAIN_SETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3D_UI3DCAMERABRAIN_SETUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindVirtualCamera = ::RPG::Client::UI3D::UI3DVirtualCameraBase* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindVirtualCamera { static constexpr ::std::uintptr_t rva = 0xF7B6880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindVirtualCamera"; using Fn = Fn_FindVirtualCamera; };
    ::RPG::Client::UI3D::UI3DVirtualCameraBase* FindVirtualCamera(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3D_UI3DCAMERABRAIN_FINDVIRTUALCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UI3D::UI3DVirtualCameraBase* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3D_UI3DCAMERABRAIN_FINDVIRTUALCAMERA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnableMainLightChange = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableMainLightChange { static constexpr ::std::uintptr_t rva = 0xF7B6A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableMainLightChange"; using Fn = Fn_EnableMainLightChange; };
    ::System::Void EnableMainLightChange(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3D_UI3DCAMERABRAIN_ENABLEMAINLIGHTCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3D_UI3DCAMERABRAIN_ENABLEMAINLIGHTCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMainLightDirOffset = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SetMainLightDirOffset { static constexpr ::std::uintptr_t rva = 0xF7B6AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMainLightDirOffset"; using Fn = Fn_SetMainLightDirOffset; };
    ::System::Void SetMainLightDirOffset(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3D_UI3DCAMERABRAIN_SETMAINLIGHTDIROFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3D_UI3DCAMERABRAIN_SETMAINLIGHTDIROFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBlend = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetBlend { static constexpr ::std::uintptr_t rva = 0xF7B6B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBlend"; using Fn = Fn_SetBlend; };
    ::System::Void SetBlend(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3D_UI3DCAMERABRAIN_SETBLEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3D_UI3DCAMERABRAIN_SETBLEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetInputController = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetInputController { static constexpr ::std::uintptr_t rva = 0xF7B6BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetInputController"; using Fn = Fn_ResetInputController; };
    ::System::Void ResetInputController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3D_UI3DCAMERABRAIN_RESETINPUTCONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3D_UI3DCAMERABRAIN_RESETINPUTCONTROLLER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ActivateCamera = ::System::Void (*)(void*, ::RPG::Client::UI3D::UI3DVirtualCameraBase*, ::System::Action*, const ::MethodInfo*);
    struct Hook_ActivateCamera { static constexpr ::std::uintptr_t rva = 0xF7B6C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActivateCamera"; using Fn = Fn_ActivateCamera; };
    ::System::Void ActivateCamera(::RPG::Client::UI3D::UI3DVirtualCameraBase* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3D_UI3DCAMERABRAIN_ACTIVATECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UI3D::UI3DVirtualCameraBase*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3D_UI3DCAMERABRAIN_ACTIVATECAMERA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_VirtualCameraCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_VirtualCameraCount { static constexpr ::std::uintptr_t rva = 0xF7B6E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VirtualCameraCount"; using Fn = Fn_get_VirtualCameraCount; };
    ::System::Int32 get_VirtualCameraCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3D_UI3DCAMERABRAIN_GET_VIRTUALCAMERACOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3D_UI3DCAMERABRAIN_GET_VIRTUALCAMERACOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSwitching = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSwitching { static constexpr ::std::uintptr_t rva = 0xF7B6EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSwitching"; using Fn = Fn_get_IsSwitching; };
    ::System::Boolean get_IsSwitching(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3D_UI3DCAMERABRAIN_GET_ISSWITCHING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3D_UI3DCAMERABRAIN_GET_ISSWITCHING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActiveCameraIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveCameraIndex { static constexpr ::std::uintptr_t rva = 0xF7B6F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveCameraIndex"; using Fn = Fn_get_ActiveCameraIndex; };
    ::System::Int32 get_ActiveCameraIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3D_UI3DCAMERABRAIN_GET_ACTIVECAMERAINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3D_UI3DCAMERABRAIN_GET_ACTIVECAMERAINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActiveCameraIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ActiveCameraIndex { static constexpr ::std::uintptr_t rva = 0xF7B7050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActiveCameraIndex"; using Fn = Fn_set_ActiveCameraIndex; };
    ::System::Void set_ActiveCameraIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3D_UI3DCAMERABRAIN_SET_ACTIVECAMERAINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3D_UI3DCAMERABRAIN_SET_ACTIVECAMERAINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF7B7210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3D_UI3DCAMERABRAIN_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3D_UI3DCAMERABRAIN_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF7B72E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3D_UI3DCAMERABRAIN_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3D_UI3DCAMERABRAIN_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFBLPBIFIDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFBLPBIFIDO { static constexpr ::std::uintptr_t rva = 0xF7B65E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFBLPBIFIDO"; using Fn = Fn_HFBLPBIFIDO; };
    ::System::Void HFBLPBIFIDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3D_UI3DCAMERABRAIN_HFBLPBIFIDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3D_UI3DCAMERABRAIN_HFBLPBIFIDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DBBBDNGPBLE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DBBBDNGPBLE { static constexpr ::std::uintptr_t rva = 0xF7B7400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBBBDNGPBLE"; using Fn = Fn_DBBBDNGPBLE; };
    ::System::Void DBBBDNGPBLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3D_UI3DCAMERABRAIN_DBBBDNGPBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3D_UI3DCAMERABRAIN_DBBBDNGPBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HKHMFLMGBLI = ::RPG::GameCore::EntityManager* (*)(const ::MethodInfo*);
    struct Hook_HKHMFLMGBLI { static constexpr ::std::uintptr_t rva = 0xF7B74E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKHMFLMGBLI"; using Fn = Fn_HKHMFLMGBLI; };
    static ::RPG::GameCore::EntityManager* HKHMFLMGBLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3D_UI3DCAMERABRAIN_HKHMFLMGBLI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EntityManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3D_UI3DCAMERABRAIN_HKHMFLMGBLI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FCNPGOJMHDA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FCNPGOJMHDA { static constexpr ::std::uintptr_t rva = 0xF7B66E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCNPGOJMHDA"; using Fn = Fn_FCNPGOJMHDA; };
    ::System::Void FCNPGOJMHDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3D_UI3DCAMERABRAIN_FCNPGOJMHDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3D_UI3DCAMERABRAIN_FCNPGOJMHDA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PANBGAICINM = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_PANBGAICINM { static constexpr ::std::uintptr_t rva = 0xF7B6E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PANBGAICINM"; using Fn = Fn_PANBGAICINM; };
    ::System::Void PANBGAICINM(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3D_UI3DCAMERABRAIN_PANBGAICINM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3D_UI3DCAMERABRAIN_PANBGAICINM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UI3DCameraBrain) == 0x50, "UI3DCameraBrain size mismatch");
static_assert(offsetof(UI3DCameraBrain, m_VirtualCameras) == 0x18, "UI3DCameraBrain.m_VirtualCameras offset mismatch");
static_assert(offsetof(UI3DCameraBrain, CKDMGJOMONF) == 0x20, "UI3DCameraBrain.CKDMGJOMONF offset mismatch");
static_assert(offsetof(UI3DCameraBrain, AKBAIKCDEHP) == 0x21, "UI3DCameraBrain.AKBAIKCDEHP offset mismatch");
static_assert(offsetof(UI3DCameraBrain, JMIHDACOFOD) == 0x28, "UI3DCameraBrain.JMIHDACOFOD offset mismatch");
static_assert(offsetof(UI3DCameraBrain, LPILDKDAGDP) == 0x30, "UI3DCameraBrain.LPILDKDAGDP offset mismatch");
static_assert(offsetof(UI3DCameraBrain, FKPHGIAHAEB) == 0x38, "UI3DCameraBrain.FKPHGIAHAEB offset mismatch");
static_assert(offsetof(UI3DCameraBrain, OCOBMKLPDCN) == 0x40, "UI3DCameraBrain.OCOBMKLPDCN offset mismatch");
static_assert(offsetof(UI3DCameraBrain, GHOGOLKHDEN) == 0x48, "UI3DCameraBrain.GHOGOLKHDEN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::UI3D
