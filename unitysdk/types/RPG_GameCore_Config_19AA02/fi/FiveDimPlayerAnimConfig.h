#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_FIVEDIMPLAYERANIMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F771B70)
#define RPG_GAMECORE_FIVEDIMPLAYERANIMCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F771900)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimPlayerAnimConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17446u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnitLength = 0x10u;
    static constexpr ::std::size_t kField_ShootArrowCurvePath = 0x18u;
    static constexpr ::std::size_t kField_ShootArrowPositionOffset = 0x20u;
    static constexpr ::std::size_t kField_ShootArrowRotationOffset = 0x2Cu;
    static constexpr ::std::size_t kField_ShootArrowScaleOffset = 0x38u;
    static constexpr ::std::size_t kField_ArrowMoveByCurveTransformDuration = 0x44u;
    static constexpr ::std::size_t kField_ArrowMoveByCurvePosYDuration = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F771B70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F771900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimPlayerAnimConfig_TypeDefinitionIndex = 17446u;
#pragma pack(push, 1)
class FiveDimPlayerAnimConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single UnitLength; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* ShootArrowCurvePath; // 0x18
    ::RPG::MVector3 ShootArrowPositionOffset; // 0x20
    ::RPG::MVector3 ShootArrowRotationOffset; // 0x2C
    ::RPG::MVector3 ShootArrowScaleOffset; // 0x38
    ::System::Single ArrowMoveByCurveTransformDuration; // 0x44
    ::System::Single ArrowMoveByCurvePosYDuration; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F771B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMPLAYERANIMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMPLAYERANIMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPlayerAnimConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F771900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimPlayerAnimConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMPLAYERANIMCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPlayerAnimConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMPLAYERANIMCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimPlayerAnimConfig) == 0x50, "FiveDimPlayerAnimConfig size mismatch");
static_assert(offsetof(FiveDimPlayerAnimConfig, UnitLength) == 0x10, "FiveDimPlayerAnimConfig.UnitLength offset mismatch");
static_assert(offsetof(FiveDimPlayerAnimConfig, ShootArrowCurvePath) == 0x18, "FiveDimPlayerAnimConfig.ShootArrowCurvePath offset mismatch");
static_assert(offsetof(FiveDimPlayerAnimConfig, ShootArrowPositionOffset) == 0x20, "FiveDimPlayerAnimConfig.ShootArrowPositionOffset offset mismatch");
static_assert(offsetof(FiveDimPlayerAnimConfig, ShootArrowRotationOffset) == 0x2C, "FiveDimPlayerAnimConfig.ShootArrowRotationOffset offset mismatch");
static_assert(offsetof(FiveDimPlayerAnimConfig, ShootArrowScaleOffset) == 0x38, "FiveDimPlayerAnimConfig.ShootArrowScaleOffset offset mismatch");
static_assert(offsetof(FiveDimPlayerAnimConfig, ArrowMoveByCurveTransformDuration) == 0x44, "FiveDimPlayerAnimConfig.ArrowMoveByCurveTransformDuration offset mismatch");
static_assert(offsetof(FiveDimPlayerAnimConfig, ArrowMoveByCurvePosYDuration) == 0x48, "FiveDimPlayerAnimConfig.ArrowMoveByCurvePosYDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
