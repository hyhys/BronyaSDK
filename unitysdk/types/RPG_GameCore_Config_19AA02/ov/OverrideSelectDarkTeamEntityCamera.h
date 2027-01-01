#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_OVERRIDESELECTDARKTEAMENTITYCAMERA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9ABF50)
#define RPG_GAMECORE_OVERRIDESELECTDARKTEAMENTITYCAMERA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9ABF10)
#define RPG_GAMECORE_OVERRIDESELECTDARKTEAMENTITYCAMERA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9ABF60)

namespace RPG::GameCore {
namespace offsets {
struct OverrideSelectDarkTeamEntityCamera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23830u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChooseEnemyTargetLookAtWeight = 0x18u;
    static constexpr ::std::size_t kField_ChooseEnemyTargetLookAtWeightByTeamWidth = 0x1Cu;
    static constexpr ::std::size_t kField_ChooseEnemyTargetDisToCenterWeight = 0x20u;
    static constexpr ::std::size_t kField_ChooseEnemyTargetDisToCenterImpairment = 0x24u;
    static constexpr ::std::size_t kField_ChooseEnemyTargetLookAtAmplitude = 0x28u;
    static constexpr ::std::size_t kField_ChooseEnemyTargetCenterOffset1 = 0x2Cu;
    static constexpr ::std::size_t kField_ChooseEnemyTargetCenterOffset2 = 0x30u;
    static constexpr ::std::size_t kField_ChooseEnemyTargetCenterOffset3 = 0x34u;
    static constexpr ::std::size_t kField_ChooseEnemyTargetMaxDeflection = 0x38u;
    static constexpr ::std::size_t kField_AimDumpY = 0x44u;
    static constexpr ::std::size_t kField_Override = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9ABF50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9ABF10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9ABF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OverrideSelectDarkTeamEntityCamera_TypeDefinitionIndex = 23830u;
#pragma pack(push, 1)
class OverrideSelectDarkTeamEntityCamera : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Single ChooseEnemyTargetLookAtWeight; // 0x18
    ::System::Single ChooseEnemyTargetLookAtWeightByTeamWidth; // 0x1C
    ::System::Single ChooseEnemyTargetDisToCenterWeight; // 0x20
    ::System::Single ChooseEnemyTargetDisToCenterImpairment; // 0x24
    ::System::Single ChooseEnemyTargetLookAtAmplitude; // 0x28
    ::System::Single ChooseEnemyTargetCenterOffset1; // 0x2C
    ::System::Single ChooseEnemyTargetCenterOffset2; // 0x30
    ::System::Single ChooseEnemyTargetCenterOffset3; // 0x34
    ::RPG::MVector3 ChooseEnemyTargetMaxDeflection; // 0x38
    ::System::Single AimDumpY; // 0x44
    ::System::Boolean Override; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9ABF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OVERRIDESELECTDARKTEAMENTITYCAMERA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OVERRIDESELECTDARKTEAMENTITYCAMERA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OverrideSelectDarkTeamEntityCamera**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9ABF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::OverrideSelectDarkTeamEntityCamera** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OVERRIDESELECTDARKTEAMENTITYCAMERA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OverrideSelectDarkTeamEntityCamera**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OVERRIDESELECTDARKTEAMENTITYCAMERA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OverrideSelectDarkTeamEntityCamera*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9ABF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::OverrideSelectDarkTeamEntityCamera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OVERRIDESELECTDARKTEAMENTITYCAMERA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OverrideSelectDarkTeamEntityCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OVERRIDESELECTDARKTEAMENTITYCAMERA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OverrideSelectDarkTeamEntityCamera) == 0x50, "OverrideSelectDarkTeamEntityCamera size mismatch");
static_assert(offsetof(OverrideSelectDarkTeamEntityCamera, ChooseEnemyTargetLookAtWeight) == 0x18, "OverrideSelectDarkTeamEntityCamera.ChooseEnemyTargetLookAtWeight offset mismatch");
static_assert(offsetof(OverrideSelectDarkTeamEntityCamera, ChooseEnemyTargetLookAtWeightByTeamWidth) == 0x1C, "OverrideSelectDarkTeamEntityCamera.ChooseEnemyTargetLookAtWeightByTeamWidth offset mismatch");
static_assert(offsetof(OverrideSelectDarkTeamEntityCamera, ChooseEnemyTargetDisToCenterWeight) == 0x20, "OverrideSelectDarkTeamEntityCamera.ChooseEnemyTargetDisToCenterWeight offset mismatch");
static_assert(offsetof(OverrideSelectDarkTeamEntityCamera, ChooseEnemyTargetDisToCenterImpairment) == 0x24, "OverrideSelectDarkTeamEntityCamera.ChooseEnemyTargetDisToCenterImpairment offset mismatch");
static_assert(offsetof(OverrideSelectDarkTeamEntityCamera, ChooseEnemyTargetLookAtAmplitude) == 0x28, "OverrideSelectDarkTeamEntityCamera.ChooseEnemyTargetLookAtAmplitude offset mismatch");
static_assert(offsetof(OverrideSelectDarkTeamEntityCamera, ChooseEnemyTargetCenterOffset1) == 0x2C, "OverrideSelectDarkTeamEntityCamera.ChooseEnemyTargetCenterOffset1 offset mismatch");
static_assert(offsetof(OverrideSelectDarkTeamEntityCamera, ChooseEnemyTargetCenterOffset2) == 0x30, "OverrideSelectDarkTeamEntityCamera.ChooseEnemyTargetCenterOffset2 offset mismatch");
static_assert(offsetof(OverrideSelectDarkTeamEntityCamera, ChooseEnemyTargetCenterOffset3) == 0x34, "OverrideSelectDarkTeamEntityCamera.ChooseEnemyTargetCenterOffset3 offset mismatch");
static_assert(offsetof(OverrideSelectDarkTeamEntityCamera, ChooseEnemyTargetMaxDeflection) == 0x38, "OverrideSelectDarkTeamEntityCamera.ChooseEnemyTargetMaxDeflection offset mismatch");
static_assert(offsetof(OverrideSelectDarkTeamEntityCamera, AimDumpY) == 0x44, "OverrideSelectDarkTeamEntityCamera.AimDumpY offset mismatch");
static_assert(offsetof(OverrideSelectDarkTeamEntityCamera, Override) == 0x48, "OverrideSelectDarkTeamEntityCamera.Override offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
