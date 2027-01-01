#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceRegionRandomType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CAKERACEFIELDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F610240)
#define RPG_GAMECORE_CAKERACEFIELDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F60FB80)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceFieldRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11339u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FieldUnlockConditionList = 0x10u;
    static constexpr ::std::size_t kField_FieldEffectWeight = 0x18u;
    static constexpr ::std::size_t kField_FieldBattleItemList = 0x20u;
    static constexpr ::std::size_t kField_FieldSectionWeight = 0x28u;
    static constexpr ::std::size_t kField_FieldCatWeight = 0x30u;
    static constexpr ::std::size_t kField_FieldName = 0x38u;
    static constexpr ::std::size_t kField_RewardID = 0x48u;
    static constexpr ::std::size_t kField_FieldCost = 0x4Cu;
    static constexpr ::std::size_t kField_FieldUnlockDesc = 0x50u;
    static constexpr ::std::size_t kField_FieldCatNum = 0x60u;
    static constexpr ::std::size_t kField_FieldScoreRate = 0x64u;
    static constexpr ::std::size_t kField_FieldDesc = 0x68u;
    static constexpr ::std::size_t kField_RegionRandomType = 0x78u;
    static constexpr ::std::size_t kField_FieldSectionNum = 0x7Cu;
    static constexpr ::std::size_t kField_FieldBetCost = 0x80u;
    static constexpr ::std::size_t kField_IsMultiPlaySupported = 0x84u;
    static constexpr ::std::size_t kField_FieldSpecialBetCost = 0x88u;
    static constexpr ::std::size_t kField_FieldID = 0x8Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F610240u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F60FB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceFieldRow_TypeDefinitionIndex = 11339u;
#pragma pack(push, 1)
class CakeRaceFieldRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::HIKAIJHKGNL*>* FieldUnlockConditionList; // 0x10
    ::Il2CppArray<::KDHICPODIMK*>* FieldEffectWeight; // 0x18
    ::Il2CppArray<::System::UInt32>* FieldBattleItemList; // 0x20
    ::Il2CppArray<::KDHICPODIMK*>* FieldSectionWeight; // 0x28
    ::Il2CppArray<::KDHICPODIMK*>* FieldCatWeight; // 0x30
    ::RPG::Client::TextID FieldName; // 0x38
    ::System::UInt32 RewardID; // 0x48
    ::System::UInt32 FieldCost; // 0x4C
    ::RPG::Client::TextID FieldUnlockDesc; // 0x50
    ::System::UInt32 FieldCatNum; // 0x60
    ::System::UInt32 FieldScoreRate; // 0x64
    ::RPG::Client::TextID FieldDesc; // 0x68
    ::RPG::GameCore::CakeRaceRegionRandomType RegionRandomType; // 0x78
    ::System::UInt32 FieldSectionNum; // 0x7C
    ::System::UInt32 FieldBetCost; // 0x80
    ::System::Boolean IsMultiPlaySupported; // 0x84
    ::std::uint8_t _pad_0x85[0x3];
    ::System::UInt32 FieldSpecialBetCost; // 0x88
    ::System::UInt32 FieldID; // 0x8C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F610240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEFIELDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEFIELDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceFieldRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F60FB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceFieldRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEFIELDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceFieldRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEFIELDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceFieldRow) == 0x90, "CakeRaceFieldRow size mismatch");
static_assert(offsetof(CakeRaceFieldRow, FieldUnlockConditionList) == 0x10, "CakeRaceFieldRow.FieldUnlockConditionList offset mismatch");
static_assert(offsetof(CakeRaceFieldRow, FieldEffectWeight) == 0x18, "CakeRaceFieldRow.FieldEffectWeight offset mismatch");
static_assert(offsetof(CakeRaceFieldRow, FieldBattleItemList) == 0x20, "CakeRaceFieldRow.FieldBattleItemList offset mismatch");
static_assert(offsetof(CakeRaceFieldRow, FieldSectionWeight) == 0x28, "CakeRaceFieldRow.FieldSectionWeight offset mismatch");
static_assert(offsetof(CakeRaceFieldRow, FieldCatWeight) == 0x30, "CakeRaceFieldRow.FieldCatWeight offset mismatch");
static_assert(offsetof(CakeRaceFieldRow, FieldName) == 0x38, "CakeRaceFieldRow.FieldName offset mismatch");
static_assert(offsetof(CakeRaceFieldRow, RewardID) == 0x48, "CakeRaceFieldRow.RewardID offset mismatch");
static_assert(offsetof(CakeRaceFieldRow, FieldCost) == 0x4C, "CakeRaceFieldRow.FieldCost offset mismatch");
static_assert(offsetof(CakeRaceFieldRow, FieldUnlockDesc) == 0x50, "CakeRaceFieldRow.FieldUnlockDesc offset mismatch");
static_assert(offsetof(CakeRaceFieldRow, FieldCatNum) == 0x60, "CakeRaceFieldRow.FieldCatNum offset mismatch");
static_assert(offsetof(CakeRaceFieldRow, FieldScoreRate) == 0x64, "CakeRaceFieldRow.FieldScoreRate offset mismatch");
static_assert(offsetof(CakeRaceFieldRow, FieldDesc) == 0x68, "CakeRaceFieldRow.FieldDesc offset mismatch");
static_assert(offsetof(CakeRaceFieldRow, RegionRandomType) == 0x78, "CakeRaceFieldRow.RegionRandomType offset mismatch");
static_assert(offsetof(CakeRaceFieldRow, FieldSectionNum) == 0x7C, "CakeRaceFieldRow.FieldSectionNum offset mismatch");
static_assert(offsetof(CakeRaceFieldRow, FieldBetCost) == 0x80, "CakeRaceFieldRow.FieldBetCost offset mismatch");
static_assert(offsetof(CakeRaceFieldRow, IsMultiPlaySupported) == 0x84, "CakeRaceFieldRow.IsMultiPlaySupported offset mismatch");
static_assert(offsetof(CakeRaceFieldRow, FieldSpecialBetCost) == 0x88, "CakeRaceFieldRow.FieldSpecialBetCost offset mismatch");
static_assert(offsetof(CakeRaceFieldRow, FieldID) == 0x8C, "CakeRaceFieldRow.FieldID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
