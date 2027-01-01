#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_CUSTOMCAMERABATTLETRANSITIONSHOTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6BB480)
#define RPG_GAMECORE_CUSTOMCAMERABATTLETRANSITIONSHOTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6BAD40)

namespace RPG::GameCore {
namespace offsets {
struct CustomCameraBattleTransitionShotConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21406u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CenterOffset = 0x10u;
    static constexpr ::std::size_t kField_Radius = 0x1Cu;
    static constexpr ::std::size_t kField_Duration = 0x20u;
    static constexpr ::std::size_t kField_AngleSpeed = 0x24u;
    static constexpr ::std::size_t kField_LinearSpeed = 0x28u;
    static constexpr ::std::size_t kField_RotDuration = 0x2Cu;
    static constexpr ::std::size_t kField_WorldYOffset = 0x30u;
    static constexpr ::std::size_t kField_Dutch = 0x34u;
    static constexpr ::std::size_t kField_UseStartPoleAngle = 0x38u;
    static constexpr ::std::size_t kField_StartPoleAngle = 0x3Cu;
    static constexpr ::std::size_t kField_SecondStartPoleAngle = 0x40u;
    static constexpr ::std::size_t kField_StartPoleAngleBias = 0x44u;
    static constexpr ::std::size_t kField_SecondStartPoleAngleBias = 0x48u;
    static constexpr ::std::size_t kField_RadiusOffsetMin = 0x4Cu;
    static constexpr ::std::size_t kField_OffsetChangeCurve = 0x50u;
    static constexpr ::std::size_t kField_FOVStart = 0x58u;
    static constexpr ::std::size_t kField_FOVEnd = 0x5Cu;
    static constexpr ::std::size_t kField_FOVChangeCurve = 0x60u;
    static constexpr ::std::size_t kField_CameraRadius = 0x68u;
    static constexpr ::std::size_t kField_CameraMove = 0x6Cu;
    static constexpr ::std::size_t kField_CameraMoveCurveX = 0x78u;
    static constexpr ::std::size_t kField_CameraMoveCurveY = 0x80u;
    static constexpr ::std::size_t kField_CameraMoveCurveZ = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6BB480u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6BAD40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomCameraBattleTransitionShotConfig_TypeDefinitionIndex = 21406u;
#pragma pack(push, 1)
class CustomCameraBattleTransitionShotConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::MVector3 CenterOffset; // 0x10
    ::System::Single Radius; // 0x1C
    ::System::Single Duration; // 0x20
    ::System::Single AngleSpeed; // 0x24
    ::System::Single LinearSpeed; // 0x28
    ::System::Single RotDuration; // 0x2C
    ::System::Single WorldYOffset; // 0x30
    ::System::Single Dutch; // 0x34
    ::System::Boolean UseStartPoleAngle; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single StartPoleAngle; // 0x3C
    ::System::Single SecondStartPoleAngle; // 0x40
    ::System::Single StartPoleAngleBias; // 0x44
    ::System::Single SecondStartPoleAngleBias; // 0x48
    ::System::Single RadiusOffsetMin; // 0x4C
    ::System::String* OffsetChangeCurve; // 0x50
    ::System::Single FOVStart; // 0x58
    ::System::Single FOVEnd; // 0x5C
    ::System::String* FOVChangeCurve; // 0x60
    ::System::Single CameraRadius; // 0x68
    ::RPG::MVector3 CameraMove; // 0x6C
    ::System::String* CameraMoveCurveX; // 0x78
    ::System::String* CameraMoveCurveY; // 0x80
    ::System::String* CameraMoveCurveZ; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6BB480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CUSTOMCAMERABATTLETRANSITIONSHOTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CUSTOMCAMERABATTLETRANSITIONSHOTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CustomCameraBattleTransitionShotConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6BAD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CustomCameraBattleTransitionShotConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CUSTOMCAMERABATTLETRANSITIONSHOTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CustomCameraBattleTransitionShotConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CUSTOMCAMERABATTLETRANSITIONSHOTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomCameraBattleTransitionShotConfig) == 0x90, "CustomCameraBattleTransitionShotConfig size mismatch");
