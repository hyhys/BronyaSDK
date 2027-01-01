#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_VIBRATIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD4B430)
#define RPG_GAMECORE_VIBRATIONCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FD4B200)

namespace RPG::GameCore {
namespace offsets {
struct VibrationConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16998u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IntensityRTPCName = 0x10u;
    static constexpr ::std::size_t kField_EventVibrationSetting = 0x18u;
    static constexpr ::std::size_t kField_MotionLevelStateGroup = 0x20u;
    static constexpr ::std::size_t kField_MotionLevelStateA = 0x28u;
    static constexpr ::std::size_t kField_MotionLevelStateC = 0x30u;
    static constexpr ::std::size_t kField_MotionLevelAWhiteList = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD4B430u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FD4B200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VibrationConfig_TypeDefinitionIndex = 16998u;
#pragma pack(push, 1)
class VibrationConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* IntensityRTPCName; // 0x10
    ::System::String* EventVibrationSetting; // 0x18
    ::System::String* MotionLevelStateGroup; // 0x20
    ::System::String* MotionLevelStateA; // 0x28
    ::System::String* MotionLevelStateC; // 0x30
    ::Il2CppArray<::System::UInt32>* MotionLevelAWhiteList; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD4B430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VIBRATIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VIBRATIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VibrationConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FD4B200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::VibrationConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VIBRATIONCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VibrationConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VIBRATIONCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VibrationConfig) == 0x40, "VibrationConfig size mismatch");
static_assert(offsetof(VibrationConfig, IntensityRTPCName) == 0x10, "VibrationConfig.IntensityRTPCName offset mismatch");
static_assert(offsetof(VibrationConfig, EventVibrationSetting) == 0x18, "VibrationConfig.EventVibrationSetting offset mismatch");
static_assert(offsetof(VibrationConfig, MotionLevelStateGroup) == 0x20, "VibrationConfig.MotionLevelStateGroup offset mismatch");
static_assert(offsetof(VibrationConfig, MotionLevelStateA) == 0x28, "VibrationConfig.MotionLevelStateA offset mismatch");
static_assert(offsetof(VibrationConfig, MotionLevelStateC) == 0x30, "VibrationConfig.MotionLevelStateC offset mismatch");
static_assert(offsetof(VibrationConfig, MotionLevelAWhiteList) == 0x38, "VibrationConfig.MotionLevelAWhiteList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
