#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_RENDERING_CAMERASWITCHER_CTOR_OFFSET UNITYSDK_OFFSET(0x21452BA0)
#define UNITYENGINE_RENDERING_CAMERASWITCHER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x214521F0)
#define UNITYENGINE_RENDERING_CAMERASWITCHER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x214527E0)
#define UNITYENGINE_RENDERING_CAMERASWITCHER_GETCAMERACOUNT_OFFSET UNITYSDK_OFFSET(0x214527A0)
#define UNITYENGINE_RENDERING_CAMERASWITCHER_GETNEXTCAMERA_OFFSET UNITYSDK_OFFSET(0x21452850)
#define UNITYENGINE_RENDERING_CAMERASWITCHER_SETCAMERAINDEX_OFFSET UNITYSDK_OFFSET(0x214528A0)
#define UNITYENGINE_RENDERING_CAMERASWITCHER_ONENABLE_B_10_0_OFFSET UNITYSDK_OFFSET(0x21452BB0)
#define UNITYENGINE_RENDERING_CAMERASWITCHER_ONENABLE_B_10_1_OFFSET UNITYSDK_OFFSET(0x21452BC0)
#define UNITYENGINE_RENDERING_CAMERASWITCHER_ONENABLE_B_10_2_OFFSET UNITYSDK_OFFSET(0x21452BD0)
#define UNITYENGINE_RENDERING_CAMERASWITCHER_ONENABLE_B_10_3_OFFSET UNITYSDK_OFFSET(0x21452BE0)

