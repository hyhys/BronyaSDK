#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ELFNORMALEVENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F709F00)
#define RPG_GAMECORE_ELFNORMALEVENTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7099F0)

namespace RPG::GameCore {
namespace offsets {
struct ElfNormalEventConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19254u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CleanTableEventIconPath = 0x10u;
    static constexpr ::std::size_t kField_CleanObstacleEventIconPath = 0x18u;
    static constexpr ::std::size_t kField_CollectCoinEventIconPath = 0x20u;
    static constexpr ::std::size_t kField_SelectEventIconPath = 0x28u;
    static constexpr ::std::size_t kField_EscapeFromBillEventIconPath = 0x30u;
    static constexpr ::std::size_t kField_EscapeFromBillEventLeaveDelay = 0x38u;
    static constexpr ::std::size_t kField_HelpEventIconPath = 0x40u;
    static constexpr ::std::size_t kField_ComplaintEventIconPath = 0x48u;
    static constexpr ::std::size_t kField_ThankEventIconPath = 0x50u;
    static constexpr ::std::size_t kField_SleepDelayMin = 0x58u;
    static constexpr ::std::size_t kField_SleepDelayMax = 0x5Cu;
    static constexpr ::std::size_t kField_SleepProcessBonus = 0x60u;
    static constexpr ::std::size_t kField_TableDebrisEventConfig = 0x68u;
    static constexpr ::std::size_t kField_ObstacleEventConfig = 0x70u;
    static constexpr ::std::size_t kField_EscapeFromBillEventConfig = 0x78u;
    static constexpr ::std::size_t kField_HelpEventConfig = 0x80u;
    static constexpr ::std::size_t kField_ComplaintEventConfig = 0x88u;
    static constexpr ::std::size_t kField_ThankEventConfig = 0x90u;
    static constexpr ::std::size_t kField_DrinkEventConfig = 0x98u;
    static constexpr ::std::size_t kField_SleepEventConfig = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F709F00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7099F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfNormalEventConfig_TypeDefinitionIndex = 19254u;
#pragma pack(push, 1)
class ElfNormalEventConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* CleanTableEventIconPath; // 0x10
    ::System::String* CleanObstacleEventIconPath; // 0x18
    ::System::String* CollectCoinEventIconPath; // 0x20
    ::System::String* SelectEventIconPath; // 0x28
    ::System::String* EscapeFromBillEventIconPath; // 0x30
    ::System::Single EscapeFromBillEventLeaveDelay; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::System::String* HelpEventIconPath; // 0x40
    ::System::String* ComplaintEventIconPath; // 0x48
    ::System::String* ThankEventIconPath; // 0x50
    ::System::Single SleepDelayMin; // 0x58
    ::System::Single SleepDelayMax; // 0x5C
    ::System::UInt32 SleepProcessBonus; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::RPG::GameCore::ElfNormalEventChanceConfig* TableDebrisEventConfig; // 0x68
    ::RPG::GameCore::ElfNormalEventChanceConfig* ObstacleEventConfig; // 0x70
    ::RPG::GameCore::ElfNormalEventChanceConfig* EscapeFromBillEventConfig; // 0x78
    ::RPG::GameCore::ElfNormalEventChanceConfig* HelpEventConfig; // 0x80
    ::RPG::GameCore::ElfNormalEventChanceConfig* ComplaintEventConfig; // 0x88
    ::RPG::GameCore::ElfNormalEventChanceConfig* ThankEventConfig; // 0x90
    ::RPG::GameCore::ElfNormalEventChanceConfig* DrinkEventConfig; // 0x98
    ::RPG::GameCore::ElfNormalEventChanceConfig* SleepEventConfig; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F709F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFNORMALEVENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFNORMALEVENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfNormalEventConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7099F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ElfNormalEventConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFNORMALEVENTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfNormalEventConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFNORMALEVENTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfNormalEventConfig) == 0xA8, "ElfNormalEventConfig size mismatch");
static_assert(offsetof(ElfNormalEventConfig, CleanTableEventIconPath) == 0x10, "ElfNormalEventConfig.CleanTableEventIconPath offset mismatch");
static_assert(offsetof(ElfNormalEventConfig, CleanObstacleEventIconPath) == 0x18, "ElfNormalEventConfig.CleanObstacleEventIconPath offset mismatch");
static_assert(offsetof(ElfNormalEventConfig, CollectCoinEventIconPath) == 0x20, "ElfNormalEventConfig.CollectCoinEventIconPath offset mismatch");
static_assert(offsetof(ElfNormalEventConfig, SelectEventIconPath) == 0x28, "ElfNormalEventConfig.SelectEventIconPath offset mismatch");
static_assert(offsetof(ElfNormalEventConfig, EscapeFromBillEventIconPath) == 0x30, "ElfNormalEventConfig.EscapeFromBillEventIconPath offset mismatch");
static_assert(offsetof(ElfNormalEventConfig, EscapeFromBillEventLeaveDelay) == 0x38, "ElfNormalEventConfig.EscapeFromBillEventLeaveDelay offset mismatch");
static_assert(offsetof(ElfNormalEventConfig, HelpEventIconPath) == 0x40, "ElfNormalEventConfig.HelpEventIconPath offset mismatch");
static_assert(offsetof(ElfNormalEventConfig, ComplaintEventIconPath) == 0x48, "ElfNormalEventConfig.ComplaintEventIconPath offset mismatch");
static_assert(offsetof(ElfNormalEventConfig, ThankEventIconPath) == 0x50, "ElfNormalEventConfig.ThankEventIconPath offset mismatch");
static_assert(offsetof(ElfNormalEventConfig, SleepDelayMin) == 0x58, "ElfNormalEventConfig.SleepDelayMin offset mismatch");
static_assert(offsetof(ElfNormalEventConfig, SleepDelayMax) == 0x5C, "ElfNormalEventConfig.SleepDelayMax offset mismatch");
static_assert(offsetof(ElfNormalEventConfig, SleepProcessBonus) == 0x60, "ElfNormalEventConfig.SleepProcessBonus offset mismatch");
static_assert(offsetof(ElfNormalEventConfig, TableDebrisEventConfig) == 0x68, "ElfNormalEventConfig.TableDebrisEventConfig offset mismatch");
static_assert(offsetof(ElfNormalEventConfig, ObstacleEventConfig) == 0x70, "ElfNormalEventConfig.ObstacleEventConfig offset mismatch");
static_assert(offsetof(ElfNormalEventConfig, EscapeFromBillEventConfig) == 0x78, "ElfNormalEventConfig.EscapeFromBillEventConfig offset mismatch");
static_assert(offsetof(ElfNormalEventConfig, HelpEventConfig) == 0x80, "ElfNormalEventConfig.HelpEventConfig offset mismatch");
static_assert(offsetof(ElfNormalEventConfig, ComplaintEventConfig) == 0x88, "ElfNormalEventConfig.ComplaintEventConfig offset mismatch");
static_assert(offsetof(ElfNormalEventConfig, ThankEventConfig) == 0x90, "ElfNormalEventConfig.ThankEventConfig offset mismatch");
static_assert(offsetof(ElfNormalEventConfig, DrinkEventConfig) == 0x98, "ElfNormalEventConfig.DrinkEventConfig offset mismatch");
static_assert(offsetof(ElfNormalEventConfig, SleepEventConfig) == 0xA0, "ElfNormalEventConfig.SleepEventConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
