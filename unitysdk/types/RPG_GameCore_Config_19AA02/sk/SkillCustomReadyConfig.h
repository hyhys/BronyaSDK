#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SKILLCUSTOMREADYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC48930)
#define RPG_GAMECORE_SKILLCUSTOMREADYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC48660)

namespace RPG::GameCore {
namespace offsets {
struct SkillCustomReadyConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18967u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Condition = 0x10u;
    static constexpr ::std::size_t kField_AutoSelectPriority = 0x18u;
    static constexpr ::std::size_t kField_OverrideCamera = 0x1Cu;
    static constexpr ::std::size_t kField_CameraConfig = 0x20u;
    static constexpr ::std::size_t kField_CameraConfigAdded = 0x28u;
    static constexpr ::std::size_t kField_CameraConfigAddedReferenceKey = 0x30u;
    static constexpr ::std::size_t kField_CameraConfigReferenceKey = 0x38u;
    static constexpr ::std::size_t kField_ReadyAnimState = 0x40u;
    static constexpr ::std::size_t kField_CustomFormationConfig = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC48930u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC48660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillCustomReadyConfig_TypeDefinitionIndex = 18967u;
#pragma pack(push, 1)
class SkillCustomReadyConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::PredicateConfig* Condition; // 0x10
    ::System::Int32 AutoSelectPriority; // 0x18
    ::System::Boolean OverrideCamera; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::RPG::GameCore::VCameraConfig* CameraConfig; // 0x20
    ::RPG::GameCore::VCameraConfig* CameraConfigAdded; // 0x28
    ::System::String* CameraConfigAddedReferenceKey; // 0x30
    ::System::String* CameraConfigReferenceKey; // 0x38
    ::System::String* ReadyAnimState; // 0x40
    ::RPG::GameCore::SkillCustomFormationConfig* CustomFormationConfig; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC48930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCUSTOMREADYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCUSTOMREADYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SkillCustomReadyConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC48660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SkillCustomReadyConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCUSTOMREADYCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SkillCustomReadyConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCUSTOMREADYCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillCustomReadyConfig) == 0x50, "SkillCustomReadyConfig size mismatch");
static_assert(offsetof(SkillCustomReadyConfig, Condition) == 0x10, "SkillCustomReadyConfig.Condition offset mismatch");
static_assert(offsetof(SkillCustomReadyConfig, AutoSelectPriority) == 0x18, "SkillCustomReadyConfig.AutoSelectPriority offset mismatch");
static_assert(offsetof(SkillCustomReadyConfig, OverrideCamera) == 0x1C, "SkillCustomReadyConfig.OverrideCamera offset mismatch");
static_assert(offsetof(SkillCustomReadyConfig, CameraConfig) == 0x20, "SkillCustomReadyConfig.CameraConfig offset mismatch");
static_assert(offsetof(SkillCustomReadyConfig, CameraConfigAdded) == 0x28, "SkillCustomReadyConfig.CameraConfigAdded offset mismatch");
static_assert(offsetof(SkillCustomReadyConfig, CameraConfigAddedReferenceKey) == 0x30, "SkillCustomReadyConfig.CameraConfigAddedReferenceKey offset mismatch");
static_assert(offsetof(SkillCustomReadyConfig, CameraConfigReferenceKey) == 0x38, "SkillCustomReadyConfig.CameraConfigReferenceKey offset mismatch");
static_assert(offsetof(SkillCustomReadyConfig, ReadyAnimState) == 0x40, "SkillCustomReadyConfig.ReadyAnimState offset mismatch");
static_assert(offsetof(SkillCustomReadyConfig, CustomFormationConfig) == 0x48, "SkillCustomReadyConfig.CustomFormationConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
