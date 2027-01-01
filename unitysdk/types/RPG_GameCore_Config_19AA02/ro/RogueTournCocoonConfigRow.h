#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ROGUETOURNCOCOONCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAEEBE0)
#define RPG_GAMECORE_ROGUETOURNCOCOONCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAEE6F0)

namespace RPG::GameCore {
namespace offsets {
struct RogueTournCocoonConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15511u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RecommendDamageTypes = 0x10u;
    static constexpr ::std::size_t kField_DropList = 0x18u;
    static constexpr ::std::size_t kField_DisplayItemList = 0x20u;
    static constexpr ::std::size_t kField_PicPath = 0x28u;
    static constexpr ::std::size_t kField_DisplayMonsterMap = 0x30u;
    static constexpr ::std::size_t kField_EventID = 0x38u;
    static constexpr ::std::size_t kField_FuncUnlockID = 0x3Cu;
    static constexpr ::std::size_t kField_MaxChallengeCnt = 0x40u;
    static constexpr ::std::size_t kField_NpcMonsterID = 0x44u;
    static constexpr ::std::size_t kField_ID = 0x48u;
    static constexpr ::std::size_t kField_Difficulty = 0x4Cu;
    static constexpr ::std::size_t kField_RecommendLevel = 0x50u;
    static constexpr ::std::size_t kField_StaminaCost = 0x54u;
    static constexpr ::std::size_t kField_RogueKeyCost = 0x58u;
    static constexpr ::std::size_t kField_DisplayID = 0x5Cu;
    static constexpr ::std::size_t kField_WorldLevel = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAEEBE0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAEE6F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournCocoonConfigRow_TypeDefinitionIndex = 15511u;
#pragma pack(push, 1)
class RogueTournCocoonConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* RecommendDamageTypes; // 0x10
    ::Il2CppArray<::System::UInt32>* DropList; // 0x18
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* DisplayItemList; // 0x20
    ::System::String* PicPath; // 0x28
    ::Il2CppArray<::OINLMMCBCFN*>* DisplayMonsterMap; // 0x30
    ::System::UInt32 EventID; // 0x38
    ::System::UInt32 FuncUnlockID; // 0x3C
    ::System::UInt32 MaxChallengeCnt; // 0x40
    ::System::UInt32 NpcMonsterID; // 0x44
    ::System::UInt32 ID; // 0x48
    ::System::UInt32 Difficulty; // 0x4C
    ::System::UInt32 RecommendLevel; // 0x50
    ::System::UInt32 StaminaCost; // 0x54
    ::System::UInt32 RogueKeyCost; // 0x58
    ::System::UInt32 DisplayID; // 0x5C
    ::System::UInt32 WorldLevel; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAEEBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNCOCOONCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNCOCOONCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournCocoonConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAEE6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTournCocoonConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNCOCOONCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournCocoonConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNCOCOONCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournCocoonConfigRow) == 0x68, "RogueTournCocoonConfigRow size mismatch");
static_assert(offsetof(RogueTournCocoonConfigRow, RecommendDamageTypes) == 0x10, "RogueTournCocoonConfigRow.RecommendDamageTypes offset mismatch");
static_assert(offsetof(RogueTournCocoonConfigRow, DropList) == 0x18, "RogueTournCocoonConfigRow.DropList offset mismatch");
static_assert(offsetof(RogueTournCocoonConfigRow, DisplayItemList) == 0x20, "RogueTournCocoonConfigRow.DisplayItemList offset mismatch");
static_assert(offsetof(RogueTournCocoonConfigRow, PicPath) == 0x28, "RogueTournCocoonConfigRow.PicPath offset mismatch");
static_assert(offsetof(RogueTournCocoonConfigRow, DisplayMonsterMap) == 0x30, "RogueTournCocoonConfigRow.DisplayMonsterMap offset mismatch");
static_assert(offsetof(RogueTournCocoonConfigRow, EventID) == 0x38, "RogueTournCocoonConfigRow.EventID offset mismatch");
static_assert(offsetof(RogueTournCocoonConfigRow, FuncUnlockID) == 0x3C, "RogueTournCocoonConfigRow.FuncUnlockID offset mismatch");
static_assert(offsetof(RogueTournCocoonConfigRow, MaxChallengeCnt) == 0x40, "RogueTournCocoonConfigRow.MaxChallengeCnt offset mismatch");
static_assert(offsetof(RogueTournCocoonConfigRow, NpcMonsterID) == 0x44, "RogueTournCocoonConfigRow.NpcMonsterID offset mismatch");
static_assert(offsetof(RogueTournCocoonConfigRow, ID) == 0x48, "RogueTournCocoonConfigRow.ID offset mismatch");
static_assert(offsetof(RogueTournCocoonConfigRow, Difficulty) == 0x4C, "RogueTournCocoonConfigRow.Difficulty offset mismatch");
static_assert(offsetof(RogueTournCocoonConfigRow, RecommendLevel) == 0x50, "RogueTournCocoonConfigRow.RecommendLevel offset mismatch");
static_assert(offsetof(RogueTournCocoonConfigRow, StaminaCost) == 0x54, "RogueTournCocoonConfigRow.StaminaCost offset mismatch");
static_assert(offsetof(RogueTournCocoonConfigRow, RogueKeyCost) == 0x58, "RogueTournCocoonConfigRow.RogueKeyCost offset mismatch");
static_assert(offsetof(RogueTournCocoonConfigRow, DisplayID) == 0x5C, "RogueTournCocoonConfigRow.DisplayID offset mismatch");
static_assert(offsetof(RogueTournCocoonConfigRow, WorldLevel) == 0x60, "RogueTournCocoonConfigRow.WorldLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
