#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CameraModuleConfigBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ROAMINGMODULECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF353F30)
#define RPG_CLIENT_ROAMINGMODULECONFIG_JIGLNEDJDCC_OFFSET UNITYSDK_OFFSET(0xF353EE0)

namespace RPG::Client {
namespace offsets {
struct RoamingModuleConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72853u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MoveRaidus = 0x18u;
    static constexpr ::std::size_t kField_MoveBaseSpeed = 0x1Cu;
    static constexpr ::std::size_t kField_MoveForwardSpeed = 0x20u;
    static constexpr ::std::size_t kField_RotationXScale = 0x24u;
    static constexpr ::std::size_t kField_RotationYScale = 0x28u;
    static constexpr ::std::size_t kField_RotationXScaleInMobile = 0x2Cu;
    static constexpr ::std::size_t kField_RotationYScaleInMobile = 0x30u;
    static constexpr ::std::size_t kField_CenterPosStep = 0x34u;
    static constexpr ::std::size_t kField_CenterPosRange = 0x38u;
    static constexpr ::std::size_t kField_RoamingZoomScale = 0x40u;
    static constexpr ::std::size_t kField_RoamingZoomScaleForPinch = 0x44u;
    static constexpr ::std::size_t kField_InitFovRatio = 0x48u;
    static constexpr ::std::size_t kField_MaxFov = 0x4Cu;
    static constexpr ::std::size_t kField_MinFov = 0x50u;
    static constexpr ::std::size_t kField_CutInBlendTime = 0x54u;
    static constexpr ::std::size_t kField_CutInBlendCurve = 0x58u;
    static constexpr ::std::size_t kField_CutOutBlendTime = 0x60u;
    static constexpr ::std::size_t kField_CutOutBlendCurve = 0x68u;
    static constexpr ::std::size_t kField_ResetSpericalPosThirdPerson = 0x70u;
    static constexpr ::std::size_t kField_ResetSpericalPosFirstPerson = 0x7Cu;
    static constexpr ::std::size_t kField_ResetAxisValueThirdPersonLocked = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF353F30u;
    static constexpr ::std::uintptr_t kRva_JIGLNEDJDCC = 0xF353EE0u;
    static constexpr int kSlot_JIGLNEDJDCC = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoamingModuleConfig_TypeDefinitionIndex = 72853u;
#pragma pack(push, 1)
class RoamingModuleConfig : public ::RPG::Client::CameraModuleConfigBase {
public:
    ::System::Single MoveRaidus; // 0x18
    ::System::Single MoveBaseSpeed; // 0x1C
    ::System::Single MoveForwardSpeed; // 0x20
    ::System::Single RotationXScale; // 0x24
    ::System::Single RotationYScale; // 0x28
    ::System::Single RotationXScaleInMobile; // 0x2C
    ::System::Single RotationYScaleInMobile; // 0x30
    ::System::Single CenterPosStep; // 0x34
    ::UnityEngine::Vector2 CenterPosRange; // 0x38
    ::System::Single RoamingZoomScale; // 0x40
    ::System::Single RoamingZoomScaleForPinch; // 0x44
    ::System::Single InitFovRatio; // 0x48
    ::System::Single MaxFov; // 0x4C
    ::System::Single MinFov; // 0x50
    ::System::Single CutInBlendTime; // 0x54
    ::UnityEngine::AnimationCurve* CutInBlendCurve; // 0x58
    ::System::Single CutOutBlendTime; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::UnityEngine::AnimationCurve* CutOutBlendCurve; // 0x68
    ::UnityEngine::Vector3 ResetSpericalPosThirdPerson; // 0x70
    ::UnityEngine::Vector3 ResetSpericalPosFirstPerson; // 0x7C
    ::UnityEngine::Vector2 ResetAxisValueThirdPersonLocked; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF353F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROAMINGMODULECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROAMINGMODULECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JIGLNEDJDCC = ::RPG::Client::CameraModuleType (*)(void*, const ::MethodInfo*);
    struct Hook_JIGLNEDJDCC { static constexpr ::std::uintptr_t rva = 0xF353EE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JIGLNEDJDCC"; using Fn = Fn_JIGLNEDJDCC; };
    ::RPG::Client::CameraModuleType JIGLNEDJDCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROAMINGMODULECONFIG_JIGLNEDJDCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CameraModuleType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROAMINGMODULECONFIG_JIGLNEDJDCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::CameraModuleType CallVirtual_JIGLNEDJDCC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::CameraModuleType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoamingModuleConfig) == 0x90, "RoamingModuleConfig size mismatch");
static_assert(offsetof(RoamingModuleConfig, MoveRaidus) == 0x18, "RoamingModuleConfig.MoveRaidus offset mismatch");
static_assert(offsetof(RoamingModuleConfig, MoveBaseSpeed) == 0x1C, "RoamingModuleConfig.MoveBaseSpeed offset mismatch");
static_assert(offsetof(RoamingModuleConfig, MoveForwardSpeed) == 0x20, "RoamingModuleConfig.MoveForwardSpeed offset mismatch");
static_assert(offsetof(RoamingModuleConfig, RotationXScale) == 0x24, "RoamingModuleConfig.RotationXScale offset mismatch");
static_assert(offsetof(RoamingModuleConfig, RotationYScale) == 0x28, "RoamingModuleConfig.RotationYScale offset mismatch");
static_assert(offsetof(RoamingModuleConfig, RotationXScaleInMobile) == 0x2C, "RoamingModuleConfig.RotationXScaleInMobile offset mismatch");
static_assert(offsetof(RoamingModuleConfig, RotationYScaleInMobile) == 0x30, "RoamingModuleConfig.RotationYScaleInMobile offset mismatch");
static_assert(offsetof(RoamingModuleConfig, CenterPosStep) == 0x34, "RoamingModuleConfig.CenterPosStep offset mismatch");
static_assert(offsetof(RoamingModuleConfig, CenterPosRange) == 0x38, "RoamingModuleConfig.CenterPosRange offset mismatch");
static_assert(offsetof(RoamingModuleConfig, RoamingZoomScale) == 0x40, "RoamingModuleConfig.RoamingZoomScale offset mismatch");
static_assert(offsetof(RoamingModuleConfig, RoamingZoomScaleForPinch) == 0x44, "RoamingModuleConfig.RoamingZoomScaleForPinch offset mismatch");
static_assert(offsetof(RoamingModuleConfig, InitFovRatio) == 0x48, "RoamingModuleConfig.InitFovRatio offset mismatch");
static_assert(offsetof(RoamingModuleConfig, MaxFov) == 0x4C, "RoamingModuleConfig.MaxFov offset mismatch");
static_assert(offsetof(RoamingModuleConfig, MinFov) == 0x50, "RoamingModuleConfig.MinFov offset mismatch");
static_assert(offsetof(RoamingModuleConfig, CutInBlendTime) == 0x54, "RoamingModuleConfig.CutInBlendTime offset mismatch");
static_assert(offsetof(RoamingModuleConfig, CutInBlendCurve) == 0x58, "RoamingModuleConfig.CutInBlendCurve offset mismatch");
static_assert(offsetof(RoamingModuleConfig, CutOutBlendTime) == 0x60, "RoamingModuleConfig.CutOutBlendTime offset mismatch");
static_assert(offsetof(RoamingModuleConfig, CutOutBlendCurve) == 0x68, "RoamingModuleConfig.CutOutBlendCurve offset mismatch");
static_assert(offsetof(RoamingModuleConfig, ResetSpericalPosThirdPerson) == 0x70, "RoamingModuleConfig.ResetSpericalPosThirdPerson offset mismatch");
static_assert(offsetof(RoamingModuleConfig, ResetSpericalPosFirstPerson) == 0x7C, "RoamingModuleConfig.ResetSpericalPosFirstPerson offset mismatch");
static_assert(offsetof(RoamingModuleConfig, ResetAxisValueThirdPersonLocked) == 0x88, "RoamingModuleConfig.ResetAxisValueThirdPersonLocked offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
