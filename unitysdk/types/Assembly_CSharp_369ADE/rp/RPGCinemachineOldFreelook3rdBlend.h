#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineExtension.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_RPGCINEMACHINEOLDFREELOOK3RDBLEND_CTOR_OFFSET UNITYSDK_OFFSET(0xF233D60)
#define RPG_CLIENT_RPGCINEMACHINEOLDFREELOOK3RDBLEND_INIT_OFFSET UNITYSDK_OFFSET(0xF2337A0)
#define RPG_CLIENT_RPGCINEMACHINEOLDFREELOOK3RDBLEND_DISABLE_OFFSET UNITYSDK_OFFSET(0xF2339E0)
#define RPG_CLIENT_RPGCINEMACHINEOLDFREELOOK3RDBLEND_POSTPIPELINESTAGECALLBACK_OFFSET UNITYSDK_OFFSET(0xF233A20)

namespace RPG::Client {
namespace offsets {
struct RPGCinemachineOldFreelook3rdBlend_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72871u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ODIDIJIBJKK = 0x28u;
    static constexpr ::std::size_t kField_JKHEOBPDLLK = 0x30u;
    static constexpr ::std::size_t kField_MOKNCFJICIC = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF233D60u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF2337A0u;
    static constexpr ::std::uintptr_t kRva_Disable = 0xF2339E0u;
    static constexpr ::std::uintptr_t kRva_PostPipelineStageCallback = 0xF233A20u;
    static constexpr int kSlot_PostPipelineStageCallback = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGCinemachineOldFreelook3rdBlend_TypeDefinitionIndex = 72871u;
#pragma pack(push, 1)
class RPGCinemachineOldFreelook3rdBlend : public ::Cinemachine::CinemachineExtension {
public:
    ::Cinemachine::CinemachineFreeLook* ODIDIJIBJKK; // 0x28
    ::UnityEngine::Vector3 JKHEOBPDLLK; // 0x30
    ::System::Boolean MOKNCFJICIC; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF233D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINEOLDFREELOOK3RDBLEND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINEOLDFREELOOK3RDBLEND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::Cinemachine::CinemachineFreeLook*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF2337A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::Cinemachine::CinemachineFreeLook* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINEOLDFREELOOK3RDBLEND_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineFreeLook*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINEOLDFREELOOK3RDBLEND_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Disable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Disable { static constexpr ::std::uintptr_t rva = 0xF2339E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Disable"; using Fn = Fn_Disable; };
    ::System::Void Disable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINEOLDFREELOOK3RDBLEND_DISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINEOLDFREELOOK3RDBLEND_DISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PostPipelineStageCallback = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CinemachineCore__Stage, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*);
    struct Hook_PostPipelineStageCallback { static constexpr ::std::uintptr_t rva = 0xF233A20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PostPipelineStageCallback"; using Fn = Fn_PostPipelineStageCallback; };
    ::System::Void PostPipelineStageCallback(::Cinemachine::CinemachineVirtualCameraBase* a1, ::Cinemachine::CinemachineCore__Stage a2, ::Cinemachine::CameraState* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCINEMACHINEOLDFREELOOK3RDBLEND_POSTPIPELINESTAGECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CinemachineCore__Stage, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCINEMACHINEOLDFREELOOK3RDBLEND_POSTPIPELINESTAGECALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_PostPipelineStageCallback(::Cinemachine::CinemachineVirtualCameraBase* a1, ::Cinemachine::CinemachineCore__Stage a2, ::Cinemachine::CameraState* a3, ::System::Single a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGCinemachineOldFreelook3rdBlend) == 0x40, "RPGCinemachineOldFreelook3rdBlend size mismatch");
static_assert(offsetof(RPGCinemachineOldFreelook3rdBlend, ODIDIJIBJKK) == 0x28, "RPGCinemachineOldFreelook3rdBlend.ODIDIJIBJKK offset mismatch");
static_assert(offsetof(RPGCinemachineOldFreelook3rdBlend, JKHEOBPDLLK) == 0x30, "RPGCinemachineOldFreelook3rdBlend.JKHEOBPDLLK offset mismatch");
static_assert(offsetof(RPGCinemachineOldFreelook3rdBlend, MOKNCFJICIC) == 0x3C, "RPGCinemachineOldFreelook3rdBlend.MOKNCFJICIC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
