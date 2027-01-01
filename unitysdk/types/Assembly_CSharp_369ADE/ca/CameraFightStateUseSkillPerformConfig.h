#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CameraFightStateCommonConfig.h"

#define RPG_CLIENT_CAMERAFIGHTSTATEUSESKILLPERFORMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDBD28A0)
#define RPG_CLIENT_CAMERAFIGHTSTATEUSESKILLPERFORMCONFIG_LPOLAJJKNAL_OFFSET UNITYSDK_OFFSET(0xDBD26C0)
#define RPG_CLIENT_CAMERAFIGHTSTATEUSESKILLPERFORMCONFIG_IHIPPEMHBMH_OFFSET UNITYSDK_OFFSET(0xDBD2840)

namespace RPG::Client {
namespace offsets {
struct CameraFightStateUseSkillPerformConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72750u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CommonTeamWidthOffsetXCurve = 0x20u;
    static constexpr ::std::size_t kField_CommonTeamWidthOffsetYCurve = 0x28u;
    static constexpr ::std::size_t kField_CommonTeamWidthOffsetZCurve = 0x30u;
    static constexpr ::std::size_t kField_NamedOrSomatoDynamicAnchorOffsetScale = 0x38u;
    static constexpr ::std::size_t kField_NamedOrSomatoDynamicAimOffsetScale = 0x3Cu;
    static constexpr ::std::size_t kField_NamedColliderOffset = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBD28A0u;
    static constexpr ::std::uintptr_t kRva_LPOLAJJKNAL = 0xDBD26C0u;
    static constexpr ::std::uintptr_t kRva_IHIPPEMHBMH = 0xDBD2840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraFightStateUseSkillPerformConfig_TypeDefinitionIndex = 72750u;
#pragma pack(push, 1)
class CameraFightStateUseSkillPerformConfig : public ::RPG::Client::CameraFightStateCommonConfig {
public:
    ::UnityEngine::AnimationCurve* CommonTeamWidthOffsetXCurve; // 0x20
    ::UnityEngine::AnimationCurve* CommonTeamWidthOffsetYCurve; // 0x28
    ::UnityEngine::AnimationCurve* CommonTeamWidthOffsetZCurve; // 0x30
    ::System::Single NamedOrSomatoDynamicAnchorOffsetScale; // 0x38
    ::System::Single NamedOrSomatoDynamicAimOffsetScale; // 0x3C
    ::Il2CppList<::RPG::Client::NamedColliderOffsetForUseSkillPerform*>* NamedColliderOffset; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBD28A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAFIGHTSTATEUSESKILLPERFORMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAFIGHTSTATEUSESKILLPERFORMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LPOLAJJKNAL = ::RPG::Client::NamedColliderOffsetForUseSkillPerform* (*)(void*, ::System::String*, ::Il2CppList<::RPG::Client::NamedColliderOffsetForUseSkillPerform*>*, const ::MethodInfo*);
    struct Hook_LPOLAJJKNAL { static constexpr ::std::uintptr_t rva = 0xDBD26C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPOLAJJKNAL"; using Fn = Fn_LPOLAJJKNAL; };
    ::RPG::Client::NamedColliderOffsetForUseSkillPerform* LPOLAJJKNAL(::System::String* a1, ::Il2CppList<::RPG::Client::NamedColliderOffsetForUseSkillPerform*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAFIGHTSTATEUSESKILLPERFORMCONFIG_LPOLAJJKNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NamedColliderOffsetForUseSkillPerform* (*)(void*, ::System::String*, ::Il2CppList<::RPG::Client::NamedColliderOffsetForUseSkillPerform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAFIGHTSTATEUSESKILLPERFORMCONFIG_LPOLAJJKNAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IHIPPEMHBMH = ::RPG::Client::NamedColliderOffsetForUseSkillPerform* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IHIPPEMHBMH { static constexpr ::std::uintptr_t rva = 0xDBD2840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHIPPEMHBMH"; using Fn = Fn_IHIPPEMHBMH; };
    ::RPG::Client::NamedColliderOffsetForUseSkillPerform* IHIPPEMHBMH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAFIGHTSTATEUSESKILLPERFORMCONFIG_IHIPPEMHBMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NamedColliderOffsetForUseSkillPerform* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAFIGHTSTATEUSESKILLPERFORMCONFIG_IHIPPEMHBMH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraFightStateUseSkillPerformConfig) == 0x48, "CameraFightStateUseSkillPerformConfig size mismatch");
static_assert(offsetof(CameraFightStateUseSkillPerformConfig, CommonTeamWidthOffsetXCurve) == 0x20, "CameraFightStateUseSkillPerformConfig.CommonTeamWidthOffsetXCurve offset mismatch");
static_assert(offsetof(CameraFightStateUseSkillPerformConfig, CommonTeamWidthOffsetYCurve) == 0x28, "CameraFightStateUseSkillPerformConfig.CommonTeamWidthOffsetYCurve offset mismatch");
static_assert(offsetof(CameraFightStateUseSkillPerformConfig, CommonTeamWidthOffsetZCurve) == 0x30, "CameraFightStateUseSkillPerformConfig.CommonTeamWidthOffsetZCurve offset mismatch");
static_assert(offsetof(CameraFightStateUseSkillPerformConfig, NamedOrSomatoDynamicAnchorOffsetScale) == 0x38, "CameraFightStateUseSkillPerformConfig.NamedOrSomatoDynamicAnchorOffsetScale offset mismatch");
static_assert(offsetof(CameraFightStateUseSkillPerformConfig, NamedOrSomatoDynamicAimOffsetScale) == 0x3C, "CameraFightStateUseSkillPerformConfig.NamedOrSomatoDynamicAimOffsetScale offset mismatch");
static_assert(offsetof(CameraFightStateUseSkillPerformConfig, NamedColliderOffset) == 0x40, "CameraFightStateUseSkillPerformConfig.NamedColliderOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