namespace UnityEngine::Rendering {
namespace offsets {
struct CameraSwitcher_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37154u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Cameras = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentCameraIndex = 0x20u;
    static constexpr ::std::size_t kField_m_OriginalCamera = 0x28u;
    static constexpr ::std::size_t kField_m_OriginalCameraPosition = 0x30u;
    static constexpr ::std::size_t kField_m_OriginalCameraRotation = 0x3Cu;
    static constexpr ::std::size_t kField_m_CurrentCamera = 0x50u;
    static constexpr ::std::size_t kField_m_CameraNames = 0x58u;
    static constexpr ::std::size_t kField_m_CameraIndices = 0x60u;
    static constexpr ::std::size_t kField_m_DebugEntry = 0x68u;
    static constexpr ::std::size_t kField_m_DebugEntryEnumIndex = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21452BA0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x214521F0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x214527E0u;
    static constexpr ::std::uintptr_t kRva_GetCameraCount = 0x214527A0u;
    static constexpr ::std::uintptr_t kRva_GetNextCamera = 0x21452850u;
    static constexpr ::std::uintptr_t kRva_SetCameraIndex = 0x214528A0u;
    static constexpr ::std::uintptr_t kRva_m_OnEnable_b_u_10_0 = 0x21452BB0u;
    static constexpr ::std::uintptr_t kRva_m_OnEnable_b_u_10_1 = 0x21452BC0u;
    static constexpr ::std::uintptr_t kRva_m_OnEnable_b_u_10_2 = 0x21452BD0u;
    static constexpr ::std::uintptr_t kRva_m_OnEnable_b_u_10_3 = 0x21452BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraSwitcher_TypeDefinitionIndex = 37154u;
#pragma pack(push, 1)
class CameraSwitcher : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppArray<::UnityEngine::Camera*>* m_Cameras; // 0x18
    ::System::Int32 m_CurrentCameraIndex; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::Camera* m_OriginalCamera; // 0x28
    ::UnityEngine::Vector3 m_OriginalCameraPosition; // 0x30
    ::UnityEngine::Quaternion m_OriginalCameraRotation; // 0x3C
    ::std::uint8_t _pad_0x4C[0x4];
    ::UnityEngine::Camera* m_CurrentCamera; // 0x50
    ::Il2CppArray<::UnityEngine::GUIContent*>* m_CameraNames; // 0x58
    ::Il2CppArray<::System::Int32>* m_CameraIndices; // 0x60
    ::UnityEngine::Rendering::DebugUI__EnumField* m_DebugEntry; // 0x68
    ::System::Int32 m_DebugEntryEnumIndex; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21452BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CAMERASWITCHER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CAMERASWITCHER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x214521F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CAMERASWITCHER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CAMERASWITCHER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x214527E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CAMERASWITCHER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CAMERASWITCHER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCameraCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCameraCount { static constexpr ::std::uintptr_t rva = 0x214527A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCameraCount"; using Fn = Fn_GetCameraCount; };
    ::System::Int32 GetCameraCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CAMERASWITCHER_GETCAMERACOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CAMERASWITCHER_GETCAMERACOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNextCamera = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextCamera { static constexpr ::std::uintptr_t rva = 0x21452850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextCamera"; using Fn = Fn_GetNextCamera; };
    ::UnityEngine::Camera* GetNextCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CAMERASWITCHER_GETNEXTCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CAMERASWITCHER_GETNEXTCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCameraIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetCameraIndex { static constexpr ::std::uintptr_t rva = 0x214528A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCameraIndex"; using Fn = Fn_SetCameraIndex; };
    ::System::Void SetCameraIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CAMERASWITCHER_SETCAMERAINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CAMERASWITCHER_SETCAMERAINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnEnable_b_u_10_0 = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnEnable_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0x21452BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnEnable>b__10_0"; using Fn = Fn_m_OnEnable_b_u_10_0; };
    ::System::Int32 m_OnEnable_b_u_10_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CAMERASWITCHER_ONENABLE_B_10_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CAMERASWITCHER_ONENABLE_B_10_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEnable_b_u_10_1 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnEnable_b_u_10_1 { static constexpr ::std::uintptr_t rva = 0x21452BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnEnable>b__10_1"; using Fn = Fn_m_OnEnable_b_u_10_1; };
    ::System::Void m_OnEnable_b_u_10_1(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CAMERASWITCHER_ONENABLE_B_10_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CAMERASWITCHER_ONENABLE_B_10_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnEnable_b_u_10_2 = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnEnable_b_u_10_2 { static constexpr ::std::uintptr_t rva = 0x21452BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnEnable>b__10_2"; using Fn = Fn_m_OnEnable_b_u_10_2; };
    ::System::Int32 m_OnEnable_b_u_10_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CAMERASWITCHER_ONENABLE_B_10_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CAMERASWITCHER_ONENABLE_B_10_2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEnable_b_u_10_3 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnEnable_b_u_10_3 { static constexpr ::std::uintptr_t rva = 0x21452BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnEnable>b__10_3"; using Fn = Fn_m_OnEnable_b_u_10_3; };
    ::System::Void m_OnEnable_b_u_10_3(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CAMERASWITCHER_ONENABLE_B_10_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CAMERASWITCHER_ONENABLE_B_10_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraSwitcher) == 0x78, "CameraSwitcher size mismatch");
static_assert(offsetof(CameraSwitcher, m_Cameras) == 0x18, "CameraSwitcher.m_Cameras offset mismatch");
static_assert(offsetof(CameraSwitcher, m_CurrentCameraIndex) == 0x20, "CameraSwitcher.m_CurrentCameraIndex offset mismatch");
static_assert(offsetof(CameraSwitcher, m_OriginalCamera) == 0x28, "CameraSwitcher.m_OriginalCamera offset mismatch");
static_assert(offsetof(CameraSwitcher, m_OriginalCameraPosition) == 0x30, "CameraSwitcher.m_OriginalCameraPosition offset mismatch");
static_assert(offsetof(CameraSwitcher, m_OriginalCameraRotation) == 0x3C, "CameraSwitcher.m_OriginalCameraRotation offset mismatch");
static_assert(offsetof(CameraSwitcher, m_CurrentCamera) == 0x50, "CameraSwitcher.m_CurrentCamera offset mismatch");
static_assert(offsetof(CameraSwitcher, m_CameraNames) == 0x58, "CameraSwitcher.m_CameraNames offset mismatch");
static_assert(offsetof(CameraSwitcher, m_CameraIndices) == 0x60, "CameraSwitcher.m_CameraIndices offset mismatch");
static_assert(offsetof(CameraSwitcher, m_DebugEntry) == 0x68, "CameraSwitcher.m_DebugEntry offset mismatch");
static_assert(offsetof(CameraSwitcher, m_DebugEntryEnumIndex) == 0x70, "CameraSwitcher.m_DebugEntryEnumIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
