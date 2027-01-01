#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineExtension.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineStoryboard__FillStrategy.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_CINEMACHINESTORYBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0x17DE0830)
#define CINEMACHINE_CINEMACHINESTORYBOARD_POSTPIPELINESTAGECALLBACK_OFFSET UNITYSDK_OFFSET(0x17DDE770)
#define CINEMACHINE_CINEMACHINESTORYBOARD_CONNECTTOVCAM_OFFSET UNITYSDK_OFFSET(0x17DDE880)
#define CINEMACHINE_CINEMACHINESTORYBOARD_GET_CANVASNAME_OFFSET UNITYSDK_OFFSET(0x17DDED50)
#define CINEMACHINE_CINEMACHINESTORYBOARD_CAMERAUPDATEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x17DDEDF0)
#define CINEMACHINE_CINEMACHINESTORYBOARD_LOCATEMYCANVAS_OFFSET UNITYSDK_OFFSET(0x17DDEFC0)
#define CINEMACHINE_CINEMACHINESTORYBOARD_CREATECANVAS_OFFSET UNITYSDK_OFFSET(0x17DDF430)
#define CINEMACHINE_CINEMACHINESTORYBOARD_DESTROYCANVAS_OFFSET UNITYSDK_OFFSET(0x17DDEA20)
#define CINEMACHINE_CINEMACHINESTORYBOARD_PLACEIMAGE_OFFSET UNITYSDK_OFFSET(0x17DDF9D0)
#define CINEMACHINE_CINEMACHINESTORYBOARD_STATICBLENDINGHANDLER_OFFSET UNITYSDK_OFFSET(0x17DE03E0)
#define CINEMACHINE_CINEMACHINESTORYBOARD_INITIALIZEMODULE_OFFSET UNITYSDK_OFFSET(0x17DE06B0)

