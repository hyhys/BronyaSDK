#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TREASUREDUNGEONCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCFCA70)
#define RPG_GAMECORE_TREASUREDUNGEONCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCFC4B0)

namespace RPG::GameCore {
namespace offsets {
struct TreasureDungeonConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12952u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EntranceIconPath = 0x10u;
    static constexpr ::std::size_t kField_ImgPath = 0x18u;
    static constexpr ::std::size_t kField_DisplayMonsterIDList = 0x20u;
    static constexpr ::std::size_t kField_RecommendNature = 0x28u;
    static constexpr ::std::size_t kField_SpecialAvatarIDList = 0x30u;
    static constexpr ::std::size_t kField_InitialExplore = 0x38u;
    static constexpr ::std::size_t kField_GridExploreCost = 0x3Cu;
    static constexpr ::std::size_t kField_DisplayEventID = 0x40u;
    static constexpr ::std::size_t kField_GridPrefabType = 0x44u;
    static constexpr ::std::size_t kField_ExploreSubHpRatio = 0x48u;
    static constexpr ::std::size_t kField_DungeonID = 0x4Cu;
    static constexpr ::std::size_t kField_MaxExplore = 0x50u;
    static constexpr ::std::size_t kField_UnlockID = 0x54u;
    static constexpr ::std::size_t kField_Desc = 0x58u;
    static constexpr ::std::size_t kField_PreDungeonID = 0x68u;
    static constexpr ::std::size_t kField_GroupID = 0x6Cu;
    static constexpr ::std::size_t kField_Name = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCFCA70u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCFC4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TreasureDungeonConfigRow_TypeDefinitionIndex = 12952u;
#pragma pack(push, 1)
class TreasureDungeonConfigRow : public ::Il2CppObject {
public:
    ::System::String* EntranceIconPath; // 0x10
    ::System::String* ImgPath; // 0x18
    ::Il2CppArray<::System::UInt32>* DisplayMonsterIDList; // 0x20
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* RecommendNature; // 0x28
    ::Il2CppArray<::System::UInt32>* SpecialAvatarIDList; // 0x30
    ::System::UInt32 InitialExplore; // 0x38
    ::System::UInt32 GridExploreCost; // 0x3C
    ::System::UInt32 DisplayEventID; // 0x40
    ::System::UInt32 GridPrefabType; // 0x44
    ::System::UInt32 ExploreSubHpRatio; // 0x48
    ::System::UInt32 DungeonID; // 0x4C
    ::System::UInt32 MaxExplore; // 0x50
    ::System::UInt32 UnlockID; // 0x54
    ::RPG::Client::TextID Desc; // 0x58
    ::System::UInt32 PreDungeonID; // 0x68
    ::System::UInt32 GroupID; // 0x6C
    ::RPG::Client::TextID Name; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCFCA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TREASUREDUNGEONCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TREASUREDUNGEONCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TreasureDungeonConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCFC4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TreasureDungeonConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TREASUREDUNGEONCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TreasureDungeonConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TREASUREDUNGEONCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TreasureDungeonConfigRow) == 0x80, "TreasureDungeonConfigRow size mismatch");
static_assert(offsetof(TreasureDungeonConfigRow, EntranceIconPath) == 0x10, "TreasureDungeonConfigRow.EntranceIconPath offset mismatch");
static_assert(offsetof(TreasureDungeonConfigRow, ImgPath) == 0x18, "TreasureDungeonConfigRow.ImgPath offset mismatch");
static_assert(offsetof(TreasureDungeonConfigRow, DisplayMonsterIDList) == 0x20, "TreasureDungeonConfigRow.DisplayMonsterIDList offset mismatch");
static_assert(offsetof(TreasureDungeonConfigRow, RecommendNature) == 0x28, "TreasureDungeonConfigRow.RecommendNature offset mismatch");
static_assert(offsetof(TreasureDungeonConfigRow, SpecialAvatarIDList) == 0x30, "TreasureDungeonConfigRow.SpecialAvatarIDList offset mismatch");
static_assert(offsetof(TreasureDungeonConfigRow, InitialExplore) == 0x38, "TreasureDungeonConfigRow.InitialExplore offset mismatch");
static_assert(offsetof(TreasureDungeonConfigRow, GridExploreCost) == 0x3C, "TreasureDungeonConfigRow.GridExploreCost offset mismatch");
static_assert(offsetof(TreasureDungeonConfigRow, DisplayEventID) == 0x40, "TreasureDungeonConfigRow.DisplayEventID offset mismatch");
static_assert(offsetof(TreasureDungeonConfigRow, GridPrefabType) == 0x44, "TreasureDungeonConfigRow.GridPrefabType offset mismatch");
static_assert(offsetof(TreasureDungeonConfigRow, ExploreSubHpRatio) == 0x48, "TreasureDungeonConfigRow.ExploreSubHpRatio offset mismatch");
static_assert(offsetof(TreasureDungeonConfigRow, DungeonID) == 0x4C, "TreasureDungeonConfigRow.DungeonID offset mismatch");
static_assert(offsetof(TreasureDungeonConfigRow, MaxExplore) == 0x50, "TreasureDungeonConfigRow.MaxExplore offset mismatch");
static_assert(offsetof(TreasureDungeonConfigRow, UnlockID) == 0x54, "TreasureDungeonConfigRow.UnlockID offset mismatch");
static_assert(offsetof(TreasureDungeonConfigRow, Desc) == 0x58, "TreasureDungeonConfigRow.Desc offset mismatch");
static_assert(offsetof(TreasureDungeonConfigRow, PreDungeonID) == 0x68, "TreasureDungeonConfigRow.PreDungeonID offset mismatch");
static_assert(offsetof(TreasureDungeonConfigRow, GroupID) == 0x6C, "TreasureDungeonConfigRow.GroupID offset mismatch");
static_assert(offsetof(TreasureDungeonConfigRow, Name) == 0x70, "TreasureDungeonConfigRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
