#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_UI3DGAME_CHIMERABATTLECAMERAVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xF7C04B0)
#define RPG_CLIENT_UI3DGAME_CHIMERABATTLECAMERAVIEW_INITCAMERA_OFFSET UNITYSDK_OFFSET(0xF7BFBC0)
#define RPG_CLIENT_UI3DGAME_CHIMERABATTLECAMERAVIEW_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF7BFDD0)
#define RPG_CLIENT_UI3DGAME_CHIMERABATTLECAMERAVIEW_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF7C00B0)
#define RPG_CLIENT_UI3DGAME_CHIMERABATTLECAMERAVIEW_REFRESH_OFFSET UNITYSDK_OFFSET(0xF7BFFB0)
#define RPG_CLIENT_UI3DGAME_CHIMERABATTLECAMERAVIEW_DISPOSECAMERA_OFFSET UNITYSDK_OFFSET(0xF7C0320)

namespace RPG::Client::UI3DGame {
namespace offsets {
struct ChimeraBattleCameraView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79343u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Camera43 = 0x18u;
    static constexpr ::std::size_t kField_m_Camera169 = 0x20u;
    static constexpr ::std::size_t kField_AudioListener = 0x28u;
    static constexpr ::std::size_t kField_Camera = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7C04B0u;
    static constexpr ::std::uintptr_t kRva_InitCamera = 0xF7BFBC0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF7BFDD0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF7C00B0u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xF7BFFB0u;
    static constexpr ::std::uintptr_t kRva_DisposeCamera = 0xF7C0320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraBattleCameraView_TypeDefinitionIndex = 79343u;
#pragma pack(push, 1)
class ChimeraBattleCameraView : public ::UnityEngine::MonoBehaviour {
public:
    ::Cinemachine::CinemachineVirtualCamera* m_Camera43; // 0x18
    ::Cinemachine::CinemachineVirtualCamera* m_Camera169; // 0x20
    ::UnityEngine::Transform* AudioListener; // 0x28
    ::Cinemachine::CinemachineVirtualCamera* Camera; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7C04B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_CHIMERABATTLECAMERAVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_CHIMERABATTLECAMERAVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitCamera { static constexpr ::std::uintptr_t rva = 0xF7BFBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitCamera"; using Fn = Fn_InitCamera; };
    ::System::Void InitCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_CHIMERABATTLECAMERAVIEW_INITCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_CHIMERABATTLECAMERAVIEW_INITCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF7BFDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_CHIMERABATTLECAMERAVIEW_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_CHIMERABATTLECAMERAVIEW_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF7C00B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_CHIMERABATTLECAMERAVIEW_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_CHIMERABATTLECAMERAVIEW_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xF7BFFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_CHIMERABATTLECAMERAVIEW_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_CHIMERABATTLECAMERAVIEW_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DisposeCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposeCamera { static constexpr ::std::uintptr_t rva = 0xF7C0320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisposeCamera"; using Fn = Fn_DisposeCamera; };
    ::System::Void DisposeCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_CHIMERABATTLECAMERAVIEW_DISPOSECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_CHIMERABATTLECAMERAVIEW_DISPOSECAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraBattleCameraView) == 0x38, "ChimeraBattleCameraView size mismatch");
static_assert(offsetof(ChimeraBattleCameraView, m_Camera43) == 0x18, "ChimeraBattleCameraView.m_Camera43 offset mismatch");
static_assert(offsetof(ChimeraBattleCameraView, m_Camera169) == 0x20, "ChimeraBattleCameraView.m_Camera169 offset mismatch");
static_assert(offsetof(ChimeraBattleCameraView, AudioListener) == 0x28, "ChimeraBattleCameraView.AudioListener offset mismatch");
static_assert(offsetof(ChimeraBattleCameraView, Camera) == 0x30, "ChimeraBattleCameraView.Camera offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::UI3DGame
