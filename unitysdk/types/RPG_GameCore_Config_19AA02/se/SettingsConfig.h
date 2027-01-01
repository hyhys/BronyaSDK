#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SETTINGSCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB85900)
#define RPG_GAMECORE_SETTINGSCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FB855E0)

namespace RPG::GameCore {
namespace offsets {
struct SettingsConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25529u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChangeTargetSensitivity = 0x10u;
    static constexpr ::std::size_t kField_ChangeTargetSensitivityForController = 0x18u;
    static constexpr ::std::size_t kField_CameraZoomGearForPhone = 0x20u;
    static constexpr ::std::size_t kField_CameraZoomGearForPC = 0x28u;
    static constexpr ::std::size_t kField_CameraZoomGearForController = 0x30u;
    static constexpr ::std::size_t kField_CameraRotationGearForPhone = 0x38u;
    static constexpr ::std::size_t kField_CameraRotationGearForPC = 0x40u;
    static constexpr ::std::size_t kField_CameraRotationGearForController = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB85900u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FB855E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SettingsConfig_TypeDefinitionIndex = 25529u;
#pragma pack(push, 1)
class SettingsConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::System::Single>* ChangeTargetSensitivity; // 0x10
    ::Il2CppArray<::System::Single>* ChangeTargetSensitivityForController; // 0x18
    ::Il2CppArray<::System::Single>* CameraZoomGearForPhone; // 0x20
    ::Il2CppArray<::System::Single>* CameraZoomGearForPC; // 0x28
    ::Il2CppArray<::System::Single>* CameraZoomGearForController; // 0x30
    ::Il2CppArray<::RPG::MVector2>* CameraRotationGearForPhone; // 0x38
    ::Il2CppArray<::RPG::MVector2>* CameraRotationGearForPC; // 0x40
    ::Il2CppArray<::RPG::MVector2>* CameraRotationGearForController; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB85900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTINGSCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTINGSCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SettingsConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FB855E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SettingsConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTINGSCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SettingsConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTINGSCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SettingsConfig) == 0x50, "SettingsConfig size mismatch");
static_assert(offsetof(SettingsConfig, ChangeTargetSensitivity) == 0x10, "SettingsConfig.ChangeTargetSensitivity offset mismatch");
static_assert(offsetof(SettingsConfig, ChangeTargetSensitivityForController) == 0x18, "SettingsConfig.ChangeTargetSensitivityForController offset mismatch");
static_assert(offsetof(SettingsConfig, CameraZoomGearForPhone) == 0x20, "SettingsConfig.CameraZoomGearForPhone offset mismatch");
static_assert(offsetof(SettingsConfig, CameraZoomGearForPC) == 0x28, "SettingsConfig.CameraZoomGearForPC offset mismatch");
static_assert(offsetof(SettingsConfig, CameraZoomGearForController) == 0x30, "SettingsConfig.CameraZoomGearForController offset mismatch");
static_assert(offsetof(SettingsConfig, CameraRotationGearForPhone) == 0x38, "SettingsConfig.CameraRotationGearForPhone offset mismatch");
static_assert(offsetof(SettingsConfig, CameraRotationGearForPC) == 0x40, "SettingsConfig.CameraRotationGearForPC offset mismatch");
static_assert(offsetof(SettingsConfig, CameraRotationGearForController) == 0x48, "SettingsConfig.CameraRotationGearForController offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
