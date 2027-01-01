#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CameraFightStateCommonConfig.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CAMERAFIGHTSTATEDARKATTACKCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDBD22F0)

namespace RPG::Client {
namespace offsets {
struct CameraFightStateDarkAttackConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72742u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MultiTargetAttackMaxAngle = 0x20u;
    static constexpr ::std::size_t kField_NamedOrSomatoDynamicAnchorOffsetScale = 0x24u;
    static constexpr ::std::size_t kField_NamedOrSomatoDynamicAimOffsetScale = 0x30u;
    static constexpr ::std::size_t kField_MultiTargetAttackAnchorOffsetOpen = 0x3Cu;
    static constexpr ::std::size_t kField_MultiTargetAttackAnchorOffsetX = 0x40u;
    static constexpr ::std::size_t kField_MultiTargetAttackAnchorOffsetMinAngle = 0x44u;
    static constexpr ::std::size_t kField_MultiTargetAttackAnchorOffsetMaxAngle = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBD22F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraFightStateDarkAttackConfig_TypeDefinitionIndex = 72742u;
#pragma pack(push, 1)
class CameraFightStateDarkAttackConfig : public ::RPG::Client::CameraFightStateCommonConfig {
public:
    ::System::Single MultiTargetAttackMaxAngle; // 0x20
    ::UnityEngine::Vector3 NamedOrSomatoDynamicAnchorOffsetScale; // 0x24
    ::UnityEngine::Vector3 NamedOrSomatoDynamicAimOffsetScale; // 0x30
    ::System::Boolean MultiTargetAttackAnchorOffsetOpen; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::Single MultiTargetAttackAnchorOffsetX; // 0x40
    ::System::Single MultiTargetAttackAnchorOffsetMinAngle; // 0x44
    ::System::Single MultiTargetAttackAnchorOffsetMaxAngle; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBD22F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAFIGHTSTATEDARKATTACKCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAFIGHTSTATEDARKATTACKCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraFightStateDarkAttackConfig) == 0x50, "CameraFightStateDarkAttackConfig size mismatch");
static_assert(offsetof(CameraFightStateDarkAttackConfig, MultiTargetAttackMaxAngle) == 0x20, "CameraFightStateDarkAttackConfig.MultiTargetAttackMaxAngle offset mismatch");
static_assert(offsetof(CameraFightStateDarkAttackConfig, NamedOrSomatoDynamicAnchorOffsetScale) == 0x24, "CameraFightStateDarkAttackConfig.NamedOrSomatoDynamicAnchorOffsetScale offset mismatch");
static_assert(offsetof(CameraFightStateDarkAttackConfig, NamedOrSomatoDynamicAimOffsetScale) == 0x30, "CameraFightStateDarkAttackConfig.NamedOrSomatoDynamicAimOffsetScale offset mismatch");
static_assert(offsetof(CameraFightStateDarkAttackConfig, MultiTargetAttackAnchorOffsetOpen) == 0x3C, "CameraFightStateDarkAttackConfig.MultiTargetAttackAnchorOffsetOpen offset mismatch");
static_assert(offsetof(CameraFightStateDarkAttackConfig, MultiTargetAttackAnchorOffsetX) == 0x40, "CameraFightStateDarkAttackConfig.MultiTargetAttackAnchorOffsetX offset mismatch");
static_assert(offsetof(CameraFightStateDarkAttackConfig, MultiTargetAttackAnchorOffsetMinAngle) == 0x44, "CameraFightStateDarkAttackConfig.MultiTargetAttackAnchorOffsetMinAngle offset mismatch");
static_assert(offsetof(CameraFightStateDarkAttackConfig, MultiTargetAttackAnchorOffsetMaxAngle) == 0x48, "CameraFightStateDarkAttackConfig.MultiTargetAttackAnchorOffsetMaxAngle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
