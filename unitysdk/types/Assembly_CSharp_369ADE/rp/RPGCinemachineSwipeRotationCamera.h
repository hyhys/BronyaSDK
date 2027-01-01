#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineExtension.h"

#define RPG_CLIENT_RPGCINEMACHINESWIPEROTATIONCAMERA_CTOR_OFFSET UNITYSDK_OFFSET(0xF234A40)
#define RPG_CLIENT_RPGCINEMACHINESWIPEROTATIONCAMERA_INITSWIPECAMERA_OFFSET UNITYSDK_OFFSET(0xF234730)
#define RPG_CLIENT_RPGCINEMACHINESWIPEROTATIONCAMERA_POSTPIPELINESTAGECALLBACK_OFFSET UNITYSDK_OFFSET(0xF2348C0)

namespace RPG::Client {
namespace offsets {
struct RPGCinemachineSwipeRotationCamera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72875u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ILOHDLNCKEL = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF234A40u;
    static constexpr ::std::uintptr_t kRva_InitSwipeCamera = 0xF234730u;
    static constexpr ::std::uintptr_t kRva_PostPipelineStageCallback = 0xF2348C0u;
    static constexpr int kSlot_PostPipelineStageCallback = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGCinemachineSwipeRotationCamera_TypeDefinitionIndex = 72875u;
#pragma pack(push, 1)
class RPGCinemachineSwipeRotationCamera : public ::Cinemachine::CinemachineExtension {
public:
    ::MBLJFBOAAND* ILOHDLNCKEL; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF234A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINESWIPEROTATIONCAMERA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINESWIPEROTATIONCAMERA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitSwipeCamera = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_InitSwipeCamera { static constexpr ::std::uintptr_t rva = 0xF234730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitSwipeCamera"; using Fn = Fn_InitSwipeCamera; };
    ::System::Void InitSwipeCamera(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINESWIPEROTATIONCAMERA_INITSWIPECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINESWIPEROTATIONCAMERA_INITSWIPECAMERA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PostPipelineStageCallback = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CinemachineCore__Stage, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*);
    struct Hook_PostPipelineStageCallback { static constexpr ::std::uintptr_t rva = 0xF2348C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PostPipelineStageCallback"; using Fn = Fn_PostPipelineStageCallback; };
    ::System::Void PostPipelineStageCallback(::Cinemachine::CinemachineVirtualCameraBase* a1, ::Cinemachine::CinemachineCore__Stage a2, ::Cinemachine::CameraState* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINESWIPEROTATIONCAMERA_POSTPIPELINESTAGECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CinemachineCore__Stage, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINESWIPEROTATIONCAMERA_POSTPIPELINESTAGECALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_PostPipelineStageCallback(::Cinemachine::CinemachineVirtualCameraBase* a1, ::Cinemachine::CinemachineCore__Stage a2, ::Cinemachine::CameraState* a3, ::System::Single a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGCinemachineSwipeRotationCamera) == 0x30, "RPGCinemachineSwipeRotationCamera size mismatch");
static_assert(offsetof(RPGCinemachineSwipeRotationCamera, ILOHDLNCKEL) == 0x28, "RPGCinemachineSwipeRotationCamera.ILOHDLNCKEL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