namespace Cinemachine {
namespace offsets {
struct CinemachineStoryboard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41342u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ShowImage = 0x28u;
    static constexpr ::std::size_t kField_m_Image = 0x30u;
    static constexpr ::std::size_t kField_m_Aspect = 0x38u;
    static constexpr ::std::size_t kField_m_Alpha = 0x3Cu;
    static constexpr ::std::size_t kField_m_Center = 0x40u;
    static constexpr ::std::size_t kField_m_Rotation = 0x48u;
    static constexpr ::std::size_t kField_m_Scale = 0x54u;
    static constexpr ::std::size_t kField_m_SyncScale = 0x5Cu;
    static constexpr ::std::size_t kField_m_MuteCamera = 0x5Du;
    static constexpr ::std::size_t kField_m_SplitView = 0x60u;
    static constexpr ::std::size_t kField_mCanvasInfo = 0x68u;
    static constexpr ::std::uint32_t kStatic_s_StoryboardGlobalMute = 0x80A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DE0830u;
    static constexpr ::std::uintptr_t kRva_PostPipelineStageCallback = 0x17DDE770u;
    static constexpr int kSlot_PostPipelineStageCallback = 9;
    static constexpr ::std::uintptr_t kRva_ConnectToVcam = 0x17DDE880u;
    static constexpr int kSlot_ConnectToVcam = 7;
    static constexpr ::std::uintptr_t kRva_get_CanvasName = 0x17DDED50u;
    static constexpr ::std::uintptr_t kRva_CameraUpdatedCallback = 0x17DDEDF0u;
    static constexpr ::std::uintptr_t kRva_LocateMyCanvas = 0x17DDEFC0u;
    static constexpr ::std::uintptr_t kRva_CreateCanvas = 0x17DDF430u;
    static constexpr ::std::uintptr_t kRva_DestroyCanvas = 0x17DDEA20u;
    static constexpr ::std::uintptr_t kRva_PlaceImage = 0x17DDF9D0u;
    static constexpr ::std::uintptr_t kRva_StaticBlendingHandler = 0x17DE03E0u;
    static constexpr ::std::uintptr_t kRva_InitializeModule = 0x17DE06B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineStoryboard_TypeDefinitionIndex = 41342u;
#pragma pack(push, 1)
class CinemachineStoryboard : public ::Cinemachine::CinemachineExtension {
public:
    using FillStrategy = ::Cinemachine::CinemachineStoryboard__FillStrategy;
    using CanvasInfo = ::Cinemachine::CinemachineStoryboard__CanvasInfo;
    using u_u_O = ::Cinemachine::CinemachineStoryboard__u_u_O;
    ::System::Boolean m_ShowImage; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::UnityEngine::Texture* m_Image; // 0x30
    ::Cinemachine::CinemachineStoryboard__FillStrategy m_Aspect; // 0x38
    ::System::Single m_Alpha; // 0x3C
    ::UnityEngine::Vector2 m_Center; // 0x40
    ::UnityEngine::Vector3 m_Rotation; // 0x48
    ::UnityEngine::Vector2 m_Scale; // 0x54
    ::System::Boolean m_SyncScale; // 0x5C
    ::System::Boolean m_MuteCamera; // 0x5D
    ::std::uint8_t _pad_0x5E[0x2];
    ::System::Single m_SplitView; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::Il2CppList<::Cinemachine::CinemachineStoryboard__CanvasInfo*>* mCanvasInfo; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_s_StoryboardGlobalMute() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(CinemachineStoryboard_TypeDefinitionIndex, 0x80A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DE0830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTORYBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTORYBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PostPipelineStageCallback = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CinemachineCore__Stage, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*);
    struct Hook_PostPipelineStageCallback { static constexpr ::std::uintptr_t rva = 0x17DDE770u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PostPipelineStageCallback"; using Fn = Fn_PostPipelineStageCallback; };
    ::System::Void PostPipelineStageCallback(::Cinemachine::CinemachineVirtualCameraBase* a1, ::Cinemachine::CinemachineCore__Stage a2, ::Cinemachine::CameraState* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTORYBOARD_POSTPIPELINESTAGECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CinemachineCore__Stage, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTORYBOARD_POSTPIPELINESTAGECALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_PostPipelineStageCallback(::Cinemachine::CinemachineVirtualCameraBase* a1, ::Cinemachine::CinemachineCore__Stage a2, ::Cinemachine::CameraState* a3, ::System::Single a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3, a4);
    }
    using Fn_ConnectToVcam = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ConnectToVcam { static constexpr ::std::uintptr_t rva = 0x17DDE880u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ConnectToVcam"; using Fn = Fn_ConnectToVcam; };
    ::System::Void ConnectToVcam(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTORYBOARD_CONNECTTOVCAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTORYBOARD_CONNECTTOVCAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ConnectToVcam(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_CanvasName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanvasName { static constexpr ::std::uintptr_t rva = 0x17DDED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanvasName"; using Fn = Fn_get_CanvasName; };
    ::System::String* get_CanvasName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTORYBOARD_GET_CANVASNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTORYBOARD_GET_CANVASNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CameraUpdatedCallback = ::System::Void (*)(void*, ::Cinemachine::CinemachineBrain*, const ::MethodInfo*);
    struct Hook_CameraUpdatedCallback { static constexpr ::std::uintptr_t rva = 0x17DDEDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CameraUpdatedCallback"; using Fn = Fn_CameraUpdatedCallback; };
    ::System::Void CameraUpdatedCallback(::Cinemachine::CinemachineBrain* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTORYBOARD_CAMERAUPDATEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineBrain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTORYBOARD_CAMERAUPDATEDCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LocateMyCanvas = ::Cinemachine::CinemachineStoryboard__CanvasInfo* (*)(void*, ::Cinemachine::CinemachineBrain*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LocateMyCanvas { static constexpr ::std::uintptr_t rva = 0x17DDEFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LocateMyCanvas"; using Fn = Fn_LocateMyCanvas; };
    ::Cinemachine::CinemachineStoryboard__CanvasInfo* LocateMyCanvas(::Cinemachine::CinemachineBrain* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTORYBOARD_LOCATEMYCANVAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineStoryboard__CanvasInfo* (*)(void*, ::Cinemachine::CinemachineBrain*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTORYBOARD_LOCATEMYCANVAS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateCanvas = ::System::Void (*)(void*, ::Cinemachine::CinemachineStoryboard__CanvasInfo*, const ::MethodInfo*);
    struct Hook_CreateCanvas { static constexpr ::std::uintptr_t rva = 0x17DDF430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCanvas"; using Fn = Fn_CreateCanvas; };
    ::System::Void CreateCanvas(::Cinemachine::CinemachineStoryboard__CanvasInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTORYBOARD_CREATECANVAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineStoryboard__CanvasInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTORYBOARD_CREATECANVAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DestroyCanvas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyCanvas { static constexpr ::std::uintptr_t rva = 0x17DDEA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyCanvas"; using Fn = Fn_DestroyCanvas; };
    ::System::Void DestroyCanvas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTORYBOARD_DESTROYCANVAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTORYBOARD_DESTROYCANVAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlaceImage = ::System::Void (*)(void*, ::Cinemachine::CinemachineStoryboard__CanvasInfo*, ::System::Single, const ::MethodInfo*);
    struct Hook_PlaceImage { static constexpr ::std::uintptr_t rva = 0x17DDF9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlaceImage"; using Fn = Fn_PlaceImage; };
    ::System::Void PlaceImage(::Cinemachine::CinemachineStoryboard__CanvasInfo* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTORYBOARD_PLACEIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineStoryboard__CanvasInfo*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTORYBOARD_PLACEIMAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StaticBlendingHandler = ::System::Void (*)(::Cinemachine::CinemachineBrain*, const ::MethodInfo*);
    struct Hook_StaticBlendingHandler { static constexpr ::std::uintptr_t rva = 0x17DE03E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StaticBlendingHandler"; using Fn = Fn_StaticBlendingHandler; };
    static ::System::Void StaticBlendingHandler(::Cinemachine::CinemachineBrain* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTORYBOARD_STATICBLENDINGHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Cinemachine::CinemachineBrain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTORYBOARD_STATICBLENDINGHANDLER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InitializeModule = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitializeModule { static constexpr ::std::uintptr_t rva = 0x17DE06B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeModule"; using Fn = Fn_InitializeModule; };
    static ::System::Void InitializeModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTORYBOARD_INITIALIZEMODULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTORYBOARD_INITIALIZEMODULE_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineStoryboard) == 0x70, "CinemachineStoryboard size mismatch");
static_assert(offsetof(CinemachineStoryboard, m_ShowImage) == 0x28, "CinemachineStoryboard.m_ShowImage offset mismatch");
static_assert(offsetof(CinemachineStoryboard, m_Image) == 0x30, "CinemachineStoryboard.m_Image offset mismatch");
static_assert(offsetof(CinemachineStoryboard, m_Aspect) == 0x38, "CinemachineStoryboard.m_Aspect offset mismatch");
static_assert(offsetof(CinemachineStoryboard, m_Alpha) == 0x3C, "CinemachineStoryboard.m_Alpha offset mismatch");
static_assert(offsetof(CinemachineStoryboard, m_Center) == 0x40, "CinemachineStoryboard.m_Center offset mismatch");
static_assert(offsetof(CinemachineStoryboard, m_Rotation) == 0x48, "CinemachineStoryboard.m_Rotation offset mismatch");
static_assert(offsetof(CinemachineStoryboard, m_Scale) == 0x54, "CinemachineStoryboard.m_Scale offset mismatch");
static_assert(offsetof(CinemachineStoryboard, m_SyncScale) == 0x5C, "CinemachineStoryboard.m_SyncScale offset mismatch");
static_assert(offsetof(CinemachineStoryboard, m_MuteCamera) == 0x5D, "CinemachineStoryboard.m_MuteCamera offset mismatch");
static_assert(offsetof(CinemachineStoryboard, m_SplitView) == 0x60, "CinemachineStoryboard.m_SplitView offset mismatch");
static_assert(offsetof(CinemachineStoryboard, mCanvasInfo) == 0x68, "CinemachineStoryboard.mCanvasInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