static_assert(offsetof(CustomCameraBattleTransitionShotConfig, CenterOffset) == 0x10, "CustomCameraBattleTransitionShotConfig.CenterOffset offset mismatch");
static_assert(offsetof(CustomCameraBattleTransitionShotConfig, Radius) == 0x1C, "CustomCameraBattleTransitionShotConfig.Radius offset mismatch");
static_assert(offsetof(CustomCameraBattleTransitionShotConfig, Duration) == 0x20, "CustomCameraBattleTransitionShotConfig.Duration offset mismatch");
static_assert(offsetof(CustomCameraBattleTransitionShotConfig, AngleSpeed) == 0x24, "CustomCameraBattleTransitionShotConfig.AngleSpeed offset mismatch");
static_assert(offsetof(CustomCameraBattleTransitionShotConfig, LinearSpeed) == 0x28, "CustomCameraBattleTransitionShotConfig.LinearSpeed offset mismatch");
static_assert(offsetof(CustomCameraBattleTransitionShotConfig, RotDuration) == 0x2C, "CustomCameraBattleTransitionShotConfig.RotDuration offset mismatch");
static_assert(offsetof(CustomCameraBattleTransitionShotConfig, WorldYOffset) == 0x30, "CustomCameraBattleTransitionShotConfig.WorldYOffset offset mismatch");
static_assert(offsetof(CustomCameraBattleTransitionShotConfig, Dutch) == 0x34, "CustomCameraBattleTransitionShotConfig.Dutch offset mismatch");
static_assert(offsetof(CustomCameraBattleTransitionShotConfig, UseStartPoleAngle) == 0x38, "CustomCameraBattleTransitionShotConfig.UseStartPoleAngle offset mismatch");
static_assert(offsetof(CustomCameraBattleTransitionShotConfig, StartPoleAngle) == 0x3C, "CustomCameraBattleTransitionShotConfig.StartPoleAngle offset mismatch");
static_assert(offsetof(CustomCameraBattleTransitionShotConfig, SecondStartPoleAngle) == 0x40, "CustomCameraBattleTransitionShotConfig.SecondStartPoleAngle offset mismatch");
static_assert(offsetof(CustomCameraBattleTransitionShotConfig, StartPoleAngleBias) == 0x44, "CustomCameraBattleTransitionShotConfig.StartPoleAngleBias offset mismatch");
static_assert(offsetof(CustomCameraBattleTransitionShotConfig, SecondStartPoleAngleBias) == 0x48, "CustomCameraBattleTransitionShotConfig.SecondStartPoleAngleBias offset mismatch");
static_assert(offsetof(CustomCameraBattleTransitionShotConfig, RadiusOffsetMin) == 0x4C, "CustomCameraBattleTransitionShotConfig.RadiusOffsetMin offset mismatch");
static_assert(offsetof(CustomCameraBattleTransitionShotConfig, OffsetChangeCurve) == 0x50, "CustomCameraBattleTransitionShotConfig.OffsetChangeCurve offset mismatch");
static_assert(offsetof(CustomCameraBattleTransitionShotConfig, FOVStart) == 0x58, "CustomCameraBattleTransitionShotConfig.FOVStart offset mismatch");
static_assert(offsetof(CustomCameraBattleTransitionShotConfig, FOVEnd) == 0x5C, "CustomCameraBattleTransitionShotConfig.FOVEnd offset mismatch");
static_assert(offsetof(CustomCameraBattleTransitionShotConfig, FOVChangeCurve) == 0x60, "CustomCameraBattleTransitionShotConfig.FOVChangeCurve offset mismatch");
static_assert(offsetof(CustomCameraBattleTransitionShotConfig, CameraRadius) == 0x68, "CustomCameraBattleTransitionShotConfig.CameraRadius offset mismatch");
static_assert(offsetof(CustomCameraBattleTransitionShotConfig, CameraMove) == 0x6C, "CustomCameraBattleTransitionShotConfig.CameraMove offset mismatch");
static_assert(offsetof(CustomCameraBattleTransitionShotConfig, CameraMoveCurveX) == 0x78, "CustomCameraBattleTransitionShotConfig.CameraMoveCurveX offset mismatch");
static_assert(offsetof(CustomCameraBattleTransitionShotConfig, CameraMoveCurveY) == 0x80, "CustomCameraBattleTransitionShotConfig.CameraMoveCurveY offset mismatch");
static_assert(offsetof(CustomCameraBattleTransitionShotConfig, CameraMoveCurveZ) == 0x88, "CustomCameraBattleTransitionShotConfig.CameraMoveCurveZ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
