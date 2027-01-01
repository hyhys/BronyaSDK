#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SUMMONUNITGAMEPLAYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC97120)
#define RPG_GAMECORE_SUMMONUNITGAMEPLAYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC96DE0)

namespace RPG::GameCore {
namespace offsets {
struct SummonUnitGameplayConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18397u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SummonUnitID = 0x10u;
    static constexpr ::std::size_t kField_UniqueName = 0x18u;
    static constexpr ::std::size_t kField_LevelGraphPath = 0x20u;
    static constexpr ::std::size_t kField_Distance = 0x28u;
    static constexpr ::std::size_t kField_OffsetX = 0x2Cu;
    static constexpr ::std::size_t kField_OffsetY = 0x30u;
    static constexpr ::std::size_t kField_YawAngle = 0x34u;
    static constexpr ::std::size_t kField_PosAdaption = 0x38u;
    static constexpr ::std::size_t kField_FloatOverrides = 0x40u;
    static constexpr ::std::size_t kField_StringOverrides = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC97120u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC96DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SummonUnitGameplayConfig_TypeDefinitionIndex = 18397u;
#pragma pack(push, 1)
class SummonUnitGameplayConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 SummonUnitID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* UniqueName; // 0x18
    ::System::String* LevelGraphPath; // 0x20
    ::System::Single Distance; // 0x28
    ::System::Single OffsetX; // 0x2C
    ::System::Single OffsetY; // 0x30
    ::System::Single YawAngle; // 0x34
    ::RPG::GameCore::EntityPosAdaptionConfig* PosAdaption; // 0x38
    ::Il2CppArray<::RPG::GameCore::SubLevelGraphDynamicFloatOverride*>* FloatOverrides; // 0x40
    ::Il2CppArray<::RPG::GameCore::SubLevelGraphDynamicStringOverride*>* StringOverrides; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC97120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITGAMEPLAYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITGAMEPLAYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonUnitGameplayConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC96DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SummonUnitGameplayConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITGAMEPLAYCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonUnitGameplayConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITGAMEPLAYCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SummonUnitGameplayConfig) == 0x50, "SummonUnitGameplayConfig size mismatch");
static_assert(offsetof(SummonUnitGameplayConfig, SummonUnitID) == 0x10, "SummonUnitGameplayConfig.SummonUnitID offset mismatch");
static_assert(offsetof(SummonUnitGameplayConfig, UniqueName) == 0x18, "SummonUnitGameplayConfig.UniqueName offset mismatch");
static_assert(offsetof(SummonUnitGameplayConfig, LevelGraphPath) == 0x20, "SummonUnitGameplayConfig.LevelGraphPath offset mismatch");
static_assert(offsetof(SummonUnitGameplayConfig, Distance) == 0x28, "SummonUnitGameplayConfig.Distance offset mismatch");
static_assert(offsetof(SummonUnitGameplayConfig, OffsetX) == 0x2C, "SummonUnitGameplayConfig.OffsetX offset mismatch");
static_assert(offsetof(SummonUnitGameplayConfig, OffsetY) == 0x30, "SummonUnitGameplayConfig.OffsetY offset mismatch");
static_assert(offsetof(SummonUnitGameplayConfig, YawAngle) == 0x34, "SummonUnitGameplayConfig.YawAngle offset mismatch");
static_assert(offsetof(SummonUnitGameplayConfig, PosAdaption) == 0x38, "SummonUnitGameplayConfig.PosAdaption offset mismatch");
static_assert(offsetof(SummonUnitGameplayConfig, FloatOverrides) == 0x40, "SummonUnitGameplayConfig.FloatOverrides offset mismatch");
static_assert(offsetof(SummonUnitGameplayConfig, StringOverrides) == 0x48, "SummonUnitGameplayConfig.StringOverrides offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
