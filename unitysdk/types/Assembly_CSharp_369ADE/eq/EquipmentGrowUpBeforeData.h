#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_EQUIPMENTGROWUPBEFOREDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE16FC70)
#define RPG_CLIENT_EQUIPMENTGROWUPBEFOREDATA_COPYTO_OFFSET UNITYSDK_OFFSET(0xE16FBE0)

namespace RPG::Client {
namespace offsets {
struct EquipmentGrowUpBeforeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68796u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RankBefore = 0x10u;
    static constexpr ::std::size_t kField_ExpBefore = 0x14u;
    static constexpr ::std::size_t kField_AttackBefore = 0x18u;
    static constexpr ::std::size_t kField_LevelBefore = 0x20u;
    static constexpr ::std::size_t kField_DefenseBefore = 0x28u;
    static constexpr ::std::size_t kField_PromotionBefore = 0x30u;
    static constexpr ::std::size_t kField_MaxLevelBefore = 0x34u;
    static constexpr ::std::size_t kField_HpMaxBefore = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE16FC70u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0xE16FBE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EquipmentGrowUpBeforeData_TypeDefinitionIndex = 68796u;
#pragma pack(push, 1)
class EquipmentGrowUpBeforeData : public ::Il2CppObject {
public:
    ::System::UInt32 RankBefore; // 0x10
    ::System::UInt32 ExpBefore; // 0x14
    ::RPG::GameCore::FixPoint AttackBefore; // 0x18
    ::System::UInt32 LevelBefore; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::FixPoint DefenseBefore; // 0x28
    ::System::UInt32 PromotionBefore; // 0x30
    ::System::UInt32 MaxLevelBefore; // 0x34
    ::RPG::GameCore::FixPoint HpMaxBefore; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE16FC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTGROWUPBEFOREDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTGROWUPBEFOREDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::RPG::Client::EquipmentGrowUpBeforeData*, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0xE16FBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::RPG::Client::EquipmentGrowUpBeforeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTGROWUPBEFOREDATA_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EquipmentGrowUpBeforeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTGROWUPBEFOREDATA_COPYTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EquipmentGrowUpBeforeData) == 0x40, "EquipmentGrowUpBeforeData size mismatch");
static_assert(offsetof(EquipmentGrowUpBeforeData, RankBefore) == 0x10, "EquipmentGrowUpBeforeData.RankBefore offset mismatch");
static_assert(offsetof(EquipmentGrowUpBeforeData, ExpBefore) == 0x14, "EquipmentGrowUpBeforeData.ExpBefore offset mismatch");
static_assert(offsetof(EquipmentGrowUpBeforeData, AttackBefore) == 0x18, "EquipmentGrowUpBeforeData.AttackBefore offset mismatch");
static_assert(offsetof(EquipmentGrowUpBeforeData, LevelBefore) == 0x20, "EquipmentGrowUpBeforeData.LevelBefore offset mismatch");
static_assert(offsetof(EquipmentGrowUpBeforeData, DefenseBefore) == 0x28, "EquipmentGrowUpBeforeData.DefenseBefore offset mismatch");
static_assert(offsetof(EquipmentGrowUpBeforeData, PromotionBefore) == 0x30, "EquipmentGrowUpBeforeData.PromotionBefore offset mismatch");
static_assert(offsetof(EquipmentGrowUpBeforeData, MaxLevelBefore) == 0x34, "EquipmentGrowUpBeforeData.MaxLevelBefore offset mismatch");
static_assert(offsetof(EquipmentGrowUpBeforeData, HpMaxBefore) == 0x38, "EquipmentGrowUpBeforeData.HpMaxBefore offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
