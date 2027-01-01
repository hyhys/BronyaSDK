#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_BATTLEPASSLEVELREWARDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5219B0)
#define RPG_GAMECORE_BATTLEPASSLEVELREWARDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F5209C0)

namespace RPG::GameCore {
namespace offsets {
struct BattlePassLevelRewardRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13307u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PremiumFixedReward2 = 0x10u;
    static constexpr ::std::size_t kField_PremiumFixedReward1 = 0x14u;
    static constexpr ::std::size_t kField_PremiumOptional = 0x18u;
    static constexpr ::std::size_t kField_FreeReward = 0x1Cu;
    static constexpr ::std::size_t kField_Level = 0x20u;
    static constexpr ::std::size_t kField_GroupID = 0x24u;
    static constexpr ::std::size_t kField_SpeicalPoint = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5219B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F5209C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattlePassLevelRewardRow_TypeDefinitionIndex = 13307u;
#pragma pack(push, 1)
class BattlePassLevelRewardRow : public ::Il2CppObject {
public:
    ::System::UInt32 PremiumFixedReward2; // 0x10
    ::System::UInt32 PremiumFixedReward1; // 0x14
    ::System::UInt32 PremiumOptional; // 0x18
    ::System::UInt32 FreeReward; // 0x1C
    ::System::UInt32 Level; // 0x20
    ::System::UInt32 GroupID; // 0x24
    ::System::Boolean SpeicalPoint; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5219B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEPASSLEVELREWARDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEPASSLEVELREWARDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattlePassLevelRewardRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F5209C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattlePassLevelRewardRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEPASSLEVELREWARDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattlePassLevelRewardRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEPASSLEVELREWARDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattlePassLevelRewardRow) == 0x30, "BattlePassLevelRewardRow size mismatch");
static_assert(offsetof(BattlePassLevelRewardRow, PremiumFixedReward2) == 0x10, "BattlePassLevelRewardRow.PremiumFixedReward2 offset mismatch");
static_assert(offsetof(BattlePassLevelRewardRow, PremiumFixedReward1) == 0x14, "BattlePassLevelRewardRow.PremiumFixedReward1 offset mismatch");
static_assert(offsetof(BattlePassLevelRewardRow, PremiumOptional) == 0x18, "BattlePassLevelRewardRow.PremiumOptional offset mismatch");
static_assert(offsetof(BattlePassLevelRewardRow, FreeReward) == 0x1C, "BattlePassLevelRewardRow.FreeReward offset mismatch");
static_assert(offsetof(BattlePassLevelRewardRow, Level) == 0x20, "BattlePassLevelRewardRow.Level offset mismatch");
static_assert(offsetof(BattlePassLevelRewardRow, GroupID) == 0x24, "BattlePassLevelRewardRow.GroupID offset mismatch");
static_assert(offsetof(BattlePassLevelRewardRow, SpeicalPoint) == 0x28, "BattlePassLevelRewardRow.SpeicalPoint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
