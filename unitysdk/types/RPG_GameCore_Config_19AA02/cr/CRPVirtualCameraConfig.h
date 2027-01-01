#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CRPVIRTUALCAMERACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F605410)
#define RPG_GAMECORE_CRPVIRTUALCAMERACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F605240)

namespace RPG::GameCore {
namespace offsets {
struct CRPVirtualCameraConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17026u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OverrideAimTargetType = 0x10u;
    static constexpr ::std::size_t kField_OverrideAnchorTargetType = 0x18u;
    static constexpr ::std::size_t kField_NormalConfig = 0x20u;
    static constexpr ::std::size_t kField_BlendConfig = 0x28u;
    static constexpr ::std::size_t kField_NoiseConfig = 0x30u;
    static constexpr ::std::size_t kField_StartTime = 0x38u;
    static constexpr ::std::size_t kField_OverrideAimTarget = 0x40u;
    static constexpr ::std::size_t kField_OverrideAnchorTarget = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F605410u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F605240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPVirtualCameraConfig_TypeDefinitionIndex = 17026u;
#pragma pack(push, 1)
class CRPVirtualCameraConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::TargetEvaluator* OverrideAimTargetType; // 0x10
    ::RPG::GameCore::TargetEvaluator* OverrideAnchorTargetType; // 0x18
    ::RPG::GameCore::VCameraNormalConfig* NormalConfig; // 0x20
    ::RPG::GameCore::VCameraBlend* BlendConfig; // 0x28
    ::RPG::GameCore::VCameraNoiseChange* NoiseConfig; // 0x30
    ::System::Single StartTime; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::Il2CppObject* OverrideAimTarget; // 0x40
    ::Il2CppObject* OverrideAnchorTarget; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F605410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CRPVIRTUALCAMERACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CRPVIRTUALCAMERACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CRPVirtualCameraConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F605240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CRPVirtualCameraConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CRPVIRTUALCAMERACONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CRPVirtualCameraConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CRPVIRTUALCAMERACONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPVirtualCameraConfig) == 0x50, "CRPVirtualCameraConfig size mismatch");
static_assert(offsetof(CRPVirtualCameraConfig, OverrideAimTargetType) == 0x10, "CRPVirtualCameraConfig.OverrideAimTargetType offset mismatch");
static_assert(offsetof(CRPVirtualCameraConfig, OverrideAnchorTargetType) == 0x18, "CRPVirtualCameraConfig.OverrideAnchorTargetType offset mismatch");
static_assert(offsetof(CRPVirtualCameraConfig, NormalConfig) == 0x20, "CRPVirtualCameraConfig.NormalConfig offset mismatch");
static_assert(offsetof(CRPVirtualCameraConfig, BlendConfig) == 0x28, "CRPVirtualCameraConfig.BlendConfig offset mismatch");
static_assert(offsetof(CRPVirtualCameraConfig, NoiseConfig) == 0x30, "CRPVirtualCameraConfig.NoiseConfig offset mismatch");
static_assert(offsetof(CRPVirtualCameraConfig, StartTime) == 0x38, "CRPVirtualCameraConfig.StartTime offset mismatch");
static_assert(offsetof(CRPVirtualCameraConfig, OverrideAimTarget) == 0x40, "CRPVirtualCameraConfig.OverrideAimTarget offset mismatch");
static_assert(offsetof(CRPVirtualCameraConfig, OverrideAnchorTarget) == 0x48, "CRPVirtualCameraConfig.OverrideAnchorTarget offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
