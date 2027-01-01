#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DisableYFollowMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define RPG_GAMECORE_FIVEDIMCAMERAFOLLOWCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F753D40)
#define RPG_GAMECORE_FIVEDIMCAMERAFOLLOWCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7535F0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimCameraFollowConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19401u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ViewHeight = 0x10u;
    static constexpr ::std::size_t kField_ScreenX = 0x14u;
    static constexpr ::std::size_t kField_ScreenY = 0x18u;
    static constexpr ::std::size_t kField_ScreenYAtMaxFallSpeed = 0x1Cu;
    static constexpr ::std::size_t kField_ScreenYBlendTime = 0x20u;
    static constexpr ::std::size_t kField_SoftZoneWidth = 0x24u;
    static constexpr ::std::size_t kField_SoftZoneHeight = 0x28u;
    static constexpr ::std::size_t kField_DampingX = 0x2Cu;
    static constexpr ::std::size_t kField_DampingZ = 0x30u;
    static constexpr ::std::size_t kField_UseDampingYCurve = 0x34u;
    static constexpr ::std::size_t kField_DampingY = 0x38u;
    static constexpr ::std::size_t kField_DampingYCurve = 0x40u;
    static constexpr ::std::size_t kField_BiasX = 0x48u;
    static constexpr ::std::size_t kField_BiasY = 0x4Cu;
    static constexpr ::std::size_t kField_DeadZoneWidth = 0x50u;
    static constexpr ::std::size_t kField_DeadZoneHeight = 0x54u;
    static constexpr ::std::size_t kField_DeadZoneDepth = 0x58u;
    static constexpr ::std::size_t kField_FollowClampMargin = 0x5Cu;
    static constexpr ::std::size_t kField_LookAheadConfig = 0x68u;
    static constexpr ::std::size_t kField_RotateDampingTime = 0x70u;
    static constexpr ::std::size_t kField_DisableYFollowMode = 0x74u;
    static constexpr ::std::size_t kField_VCameraPitch = 0x78u;
    static constexpr ::std::size_t kField_FollowPlayerGravity = 0x7Cu;
    static constexpr ::std::size_t kField_FollowSurfaceMove = 0x7Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F753D40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7535F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimCameraFollowConfig_TypeDefinitionIndex = 19401u;
#pragma pack(push, 1)
class FiveDimCameraFollowConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single ViewHeight; // 0x10
    ::System::Single ScreenX; // 0x14
    ::System::Single ScreenY; // 0x18
    ::System::Single ScreenYAtMaxFallSpeed; // 0x1C
    ::System::Single ScreenYBlendTime; // 0x20
    ::System::Single SoftZoneWidth; // 0x24
    ::System::Single SoftZoneHeight; // 0x28
    ::System::Single DampingX; // 0x2C
    ::System::Single DampingZ; // 0x30
    ::System::Boolean UseDampingYCurve; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::Single DampingY; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::GameCore::FloatCurve* DampingYCurve; // 0x40
    ::System::Single BiasX; // 0x48
    ::System::Single BiasY; // 0x4C
    ::System::Single DeadZoneWidth; // 0x50
    ::System::Single DeadZoneHeight; // 0x54
    ::System::Single DeadZoneDepth; // 0x58
    ::RPG::MVector2 FollowClampMargin; // 0x5C
    ::std::uint8_t _pad_0x64[0x4];
    ::RPG::GameCore::FiveDimCameraLookAheadConfig* LookAheadConfig; // 0x68
    ::System::Single RotateDampingTime; // 0x70
    ::RPG::GameCore::DisableYFollowMode DisableYFollowMode; // 0x74
    ::System::Single VCameraPitch; // 0x78
    ::System::Boolean FollowPlayerGravity; // 0x7C
    ::System::Boolean FollowSurfaceMove; // 0x7D
    ::std::uint8_t _tail_pad_0x7E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F753D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMCAMERAFOLLOWCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMCAMERAFOLLOWCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimCameraFollowConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7535F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimCameraFollowConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMCAMERAFOLLOWCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimCameraFollowConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMCAMERAFOLLOWCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimCameraFollowConfig) == 0x80, "FiveDimCameraFollowConfig size mismatch");
