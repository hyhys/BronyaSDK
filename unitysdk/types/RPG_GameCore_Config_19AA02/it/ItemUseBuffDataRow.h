#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/it/ItemFoodTargetType.h"

#define RPG_GAMECORE_ITEMUSEBUFFDATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F88AF40)
#define RPG_GAMECORE_ITEMUSEBUFFDATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F88A420)

namespace RPG::GameCore {
namespace offsets {
struct ItemUseBuffDataRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14400u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConsumeTag = 0x10u;
    static constexpr ::std::size_t kField_MazeBuffParam = 0x18u;
    static constexpr ::std::size_t kField_UseEffect = 0x20u;
    static constexpr ::std::size_t kField_MazeBuffParam2 = 0x28u;
    static constexpr ::std::size_t kField_UseDataID = 0x30u;
    static constexpr ::std::size_t kField_IsShowUseMultipleSlider = 0x34u;
    static constexpr ::std::size_t kField_IsShowItemDesc = 0x35u;
    static constexpr ::std::size_t kField_IsCheckHP = 0x36u;
    static constexpr ::std::size_t kField_PreviewHPRecoveryPercent = 0x38u;
    static constexpr ::std::size_t kField_SatietyValue = 0x3Cu;
    static constexpr ::std::size_t kField_PreviewHPRecoveryValue = 0x40u;
    static constexpr ::std::size_t kField_PreviewSkillPoint = 0x44u;
    static constexpr ::std::size_t kField_ConsumeType = 0x48u;
    static constexpr ::std::size_t kField_UseTargetType = 0x4Cu;
    static constexpr ::std::size_t kField_UseMultipleMax = 0x50u;
    static constexpr ::std::size_t kField_ActivityCount = 0x54u;
    static constexpr ::std::size_t kField_MazeBuffID2 = 0x58u;
    static constexpr ::std::size_t kField_PreviewPowerPercent = 0x5Cu;
    static constexpr ::std::size_t kField_MazeBuffID = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F88AF40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F88A420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemUseBuffDataRow_TypeDefinitionIndex = 14400u;
#pragma pack(push, 1)
class ItemUseBuffDataRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::ItemFoodUseTag>* ConsumeTag; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* MazeBuffParam; // 0x18
    ::System::String* UseEffect; // 0x20
    ::Il2CppArray<::RPG::GameCore::FixPoint>* MazeBuffParam2; // 0x28
    ::System::UInt32 UseDataID; // 0x30
    ::System::Boolean IsShowUseMultipleSlider; // 0x34
    ::System::Boolean IsShowItemDesc; // 0x35
    ::System::Boolean IsCheckHP; // 0x36
    ::std::uint8_t _pad_0x37[0x1];
    ::System::Single PreviewHPRecoveryPercent; // 0x38
    ::System::Int32 SatietyValue; // 0x3C
    ::System::Single PreviewHPRecoveryValue; // 0x40
    ::System::Single PreviewSkillPoint; // 0x44
    ::System::UInt32 ConsumeType; // 0x48
    ::RPG::GameCore::ItemFoodTargetType UseTargetType; // 0x4C
    ::System::UInt32 UseMultipleMax; // 0x50
    ::System::UInt32 ActivityCount; // 0x54
    ::System::UInt32 MazeBuffID2; // 0x58
    ::System::Single PreviewPowerPercent; // 0x5C
    ::System::UInt32 MazeBuffID; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F88AF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ITEMUSEBUFFDATAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ITEMUSEBUFFDATAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ItemUseBuffDataRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F88A420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ItemUseBuffDataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ITEMUSEBUFFDATAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ItemUseBuffDataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ITEMUSEBUFFDATAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemUseBuffDataRow) == 0x68, "ItemUseBuffDataRow size mismatch");
static_assert(offsetof(ItemUseBuffDataRow, ConsumeTag) == 0x10, "ItemUseBuffDataRow.ConsumeTag offset mismatch");
static_assert(offsetof(ItemUseBuffDataRow, MazeBuffParam) == 0x18, "ItemUseBuffDataRow.MazeBuffParam offset mismatch");
static_assert(offsetof(ItemUseBuffDataRow, UseEffect) == 0x20, "ItemUseBuffDataRow.UseEffect offset mismatch");
static_assert(offsetof(ItemUseBuffDataRow, MazeBuffParam2) == 0x28, "ItemUseBuffDataRow.MazeBuffParam2 offset mismatch");
static_assert(offsetof(ItemUseBuffDataRow, UseDataID) == 0x30, "ItemUseBuffDataRow.UseDataID offset mismatch");
static_assert(offsetof(ItemUseBuffDataRow, IsShowUseMultipleSlider) == 0x34, "ItemUseBuffDataRow.IsShowUseMultipleSlider offset mismatch");
static_assert(offsetof(ItemUseBuffDataRow, IsShowItemDesc) == 0x35, "ItemUseBuffDataRow.IsShowItemDesc offset mismatch");
static_assert(offsetof(ItemUseBuffDataRow, IsCheckHP) == 0x36, "ItemUseBuffDataRow.IsCheckHP offset mismatch");
static_assert(offsetof(ItemUseBuffDataRow, PreviewHPRecoveryPercent) == 0x38, "ItemUseBuffDataRow.PreviewHPRecoveryPercent offset mismatch");
static_assert(offsetof(ItemUseBuffDataRow, SatietyValue) == 0x3C, "ItemUseBuffDataRow.SatietyValue offset mismatch");
static_assert(offsetof(ItemUseBuffDataRow, PreviewHPRecoveryValue) == 0x40, "ItemUseBuffDataRow.PreviewHPRecoveryValue offset mismatch");
static_assert(offsetof(ItemUseBuffDataRow, PreviewSkillPoint) == 0x44, "ItemUseBuffDataRow.PreviewSkillPoint offset mismatch");
static_assert(offsetof(ItemUseBuffDataRow, ConsumeType) == 0x48, "ItemUseBuffDataRow.ConsumeType offset mismatch");
static_assert(offsetof(ItemUseBuffDataRow, UseTargetType) == 0x4C, "ItemUseBuffDataRow.UseTargetType offset mismatch");
static_assert(offsetof(ItemUseBuffDataRow, UseMultipleMax) == 0x50, "ItemUseBuffDataRow.UseMultipleMax offset mismatch");
static_assert(offsetof(ItemUseBuffDataRow, ActivityCount) == 0x54, "ItemUseBuffDataRow.ActivityCount offset mismatch");
static_assert(offsetof(ItemUseBuffDataRow, MazeBuffID2) == 0x58, "ItemUseBuffDataRow.MazeBuffID2 offset mismatch");
static_assert(offsetof(ItemUseBuffDataRow, PreviewPowerPercent) == 0x5C, "ItemUseBuffDataRow.PreviewPowerPercent offset mismatch");
static_assert(offsetof(ItemUseBuffDataRow, MazeBuffID) == 0x60, "ItemUseBuffDataRow.MazeBuffID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
