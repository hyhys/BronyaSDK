#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define RPG_GAMECORE_FIVEDIMMAPSURFACECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7695B0)
#define RPG_GAMECORE_FIVEDIMMAPSURFACECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7692F0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimMapSurfaceConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19304u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SurfaceID = 0x10u;
    static constexpr ::std::size_t kField_PositionInFace = 0x14u;
    static constexpr ::std::size_t kField_IsCylinder = 0x1Cu;
    static constexpr ::std::size_t kField_CylinderUnitAngle = 0x20u;
    static constexpr ::std::size_t kField_CylinderStartOffsetAngle = 0x24u;
    static constexpr ::std::size_t kField_CylinderRadius = 0x28u;
    static constexpr ::std::size_t kField_CylinderYMin = 0x2Cu;
    static constexpr ::std::size_t kField_CylinderYMax = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7695B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7692F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimMapSurfaceConfig_TypeDefinitionIndex = 19304u;
#pragma pack(push, 1)
class FiveDimMapSurfaceConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 SurfaceID; // 0x10
    ::RPG::MVector2 PositionInFace; // 0x14
    ::System::Boolean IsCylinder; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Single CylinderUnitAngle; // 0x20
    ::System::Single CylinderStartOffsetAngle; // 0x24
    ::System::Single CylinderRadius; // 0x28
    ::System::Single CylinderYMin; // 0x2C
    ::System::Single CylinderYMax; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7695B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMAPSURFACECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMAPSURFACECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMapSurfaceConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7692F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimMapSurfaceConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMAPSURFACECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMapSurfaceConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMAPSURFACECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimMapSurfaceConfig) == 0x38, "FiveDimMapSurfaceConfig size mismatch");
static_assert(offsetof(FiveDimMapSurfaceConfig, SurfaceID) == 0x10, "FiveDimMapSurfaceConfig.SurfaceID offset mismatch");
static_assert(offsetof(FiveDimMapSurfaceConfig, PositionInFace) == 0x14, "FiveDimMapSurfaceConfig.PositionInFace offset mismatch");
static_assert(offsetof(FiveDimMapSurfaceConfig, IsCylinder) == 0x1C, "FiveDimMapSurfaceConfig.IsCylinder offset mismatch");
static_assert(offsetof(FiveDimMapSurfaceConfig, CylinderUnitAngle) == 0x20, "FiveDimMapSurfaceConfig.CylinderUnitAngle offset mismatch");
static_assert(offsetof(FiveDimMapSurfaceConfig, CylinderStartOffsetAngle) == 0x24, "FiveDimMapSurfaceConfig.CylinderStartOffsetAngle offset mismatch");
static_assert(offsetof(FiveDimMapSurfaceConfig, CylinderRadius) == 0x28, "FiveDimMapSurfaceConfig.CylinderRadius offset mismatch");
static_assert(offsetof(FiveDimMapSurfaceConfig, CylinderYMin) == 0x2C, "FiveDimMapSurfaceConfig.CylinderYMin offset mismatch");
static_assert(offsetof(FiveDimMapSurfaceConfig, CylinderYMax) == 0x30, "FiveDimMapSurfaceConfig.CylinderYMax offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