static_assert(offsetof(FiveDimCameraFollowConfig, ViewHeight) == 0x10, "FiveDimCameraFollowConfig.ViewHeight offset mismatch");
static_assert(offsetof(FiveDimCameraFollowConfig, ScreenX) == 0x14, "FiveDimCameraFollowConfig.ScreenX offset mismatch");
static_assert(offsetof(FiveDimCameraFollowConfig, ScreenY) == 0x18, "FiveDimCameraFollowConfig.ScreenY offset mismatch");
static_assert(offsetof(FiveDimCameraFollowConfig, ScreenYAtMaxFallSpeed) == 0x1C, "FiveDimCameraFollowConfig.ScreenYAtMaxFallSpeed offset mismatch");
static_assert(offsetof(FiveDimCameraFollowConfig, ScreenYBlendTime) == 0x20, "FiveDimCameraFollowConfig.ScreenYBlendTime offset mismatch");
static_assert(offsetof(FiveDimCameraFollowConfig, SoftZoneWidth) == 0x24, "FiveDimCameraFollowConfig.SoftZoneWidth offset mismatch");
static_assert(offsetof(FiveDimCameraFollowConfig, SoftZoneHeight) == 0x28, "FiveDimCameraFollowConfig.SoftZoneHeight offset mismatch");
static_assert(offsetof(FiveDimCameraFollowConfig, DampingX) == 0x2C, "FiveDimCameraFollowConfig.DampingX offset mismatch");
static_assert(offsetof(FiveDimCameraFollowConfig, DampingZ) == 0x30, "FiveDimCameraFollowConfig.DampingZ offset mismatch");
static_assert(offsetof(FiveDimCameraFollowConfig, UseDampingYCurve) == 0x34, "FiveDimCameraFollowConfig.UseDampingYCurve offset mismatch");
static_assert(offsetof(FiveDimCameraFollowConfig, DampingY) == 0x38, "FiveDimCameraFollowConfig.DampingY offset mismatch");
static_assert(offsetof(FiveDimCameraFollowConfig, DampingYCurve) == 0x40, "FiveDimCameraFollowConfig.DampingYCurve offset mismatch");
static_assert(offsetof(FiveDimCameraFollowConfig, BiasX) == 0x48, "FiveDimCameraFollowConfig.BiasX offset mismatch");
static_assert(offsetof(FiveDimCameraFollowConfig, BiasY) == 0x4C, "FiveDimCameraFollowConfig.BiasY offset mismatch");
static_assert(offsetof(FiveDimCameraFollowConfig, DeadZoneWidth) == 0x50, "FiveDimCameraFollowConfig.DeadZoneWidth offset mismatch");
static_assert(offsetof(FiveDimCameraFollowConfig, DeadZoneHeight) == 0x54, "FiveDimCameraFollowConfig.DeadZoneHeight offset mismatch");
static_assert(offsetof(FiveDimCameraFollowConfig, DeadZoneDepth) == 0x58, "FiveDimCameraFollowConfig.DeadZoneDepth offset mismatch");
static_assert(offsetof(FiveDimCameraFollowConfig, FollowClampMargin) == 0x5C, "FiveDimCameraFollowConfig.FollowClampMargin offset mismatch");
static_assert(offsetof(FiveDimCameraFollowConfig, LookAheadConfig) == 0x68, "FiveDimCameraFollowConfig.LookAheadConfig offset mismatch");
static_assert(offsetof(FiveDimCameraFollowConfig, RotateDampingTime) == 0x70, "FiveDimCameraFollowConfig.RotateDampingTime offset mismatch");
static_assert(offsetof(FiveDimCameraFollowConfig, DisableYFollowMode) == 0x74, "FiveDimCameraFollowConfig.DisableYFollowMode offset mismatch");
static_assert(offsetof(FiveDimCameraFollowConfig, VCameraPitch) == 0x78, "FiveDimCameraFollowConfig.VCameraPitch offset mismatch");
static_assert(offsetof(FiveDimCameraFollowConfig, FollowPlayerGravity) == 0x7C, "FiveDimCameraFollowConfig.FollowPlayerGravity offset mismatch");
static_assert(offsetof(FiveDimCameraFollowConfig, FollowSurfaceMove) == 0x7D, "FiveDimCameraFollowConfig.FollowSurfaceMove offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
