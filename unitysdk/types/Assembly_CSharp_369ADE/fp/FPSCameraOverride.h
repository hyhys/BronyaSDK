#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_FPSCAMERAOVERRIDE_CTOR_OFFSET UNITYSDK_OFFSET(0xE1C23E0)
#define RPG_CLIENT_FPSCAMERAOVERRIDE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE1C1EE0)
#define RPG_CLIENT_FPSCAMERAOVERRIDE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE1C20E0)
#define RPG_CLIENT_FPSCAMERAOVERRIDE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE1C2160)
#define RPG_CLIENT_FPSCAMERAOVERRIDE_PREVIEW_OFFSET UNITYSDK_OFFSET(0xE1C2230)
#define RPG_CLIENT_FPSCAMERAOVERRIDE_REVERT_OFFSET UNITYSDK_OFFSET(0xE1C2350)
#define RPG_CLIENT_FPSCAMERAOVERRIDE_GGJHBNJNOOL_OFFSET UNITYSDK_OFFSET(0xE1C2050)

namespace RPG::Client {
namespace offsets {
struct FPSCameraOverride_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73780u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetRenderCamera = 0x18u;
    static constexpr ::std::size_t kField_TargetRenderObjects = 0x20u;
    static constexpr ::std::size_t kField_Offset = 0x28u;
    static constexpr ::std::size_t kField_CameraFieldOfView = 0x38u;
    static constexpr ::std::size_t kField_m_Preview = 0x3Cu;
    static constexpr ::std::size_t kField_LJNPGFBOBAB = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1C23E0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE1C1EE0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE1C20E0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE1C2160u;
    static constexpr ::std::uintptr_t kRva_Preview = 0xE1C2230u;
    static constexpr ::std::uintptr_t kRva_Revert = 0xE1C2350u;
    static constexpr ::std::uintptr_t kRva_GGJHBNJNOOL = 0xE1C2050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPSCameraOverride_TypeDefinitionIndex = 73780u;
#pragma pack(push, 1)
class FPSCameraOverride : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Camera* TargetRenderCamera; // 0x18
    ::UnityEngine::GameObject* TargetRenderObjects; // 0x20
    ::UnityEngine::Vector4 Offset; // 0x28
    ::System::Single CameraFieldOfView; // 0x38
    ::System::Boolean m_Preview; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::FINNKPCHBDI* LJNPGFBOBAB; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1C23E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FPSCAMERAOVERRIDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FPSCAMERAOVERRIDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE1C1EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FPSCAMERAOVERRIDE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FPSCAMERAOVERRIDE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE1C20E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FPSCAMERAOVERRIDE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FPSCAMERAOVERRIDE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE1C2160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FPSCAMERAOVERRIDE_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FPSCAMERAOVERRIDE_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Preview = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Preview { static constexpr ::std::uintptr_t rva = 0xE1C2230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Preview"; using Fn = Fn_Preview; };
    ::System::Void Preview(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FPSCAMERAOVERRIDE_PREVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FPSCAMERAOVERRIDE_PREVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Revert = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Revert { static constexpr ::std::uintptr_t rva = 0xE1C2350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Revert"; using Fn = Fn_Revert; };
    ::System::Void Revert(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FPSCAMERAOVERRIDE_REVERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FPSCAMERAOVERRIDE_REVERT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGJHBNJNOOL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGJHBNJNOOL { static constexpr ::std::uintptr_t rva = 0xE1C2050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGJHBNJNOOL"; using Fn = Fn_GGJHBNJNOOL; };
    ::System::Void GGJHBNJNOOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FPSCAMERAOVERRIDE_GGJHBNJNOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FPSCAMERAOVERRIDE_GGJHBNJNOOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPSCameraOverride) == 0x48, "FPSCameraOverride size mismatch");
static_assert(offsetof(FPSCameraOverride, TargetRenderCamera) == 0x18, "FPSCameraOverride.TargetRenderCamera offset mismatch");
static_assert(offsetof(FPSCameraOverride, TargetRenderObjects) == 0x20, "FPSCameraOverride.TargetRenderObjects offset mismatch");
static_assert(offsetof(FPSCameraOverride, Offset) == 0x28, "FPSCameraOverride.Offset offset mismatch");
static_assert(offsetof(FPSCameraOverride, CameraFieldOfView) == 0x38, "FPSCameraOverride.CameraFieldOfView offset mismatch");
static_assert(offsetof(FPSCameraOverride, m_Preview) == 0x3C, "FPSCameraOverride.m_Preview offset mismatch");
static_assert(offsetof(FPSCameraOverride, LJNPGFBOBAB) == 0x40, "FPSCameraOverride.LJNPGFBOBAB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
