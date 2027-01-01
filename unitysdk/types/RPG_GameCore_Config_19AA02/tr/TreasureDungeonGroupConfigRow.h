#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TREASUREDUNGEONGROUPCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCFDC60)
#define RPG_GAMECORE_TREASUREDUNGEONGROUPCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCFD740)

namespace RPG::GameCore {
namespace offsets {
struct TreasureDungeonGroupConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12954u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ImgPath = 0x10u;
    static constexpr ::std::size_t kField_DungeonIDList = 0x18u;
    static constexpr ::std::size_t kField_ATKExchangeIconPath = 0x20u;
    static constexpr ::std::size_t kField_ATKMazeBuffID = 0x28u;
    static constexpr ::std::size_t kField_MaxDEF = 0x2Cu;
    static constexpr ::std::size_t kField_DEFExchangeRatio = 0x30u;
    static constexpr ::std::size_t kField_DEFMazeBuffID = 0x34u;
    static constexpr ::std::size_t kField_HpConversionRate2 = 0x38u;
    static constexpr ::std::size_t kField_MaxATK = 0x3Cu;
    static constexpr ::std::size_t kField_ATKExchangeName = 0x40u;
    static constexpr ::std::size_t kField_Name = 0x50u;
    static constexpr ::std::size_t kField_GroupID = 0x60u;
    static constexpr ::std::size_t kField_ATKExchangeRatio = 0x64u;
    static constexpr ::std::size_t kField_HpConversionRate = 0x68u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCFDC60u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCFD740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TreasureDungeonGroupConfigRow_TypeDefinitionIndex = 12954u;
#pragma pack(push, 1)
class TreasureDungeonGroupConfigRow : public ::Il2CppObject {
public:
    ::System::String* ImgPath; // 0x10
    ::Il2CppArray<::System::UInt32>* DungeonIDList; // 0x18
    ::System::String* ATKExchangeIconPath; // 0x20
    ::System::UInt32 ATKMazeBuffID; // 0x28
    ::System::UInt32 MaxDEF; // 0x2C
    ::System::UInt32 DEFExchangeRatio; // 0x30
    ::System::UInt32 DEFMazeBuffID; // 0x34
    ::System::UInt32 HpConversionRate2; // 0x38
    ::System::UInt32 MaxATK; // 0x3C
    ::RPG::Client::TextID ATKExchangeName; // 0x40
    ::RPG::Client::TextID Name; // 0x50
    ::System::UInt32 GroupID; // 0x60
    ::System::UInt32 ATKExchangeRatio; // 0x64
    ::System::UInt32 HpConversionRate; // 0x68
    ::System::UInt32 ActivityModuleID; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCFDC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TREASUREDUNGEONGROUPCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TREASUREDUNGEONGROUPCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TreasureDungeonGroupConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCFD740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TreasureDungeonGroupConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TREASUREDUNGEONGROUPCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TreasureDungeonGroupConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TREASUREDUNGEONGROUPCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TreasureDungeonGroupConfigRow) == 0x70, "TreasureDungeonGroupConfigRow size mismatch");
static_assert(offsetof(TreasureDungeonGroupConfigRow, ImgPath) == 0x10, "TreasureDungeonGroupConfigRow.ImgPath offset mismatch");
static_assert(offsetof(TreasureDungeonGroupConfigRow, DungeonIDList) == 0x18, "TreasureDungeonGroupConfigRow.DungeonIDList offset mismatch");
static_assert(offsetof(TreasureDungeonGroupConfigRow, ATKExchangeIconPath) == 0x20, "TreasureDungeonGroupConfigRow.ATKExchangeIconPath offset mismatch");
static_assert(offsetof(TreasureDungeonGroupConfigRow, ATKMazeBuffID) == 0x28, "TreasureDungeonGroupConfigRow.ATKMazeBuffID offset mismatch");
static_assert(offsetof(TreasureDungeonGroupConfigRow, MaxDEF) == 0x2C, "TreasureDungeonGroupConfigRow.MaxDEF offset mismatch");
static_assert(offsetof(TreasureDungeonGroupConfigRow, DEFExchangeRatio) == 0x30, "TreasureDungeonGroupConfigRow.DEFExchangeRatio offset mismatch");
static_assert(offsetof(TreasureDungeonGroupConfigRow, DEFMazeBuffID) == 0x34, "TreasureDungeonGroupConfigRow.DEFMazeBuffID offset mismatch");
static_assert(offsetof(TreasureDungeonGroupConfigRow, HpConversionRate2) == 0x38, "TreasureDungeonGroupConfigRow.HpConversionRate2 offset mismatch");
static_assert(offsetof(TreasureDungeonGroupConfigRow, MaxATK) == 0x3C, "TreasureDungeonGroupConfigRow.MaxATK offset mismatch");
static_assert(offsetof(TreasureDungeonGroupConfigRow, ATKExchangeName) == 0x40, "TreasureDungeonGroupConfigRow.ATKExchangeName offset mismatch");
static_assert(offsetof(TreasureDungeonGroupConfigRow, Name) == 0x50, "TreasureDungeonGroupConfigRow.Name offset mismatch");
static_assert(offsetof(TreasureDungeonGroupConfigRow, GroupID) == 0x60, "TreasureDungeonGroupConfigRow.GroupID offset mismatch");
static_assert(offsetof(TreasureDungeonGroupConfigRow, ATKExchangeRatio) == 0x64, "TreasureDungeonGroupConfigRow.ATKExchangeRatio offset mismatch");
static_assert(offsetof(TreasureDungeonGroupConfigRow, HpConversionRate) == 0x68, "TreasureDungeonGroupConfigRow.HpConversionRate offset mismatch");
static_assert(offsetof(TreasureDungeonGroupConfigRow, ActivityModuleID) == 0x6C, "TreasureDungeonGroupConfigRow.ActivityModuleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
