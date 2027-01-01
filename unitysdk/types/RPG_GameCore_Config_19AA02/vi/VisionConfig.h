#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/vi/VisionBaseConfig.h"

#define RPG_GAMECORE_VISIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD4CE10)
#define RPG_GAMECORE_VISIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD4D170)
#define RPG_GAMECORE_VISIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD4CE50)

namespace RPG::GameCore {
namespace offsets {
struct VisionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18300u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DistanceRange = 0x18u;
    static constexpr ::std::size_t kField_YawAngleRange = 0x1Cu;
    static constexpr ::std::size_t kField_PitchAngleLimitMin = 0x20u;
    static constexpr ::std::size_t kField_PitchAngleLimitMax = 0x24u;
    static constexpr ::std::size_t kField_AlertIntervalLeftValue = 0x28u;
    static constexpr ::std::size_t kField_AlertIntervalRightValue = 0x2Cu;
    static constexpr ::std::size_t kField_RayStartPointName = 0x30u;
    static constexpr ::std::size_t kField_RayEndPointName = 0x38u;
    static constexpr ::std::size_t kField_ExcludeEntityTags = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD4CE10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD4D170u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD4CE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VisionConfig_TypeDefinitionIndex = 18300u;
#pragma pack(push, 1)
class VisionConfig : public ::RPG::GameCore::VisionBaseConfig {
public:
    ::System::Single DistanceRange; // 0x18
    ::System::Single YawAngleRange; // 0x1C
    ::System::Single PitchAngleLimitMin; // 0x20
    ::System::Single PitchAngleLimitMax; // 0x24
    ::System::Single AlertIntervalLeftValue; // 0x28
    ::System::Single AlertIntervalRightValue; // 0x2C
    ::System::String* RayStartPointName; // 0x30
    ::System::String* RayEndPointName; // 0x38
    ::Il2CppArray<::RPG::GameCore::EntityTag>* ExcludeEntityTags; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD4CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VISIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VISIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VisionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD4D170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::VisionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VISIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VisionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VISIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VisionConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD4CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::VisionConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VISIONCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VisionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VISIONCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VisionConfig) == 0x48, "VisionConfig size mismatch");
static_assert(offsetof(VisionConfig, DistanceRange) == 0x18, "VisionConfig.DistanceRange offset mismatch");
static_assert(offsetof(VisionConfig, YawAngleRange) == 0x1C, "VisionConfig.YawAngleRange offset mismatch");
static_assert(offsetof(VisionConfig, PitchAngleLimitMin) == 0x20, "VisionConfig.PitchAngleLimitMin offset mismatch");
static_assert(offsetof(VisionConfig, PitchAngleLimitMax) == 0x24, "VisionConfig.PitchAngleLimitMax offset mismatch");
static_assert(offsetof(VisionConfig, AlertIntervalLeftValue) == 0x28, "VisionConfig.AlertIntervalLeftValue offset mismatch");
static_assert(offsetof(VisionConfig, AlertIntervalRightValue) == 0x2C, "VisionConfig.AlertIntervalRightValue offset mismatch");
static_assert(offsetof(VisionConfig, RayStartPointName) == 0x30, "VisionConfig.RayStartPointName offset mismatch");
static_assert(offsetof(VisionConfig, RayEndPointName) == 0x38, "VisionConfig.RayEndPointName offset mismatch");
static_assert(offsetof(VisionConfig, ExcludeEntityTags) == 0x40, "VisionConfig.ExcludeEntityTags offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
