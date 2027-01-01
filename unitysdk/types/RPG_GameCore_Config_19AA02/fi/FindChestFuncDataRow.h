#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FindChestTriggerType.h"

#define RPG_GAMECORE_FINDCHESTFUNCDATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F749EB0)
#define RPG_GAMECORE_FINDCHESTFUNCDATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7495F0)

namespace RPG::GameCore {
namespace offsets {
struct FindChestFuncDataRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13731u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TriggerParamList = 0x10u;
    static constexpr ::std::size_t kField_ChestTypeList = 0x18u;
    static constexpr ::std::size_t kField_GameModeList = 0x20u;
    static constexpr ::std::size_t kField_WorldIDList = 0x28u;
    static constexpr ::std::size_t kField_FindRange = 0x30u;
    static constexpr ::std::size_t kField_TriggerType = 0x34u;
    static constexpr ::std::size_t kField_FuncID = 0x38u;
    static constexpr ::std::size_t kField_MappingInfoID = 0x3Cu;
    static constexpr ::std::size_t kField_FindNum = 0x40u;
    static constexpr ::std::size_t kField_MapIconID = 0x44u;
    static constexpr ::std::size_t kField_SpecialMappinginfo = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F749EB0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7495F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FindChestFuncDataRow_TypeDefinitionIndex = 13731u;
#pragma pack(push, 1)
class FindChestFuncDataRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* TriggerParamList; // 0x10
    ::Il2CppArray<::RPG::GameCore::ChestType>* ChestTypeList; // 0x18
    ::Il2CppArray<::RPG::GameCore::GameModeType>* GameModeList; // 0x20
    ::Il2CppArray<::System::UInt32>* WorldIDList; // 0x28
    ::System::UInt32 FindRange; // 0x30
    ::RPG::GameCore::FindChestTriggerType TriggerType; // 0x34
    ::System::UInt32 FuncID; // 0x38
    ::System::UInt32 MappingInfoID; // 0x3C
    ::System::UInt32 FindNum; // 0x40
    ::System::UInt32 MapIconID; // 0x44
    ::System::UInt32 SpecialMappinginfo; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F749EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FINDCHESTFUNCDATAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FINDCHESTFUNCDATAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FindChestFuncDataRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7495F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::FindChestFuncDataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FINDCHESTFUNCDATAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FindChestFuncDataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FINDCHESTFUNCDATAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FindChestFuncDataRow) == 0x50, "FindChestFuncDataRow size mismatch");
static_assert(offsetof(FindChestFuncDataRow, TriggerParamList) == 0x10, "FindChestFuncDataRow.TriggerParamList offset mismatch");
static_assert(offsetof(FindChestFuncDataRow, ChestTypeList) == 0x18, "FindChestFuncDataRow.ChestTypeList offset mismatch");
static_assert(offsetof(FindChestFuncDataRow, GameModeList) == 0x20, "FindChestFuncDataRow.GameModeList offset mismatch");
static_assert(offsetof(FindChestFuncDataRow, WorldIDList) == 0x28, "FindChestFuncDataRow.WorldIDList offset mismatch");
static_assert(offsetof(FindChestFuncDataRow, FindRange) == 0x30, "FindChestFuncDataRow.FindRange offset mismatch");
static_assert(offsetof(FindChestFuncDataRow, TriggerType) == 0x34, "FindChestFuncDataRow.TriggerType offset mismatch");
static_assert(offsetof(FindChestFuncDataRow, FuncID) == 0x38, "FindChestFuncDataRow.FuncID offset mismatch");
static_assert(offsetof(FindChestFuncDataRow, MappingInfoID) == 0x3C, "FindChestFuncDataRow.MappingInfoID offset mismatch");
static_assert(offsetof(FindChestFuncDataRow, FindNum) == 0x40, "FindChestFuncDataRow.FindNum offset mismatch");
static_assert(offsetof(FindChestFuncDataRow, MapIconID) == 0x44, "FindChestFuncDataRow.MapIconID offset mismatch");
static_assert(offsetof(FindChestFuncDataRow, SpecialMappinginfo) == 0x48, "FindChestFuncDataRow.SpecialMappinginfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
