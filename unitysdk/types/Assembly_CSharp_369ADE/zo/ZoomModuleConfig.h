#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CameraModuleConfigBase.h"

#define RPG_CLIENT_ZOOMMODULECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF9440B0)
#define RPG_CLIENT_ZOOMMODULECONFIG_JIGLNEDJDCC_OFFSET UNITYSDK_OFFSET(0xF944060)

namespace RPG::Client {
namespace offsets {
struct ZoomModuleConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72857u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ZoomVelocity = 0x18u;
    static constexpr ::std::size_t kField_ZoomInitDistanceRatio = 0x1Cu;
    static constexpr ::std::size_t kField_ZoomMaxDistanceRatio = 0x20u;
    static constexpr ::std::size_t kField_ZoomMinDistanceRatio = 0x24u;
    static constexpr ::std::size_t kField_ZoomSmoothTime = 0x28u;
    static constexpr ::std::size_t kField_SmoothVelocityMax = 0x2Cu;
    static constexpr ::std::size_t kField_ZoomRecoveryStartTime = 0x30u;
    static constexpr ::std::size_t kField_ZoomRecoveryVelocityAdditiveRatio = 0x34u;
    static constexpr ::std::size_t kField_ZoomInitDistanceOnFreelook3rdModuleInit = 0x38u;
    static constexpr ::std::size_t kField_ZoomRecoveryStartTimeDuringReset = 0x3Cu;
    static constexpr ::std::size_t kField_ZoomRecoveryVelocityAdditiveRatioDuringReset = 0x40u;
    static constexpr ::std::size_t kField_ZoomRecoveryVelocityAdditiveRatioLerpDuration = 0x44u;
    static constexpr ::std::size_t kField_AimOffsetLerpStep = 0x48u;
    static constexpr ::std::size_t kField_AimOffsetLerpRatio = 0x4Cu;
    static constexpr ::std::size_t kField_ZoomVelocityScaleByZoomRatioCurve = 0x50u;
    static constexpr ::std::size_t kField_FovScaleByZoomRatioCurve = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF9440B0u;
    static constexpr ::std::uintptr_t kRva_JIGLNEDJDCC = 0xF944060u;
    static constexpr int kSlot_JIGLNEDJDCC = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ZoomModuleConfig_TypeDefinitionIndex = 72857u;
#pragma pack(push, 1)
class ZoomModuleConfig : public ::RPG::Client::CameraModuleConfigBase {
public:
    ::System::Single ZoomVelocity; // 0x18
    ::System::Single ZoomInitDistanceRatio; // 0x1C
    ::System::Single ZoomMaxDistanceRatio; // 0x20
    ::System::Single ZoomMinDistanceRatio; // 0x24
    ::System::Single ZoomSmoothTime; // 0x28
    ::System::Single SmoothVelocityMax; // 0x2C
    ::System::Single ZoomRecoveryStartTime; // 0x30
    ::System::Single ZoomRecoveryVelocityAdditiveRatio; // 0x34
    ::System::Single ZoomInitDistanceOnFreelook3rdModuleInit; // 0x38
    ::System::Single ZoomRecoveryStartTimeDuringReset; // 0x3C
    ::System::Single ZoomRecoveryVelocityAdditiveRatioDuringReset; // 0x40
    ::System::Single ZoomRecoveryVelocityAdditiveRatioLerpDuration; // 0x44
    ::System::Single AimOffsetLerpStep; // 0x48
    ::System::Single AimOffsetLerpRatio; // 0x4C
    ::UnityEngine::AnimationCurve* ZoomVelocityScaleByZoomRatioCurve; // 0x50
    ::UnityEngine::AnimationCurve* FovScaleByZoomRatioCurve; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF9440B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ZOOMMODULECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ZOOMMODULECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JIGLNEDJDCC = ::RPG::Client::CameraModuleType (*)(void*, const ::MethodInfo*);
    struct Hook_JIGLNEDJDCC { static constexpr ::std::uintptr_t rva = 0xF944060u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JIGLNEDJDCC"; using Fn = Fn_JIGLNEDJDCC; };
    ::RPG::Client::CameraModuleType JIGLNEDJDCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ZOOMMODULECONFIG_JIGLNEDJDCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CameraModuleType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ZOOMMODULECONFIG_JIGLNEDJDCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::CameraModuleType CallVirtual_JIGLNEDJDCC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::CameraModuleType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ZoomModuleConfig) == 0x60, "ZoomModuleConfig size mismatch");
static_assert(offsetof(ZoomModuleConfig, ZoomVelocity) == 0x18, "ZoomModuleConfig.ZoomVelocity offset mismatch");
static_assert(offsetof(ZoomModuleConfig, ZoomInitDistanceRatio) == 0x1C, "ZoomModuleConfig.ZoomInitDistanceRatio offset mismatch");
static_assert(offsetof(ZoomModuleConfig, ZoomMaxDistanceRatio) == 0x20, "ZoomModuleConfig.ZoomMaxDistanceRatio offset mismatch");
static_assert(offsetof(ZoomModuleConfig, ZoomMinDistanceRatio) == 0x24, "ZoomModuleConfig.ZoomMinDistanceRatio offset mismatch");
static_assert(offsetof(ZoomModuleConfig, ZoomSmoothTime) == 0x28, "ZoomModuleConfig.ZoomSmoothTime offset mismatch");
static_assert(offsetof(ZoomModuleConfig, SmoothVelocityMax) == 0x2C, "ZoomModuleConfig.SmoothVelocityMax offset mismatch");
static_assert(offsetof(ZoomModuleConfig, ZoomRecoveryStartTime) == 0x30, "ZoomModuleConfig.ZoomRecoveryStartTime offset mismatch");
static_assert(offsetof(ZoomModuleConfig, ZoomRecoveryVelocityAdditiveRatio) == 0x34, "ZoomModuleConfig.ZoomRecoveryVelocityAdditiveRatio offset mismatch");
static_assert(offsetof(ZoomModuleConfig, ZoomInitDistanceOnFreelook3rdModuleInit) == 0x38, "ZoomModuleConfig.ZoomInitDistanceOnFreelook3rdModuleInit offset mismatch");
static_assert(offsetof(ZoomModuleConfig, ZoomRecoveryStartTimeDuringReset) == 0x3C, "ZoomModuleConfig.ZoomRecoveryStartTimeDuringReset offset mismatch");
static_assert(offsetof(ZoomModuleConfig, ZoomRecoveryVelocityAdditiveRatioDuringReset) == 0x40, "ZoomModuleConfig.ZoomRecoveryVelocityAdditiveRatioDuringReset offset mismatch");
static_assert(offsetof(ZoomModuleConfig, ZoomRecoveryVelocityAdditiveRatioLerpDuration) == 0x44, "ZoomModuleConfig.ZoomRecoveryVelocityAdditiveRatioLerpDuration offset mismatch");
static_assert(offsetof(ZoomModuleConfig, AimOffsetLerpStep) == 0x48, "ZoomModuleConfig.AimOffsetLerpStep offset mismatch");
static_assert(offsetof(ZoomModuleConfig, AimOffsetLerpRatio) == 0x4C, "ZoomModuleConfig.AimOffsetLerpRatio offset mismatch");
static_assert(offsetof(ZoomModuleConfig, ZoomVelocityScaleByZoomRatioCurve) == 0x50, "ZoomModuleConfig.ZoomVelocityScaleByZoomRatioCurve offset mismatch");
static_assert(offsetof(ZoomModuleConfig, FovScaleByZoomRatioCurve) == 0x58, "ZoomModuleConfig.FovScaleByZoomRatioCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
