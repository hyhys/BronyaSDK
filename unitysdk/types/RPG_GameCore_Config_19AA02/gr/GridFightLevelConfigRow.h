#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTLEVELCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7CEBC0)
#define RPG_GAMECORE_GRIDFIGHTLEVELCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7CE880)
#define RPG_GAMECORE_GRIDFIGHTLEVELCONFIGROW_GETLOTTERYRARITYWEIGHTLIST_OFFSET UNITYSDK_OFFSET(0x1F7CEC20)
#define RPG_GAMECORE_GRIDFIGHTLEVELCONFIGROW_CLEARWEIGHTLIST_OFFSET UNITYSDK_OFFSET(0x1F7CEDA0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightLevelConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13915u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GeneralPropertyList = 0x10u;
    static constexpr ::std::size_t kField_m_LotteryRarityWeightList = 0x18u;
    static constexpr ::std::size_t kField_Rarity3Weight = 0x20u;
    static constexpr ::std::size_t kField_Rarity2Weight = 0x24u;
    static constexpr ::std::size_t kField_LevelUpExp = 0x28u;
    static constexpr ::std::size_t kField_Rarity5Weight = 0x2Cu;
    static constexpr ::std::size_t kField_Rarity1Weight = 0x30u;
    static constexpr ::std::size_t kField_Rarity4Weight = 0x34u;
    static constexpr ::std::size_t kField_AvatarMaxNumber = 0x38u;
    static constexpr ::std::size_t kField_GridFightLevel = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7CEBC0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7CE880u;
    static constexpr ::std::uintptr_t kRva_GetLotteryRarityWeightList = 0x1F7CEC20u;
    static constexpr ::std::uintptr_t kRva_ClearWeightList = 0x1F7CEDA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightLevelConfigRow_TypeDefinitionIndex = 13915u;
#pragma pack(push, 1)
class GridFightLevelConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* GeneralPropertyList; // 0x10
    ::Il2CppList<::System::UInt32>* m_LotteryRarityWeightList; // 0x18
    ::System::UInt32 Rarity3Weight; // 0x20
    ::System::UInt32 Rarity2Weight; // 0x24
    ::System::UInt32 LevelUpExp; // 0x28
    ::System::UInt32 Rarity5Weight; // 0x2C
    ::System::UInt32 Rarity1Weight; // 0x30
    ::System::UInt32 Rarity4Weight; // 0x34
    ::System::UInt32 AvatarMaxNumber; // 0x38
    ::System::UInt32 GridFightLevel; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7CEBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTLEVELCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTLEVELCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightLevelConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7CE880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightLevelConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTLEVELCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightLevelConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTLEVELCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetLotteryRarityWeightList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLotteryRarityWeightList { static constexpr ::std::uintptr_t rva = 0x1F7CEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLotteryRarityWeightList"; using Fn = Fn_GetLotteryRarityWeightList; };
    ::Il2CppList<::System::UInt32>* GetLotteryRarityWeightList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTLEVELCONFIGROW_GETLOTTERYRARITYWEIGHTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTLEVELCONFIGROW_GETLOTTERYRARITYWEIGHTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearWeightList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearWeightList { static constexpr ::std::uintptr_t rva = 0x1F7CEDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearWeightList"; using Fn = Fn_ClearWeightList; };
    ::System::Void ClearWeightList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTLEVELCONFIGROW_CLEARWEIGHTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTLEVELCONFIGROW_CLEARWEIGHTLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightLevelConfigRow) == 0x40, "GridFightLevelConfigRow size mismatch");
static_assert(offsetof(GridFightLevelConfigRow, GeneralPropertyList) == 0x10, "GridFightLevelConfigRow.GeneralPropertyList offset mismatch");
static_assert(offsetof(GridFightLevelConfigRow, m_LotteryRarityWeightList) == 0x18, "GridFightLevelConfigRow.m_LotteryRarityWeightList offset mismatch");
static_assert(offsetof(GridFightLevelConfigRow, Rarity3Weight) == 0x20, "GridFightLevelConfigRow.Rarity3Weight offset mismatch");
static_assert(offsetof(GridFightLevelConfigRow, Rarity2Weight) == 0x24, "GridFightLevelConfigRow.Rarity2Weight offset mismatch");
static_assert(offsetof(GridFightLevelConfigRow, LevelUpExp) == 0x28, "GridFightLevelConfigRow.LevelUpExp offset mismatch");
static_assert(offsetof(GridFightLevelConfigRow, Rarity5Weight) == 0x2C, "GridFightLevelConfigRow.Rarity5Weight offset mismatch");
static_assert(offsetof(GridFightLevelConfigRow, Rarity1Weight) == 0x30, "GridFightLevelConfigRow.Rarity1Weight offset mismatch");
static_assert(offsetof(GridFightLevelConfigRow, Rarity4Weight) == 0x34, "GridFightLevelConfigRow.Rarity4Weight offset mismatch");
static_assert(offsetof(GridFightLevelConfigRow, AvatarMaxNumber) == 0x38, "GridFightLevelConfigRow.AvatarMaxNumber offset mismatch");
static_assert(offsetof(GridFightLevelConfigRow, GridFightLevel) == 0x3C, "GridFightLevelConfigRow.GridFightLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
