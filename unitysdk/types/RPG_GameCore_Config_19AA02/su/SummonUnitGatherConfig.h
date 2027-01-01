#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SUMMONUNITGATHERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC97130)
#define RPG_GAMECORE_SUMMONUNITGATHERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC960B0)

namespace RPG::GameCore {
namespace offsets {
struct SummonUnitGatherConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18393u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RegionOffset = 0x10u;
    static constexpr ::std::size_t kField_RegionRadius = 0x14u;
    static constexpr ::std::size_t kField_ConstraintRadius = 0x18u;
    static constexpr ::std::size_t kField_UpdateOnce = 0x1Cu;
    static constexpr ::std::size_t kField_DampSmoothTime = 0x20u;
    static constexpr ::std::size_t kField_CentripetalSpeedCurve = 0x28u;
    static constexpr ::std::size_t kField_CentripetalFactorX = 0x30u;
    static constexpr ::std::size_t kField_CentripetalFactorY = 0x34u;
    static constexpr ::std::size_t kField_TangentSpeedCurve = 0x38u;
    static constexpr ::std::size_t kField_TangentSpeedFactorX = 0x40u;
    static constexpr ::std::size_t kField_TangentSpeedFactorY = 0x44u;
    static constexpr ::std::size_t kField_AddSinFactorTime = 0x48u;
    static constexpr ::std::size_t kField_AddSinFactorValue = 0x4Cu;
    static constexpr ::std::size_t kField_MinRadius = 0x50u;
    static constexpr ::std::size_t kField_MaxRadius = 0x54u;
    static constexpr ::std::size_t kField_RingCount = 0x58u;
    static constexpr ::std::size_t kField_IsClockwise = 0x5Cu;
    static constexpr ::std::size_t kField_UpdateDirection = 0x5Du;
    static constexpr ::std::size_t kField_CollideIgnorePlayer = 0x5Eu;
    static constexpr ::std::size_t kField_ForAttack = 0x5Fu;
    static constexpr ::std::size_t kField_FilterModifiers = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC97130u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC960B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SummonUnitGatherConfig_TypeDefinitionIndex = 18393u;
#pragma pack(push, 1)
class SummonUnitGatherConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single RegionOffset; // 0x10
    ::System::Single RegionRadius; // 0x14
    ::System::Single ConstraintRadius; // 0x18
    ::System::Boolean UpdateOnce; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Single DampSmoothTime; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* CentripetalSpeedCurve; // 0x28
    ::System::Single CentripetalFactorX; // 0x30
    ::System::Single CentripetalFactorY; // 0x34
    ::System::String* TangentSpeedCurve; // 0x38
    ::System::Single TangentSpeedFactorX; // 0x40
    ::System::Single TangentSpeedFactorY; // 0x44
    ::System::Single AddSinFactorTime; // 0x48
    ::System::Single AddSinFactorValue; // 0x4C
    ::System::Single MinRadius; // 0x50
    ::System::Single MaxRadius; // 0x54
    ::System::Int32 RingCount; // 0x58
    ::System::Boolean IsClockwise; // 0x5C
    ::System::Boolean UpdateDirection; // 0x5D
    ::System::Boolean CollideIgnorePlayer; // 0x5E
    ::System::Boolean ForAttack; // 0x5F
    ::Il2CppArray<::System::String*>* FilterModifiers; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC97130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITGATHERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITGATHERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonUnitGatherConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC960B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SummonUnitGatherConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITGATHERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonUnitGatherConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITGATHERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SummonUnitGatherConfig) == 0x68, "SummonUnitGatherConfig size mismatch");
static_assert(offsetof(SummonUnitGatherConfig, RegionOffset) == 0x10, "SummonUnitGatherConfig.RegionOffset offset mismatch");
static_assert(offsetof(SummonUnitGatherConfig, RegionRadius) == 0x14, "SummonUnitGatherConfig.RegionRadius offset mismatch");
static_assert(offsetof(SummonUnitGatherConfig, ConstraintRadius) == 0x18, "SummonUnitGatherConfig.ConstraintRadius offset mismatch");
static_assert(offsetof(SummonUnitGatherConfig, UpdateOnce) == 0x1C, "SummonUnitGatherConfig.UpdateOnce offset mismatch");
static_assert(offsetof(SummonUnitGatherConfig, DampSmoothTime) == 0x20, "SummonUnitGatherConfig.DampSmoothTime offset mismatch");
static_assert(offsetof(SummonUnitGatherConfig, CentripetalSpeedCurve) == 0x28, "SummonUnitGatherConfig.CentripetalSpeedCurve offset mismatch");
static_assert(offsetof(SummonUnitGatherConfig, CentripetalFactorX) == 0x30, "SummonUnitGatherConfig.CentripetalFactorX offset mismatch");
static_assert(offsetof(SummonUnitGatherConfig, CentripetalFactorY) == 0x34, "SummonUnitGatherConfig.CentripetalFactorY offset mismatch");
static_assert(offsetof(SummonUnitGatherConfig, TangentSpeedCurve) == 0x38, "SummonUnitGatherConfig.TangentSpeedCurve offset mismatch");
static_assert(offsetof(SummonUnitGatherConfig, TangentSpeedFactorX) == 0x40, "SummonUnitGatherConfig.TangentSpeedFactorX offset mismatch");
static_assert(offsetof(SummonUnitGatherConfig, TangentSpeedFactorY) == 0x44, "SummonUnitGatherConfig.TangentSpeedFactorY offset mismatch");
static_assert(offsetof(SummonUnitGatherConfig, AddSinFactorTime) == 0x48, "SummonUnitGatherConfig.AddSinFactorTime offset mismatch");
static_assert(offsetof(SummonUnitGatherConfig, AddSinFactorValue) == 0x4C, "SummonUnitGatherConfig.AddSinFactorValue offset mismatch");
static_assert(offsetof(SummonUnitGatherConfig, MinRadius) == 0x50, "SummonUnitGatherConfig.MinRadius offset mismatch");
static_assert(offsetof(SummonUnitGatherConfig, MaxRadius) == 0x54, "SummonUnitGatherConfig.MaxRadius offset mismatch");
static_assert(offsetof(SummonUnitGatherConfig, RingCount) == 0x58, "SummonUnitGatherConfig.RingCount offset mismatch");
static_assert(offsetof(SummonUnitGatherConfig, IsClockwise) == 0x5C, "SummonUnitGatherConfig.IsClockwise offset mismatch");
static_assert(offsetof(SummonUnitGatherConfig, UpdateDirection) == 0x5D, "SummonUnitGatherConfig.UpdateDirection offset mismatch");
static_assert(offsetof(SummonUnitGatherConfig, CollideIgnorePlayer) == 0x5E, "SummonUnitGatherConfig.CollideIgnorePlayer offset mismatch");
static_assert(offsetof(SummonUnitGatherConfig, ForAttack) == 0x5F, "SummonUnitGatherConfig.ForAttack offset mismatch");
static_assert(offsetof(SummonUnitGatherConfig, FilterModifiers) == 0x60, "SummonUnitGatherConfig.FilterModifiers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
