#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineExtension.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_RPGCINEMACHINECORRECTIONEXTENSION_CTOR_OFFSET UNITYSDK_OFFSET(0xF233790)
#define RPG_CLIENT_RPGCINEMACHINECORRECTIONEXTENSION_SETENABLE_OFFSET UNITYSDK_OFFSET(0xF2334C0)
#define RPG_CLIENT_RPGCINEMACHINECORRECTIONEXTENSION_POSTPIPELINESTAGECALLBACK_OFFSET UNITYSDK_OFFSET(0xF233510)

namespace RPG::Client {
namespace offsets {
struct RPGCinemachineCorrectionExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72870u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InputPitchRange = 0x28u;
    static constexpr ::std::size_t kField_InitYAxisRatio = 0x30u;
    static constexpr ::std::size_t kField_MPDAKDBKKJL = 0x34u;
    static constexpr ::std::size_t kField_MOKNCFJICIC = 0x35u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF233790u;
    static constexpr ::std::uintptr_t kRva_SetEnable = 0xF2334C0u;
    static constexpr ::std::uintptr_t kRva_PostPipelineStageCallback = 0xF233510u;
    static constexpr int kSlot_PostPipelineStageCallback = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGCinemachineCorrectionExtension_TypeDefinitionIndex = 72870u;
#pragma pack(push, 1)
class RPGCinemachineCorrectionExtension : public ::Cinemachine::CinemachineExtension {
public:
    ::UnityEngine::Vector2 InputPitchRange; // 0x28
    ::System::Single InitYAxisRatio; // 0x30
    ::System::Boolean MPDAKDBKKJL; // 0x34
    ::System::Boolean MOKNCFJICIC; // 0x35
    ::std::uint8_t _tail_pad_0x36[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF233790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINECORRECTIONEXTENSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINECORRECTIONEXTENSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnable { static constexpr ::std::uintptr_t rva = 0xF2334C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnable"; using Fn = Fn_SetEnable; };
    ::System::Void SetEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINECORRECTIONEXTENSION_SETENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINECORRECTIONEXTENSION_SETENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PostPipelineStageCallback = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CinemachineCore__Stage, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*);
    struct Hook_PostPipelineStageCallback { static constexpr ::std::uintptr_t rva = 0xF233510u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PostPipelineStageCallback"; using Fn = Fn_PostPipelineStageCallback; };
    ::System::Void PostPipelineStageCallback(::Cinemachine::CinemachineVirtualCameraBase* a1, ::Cinemachine::CinemachineCore__Stage a2, ::Cinemachine::CameraState* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINECORRECTIONEXTENSION_POSTPIPELINESTAGECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CinemachineCore__Stage, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINECORRECTIONEXTENSION_POSTPIPELINESTAGECALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_PostPipelineStageCallback(::Cinemachine::CinemachineVirtualCameraBase* a1, ::Cinemachine::CinemachineCore__Stage a2, ::Cinemachine::CameraState* a3, ::System::Single a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGCinemachineCorrectionExtension) == 0x38, "RPGCinemachineCorrectionExtension size mismatch");
static_assert(offsetof(RPGCinemachineCorrectionExtension, InputPitchRange) == 0x28, "RPGCinemachineCorrectionExtension.InputPitchRange offset mismatch");
static_assert(offsetof(RPGCinemachineCorrectionExtension, InitYAxisRatio) == 0x30, "RPGCinemachineCorrectionExtension.InitYAxisRatio offset mismatch");
static_assert(offsetof(RPGCinemachineCorrectionExtension, MPDAKDBKKJL) == 0x34, "RPGCinemachineCorrectionExtension.MPDAKDBKKJL offset mismatch");
static_assert(offsetof(RPGCinemachineCorrectionExtension, MOKNCFJICIC) == 0x35, "RPGCinemachineCorrectionExtension.MOKNCFJICIC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
