#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineExtension.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/kl/KLNKLOMDIIC.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMCINEMACHINEMOVEFOLLOWTARGETINSPECIFICSPACE_CTOR_OFFSET UNITYSDK_OFFSET(0xE85A3A0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMCINEMACHINEMOVEFOLLOWTARGETINSPECIFICSPACE_SETDAMPTARGETSPACE_OFFSET UNITYSDK_OFFSET(0xE859A10)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMCINEMACHINEMOVEFOLLOWTARGETINSPECIFICSPACE_SETFOLLOWDAMPENTITYMOVE_OFFSET UNITYSDK_OFFSET(0xE859AD0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMCINEMACHINEMOVEFOLLOWTARGETINSPECIFICSPACE_PREPIPELINEMUTATECAMERASTATECALLBACK_OFFSET UNITYSDK_OFFSET(0xE859B70)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMCINEMACHINEMOVEFOLLOWTARGETINSPECIFICSPACE_POSTPIPELINESTAGECALLBACK_OFFSET UNITYSDK_OFFSET(0xE85A110)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimCinemachineMoveFollowTargetInSpecificSpace_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80441u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BIONPINEFAL = 0x28u;
    static constexpr ::std::size_t kField_KHDOEMCMAEF = 0x30u;
    static constexpr ::std::size_t kField_POMDAPNLEAF = 0x38u;
    static constexpr ::std::size_t kField_OGOLNNFJJEI = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE85A3A0u;
    static constexpr ::std::uintptr_t kRva_SetDampTargetSpace = 0xE859A10u;
    static constexpr ::std::uintptr_t kRva_SetFollowDampEntityMove = 0xE859AD0u;
    static constexpr ::std::uintptr_t kRva_PrePipelineMutateCameraStateCallback = 0xE859B70u;
    static constexpr int kSlot_PrePipelineMutateCameraStateCallback = 8;
    static constexpr ::std::uintptr_t kRva_PostPipelineStageCallback = 0xE85A110u;
    static constexpr int kSlot_PostPipelineStageCallback = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimCinemachineMoveFollowTargetInSpecificSpace_TypeDefinitionIndex = 80441u;
#pragma pack(push, 1)
class FiveDimCinemachineMoveFollowTargetInSpecificSpace : public ::Cinemachine::CinemachineExtension {
public:
    ::System::Boolean BIONPINEFAL; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::HIOEAKHGILF* KHDOEMCMAEF; // 0x30
    ::KLNKLOMDIIC POMDAPNLEAF; // 0x38
    ::KLNKLOMDIIC OGOLNNFJJEI; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE85A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMCINEMACHINEMOVEFOLLOWTARGETINSPECIFICSPACE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMCINEMACHINEMOVEFOLLOWTARGETINSPECIFICSPACE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDampTargetSpace = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_SetDampTargetSpace { static constexpr ::std::uintptr_t rva = 0xE859A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDampTargetSpace"; using Fn = Fn_SetDampTargetSpace; };
    ::System::Void SetDampTargetSpace(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMCINEMACHINEMOVEFOLLOWTARGETINSPECIFICSPACE_SETDAMPTARGETSPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMCINEMACHINEMOVEFOLLOWTARGETINSPECIFICSPACE_SETDAMPTARGETSPACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFollowDampEntityMove = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFollowDampEntityMove { static constexpr ::std::uintptr_t rva = 0xE859AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFollowDampEntityMove"; using Fn = Fn_SetFollowDampEntityMove; };
    ::System::Void SetFollowDampEntityMove(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMCINEMACHINEMOVEFOLLOWTARGETINSPECIFICSPACE_SETFOLLOWDAMPENTITYMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMCINEMACHINEMOVEFOLLOWTARGETINSPECIFICSPACE_SETFOLLOWDAMPENTITYMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PrePipelineMutateCameraStateCallback = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*);
    struct Hook_PrePipelineMutateCameraStateCallback { static constexpr ::std::uintptr_t rva = 0xE859B70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PrePipelineMutateCameraStateCallback"; using Fn = Fn_PrePipelineMutateCameraStateCallback; };
    ::System::Void PrePipelineMutateCameraStateCallback(::Cinemachine::CinemachineVirtualCameraBase* a1, ::Cinemachine::CameraState* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMCINEMACHINEMOVEFOLLOWTARGETINSPECIFICSPACE_PREPIPELINEMUTATECAMERASTATECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMCINEMACHINEMOVEFOLLOWTARGETINSPECIFICSPACE_PREPIPELINEMUTATECAMERASTATECALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_PrePipelineMutateCameraStateCallback(::Cinemachine::CinemachineVirtualCameraBase* a1, ::Cinemachine::CameraState* a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_PostPipelineStageCallback = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CinemachineCore__Stage, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*);
    struct Hook_PostPipelineStageCallback { static constexpr ::std::uintptr_t rva = 0xE85A110u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PostPipelineStageCallback"; using Fn = Fn_PostPipelineStageCallback; };
    ::System::Void PostPipelineStageCallback(::Cinemachine::CinemachineVirtualCameraBase* a1, ::Cinemachine::CinemachineCore__Stage a2, ::Cinemachine::CameraState* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMCINEMACHINEMOVEFOLLOWTARGETINSPECIFICSPACE_POSTPIPELINESTAGECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CinemachineCore__Stage, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMCINEMACHINEMOVEFOLLOWTARGETINSPECIFICSPACE_POSTPIPELINESTAGECALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_PostPipelineStageCallback(::Cinemachine::CinemachineVirtualCameraBase* a1, ::Cinemachine::CinemachineCore__Stage a2, ::Cinemachine::CameraState* a3, ::System::Single a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimCinemachineMoveFollowTargetInSpecificSpace) == 0x108, "FiveDimCinemachineMoveFollowTargetInSpecificSpace size mismatch");
static_assert(offsetof(FiveDimCinemachineMoveFollowTargetInSpecificSpace, BIONPINEFAL) == 0x28, "FiveDimCinemachineMoveFollowTargetInSpecificSpace.BIONPINEFAL offset mismatch");
static_assert(offsetof(FiveDimCinemachineMoveFollowTargetInSpecificSpace, KHDOEMCMAEF) == 0x30, "FiveDimCinemachineMoveFollowTargetInSpecificSpace.KHDOEMCMAEF offset mismatch");
static_assert(offsetof(FiveDimCinemachineMoveFollowTargetInSpecificSpace, POMDAPNLEAF) == 0x38, "FiveDimCinemachineMoveFollowTargetInSpecificSpace.POMDAPNLEAF offset mismatch");
static_assert(offsetof(FiveDimCinemachineMoveFollowTargetInSpecificSpace, OGOLNNFJJEI) == 0xA0, "FiveDimCinemachineMoveFollowTargetInSpecificSpace.OGOLNNFJJEI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
