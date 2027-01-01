#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mu/MultiPlayerGameMode.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MARBLEPVPRANKCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F908010)
#define RPG_GAMECORE_MARBLEPVPRANKCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F907C40)

namespace RPG::GameCore {
namespace offsets {
struct MarblePVPRankConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12295u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BigIconPath = 0x10u;
    static constexpr ::std::size_t kField_ScoreArea = 0x18u;
    static constexpr ::std::size_t kField_SmallIconPath = 0x20u;
    static constexpr ::std::size_t kField_IconPath = 0x28u;
    static constexpr ::std::size_t kField_LevelPool = 0x30u;
    static constexpr ::std::size_t kField_Rank = 0x38u;
    static constexpr ::std::size_t kField_ID = 0x3Cu;
    static constexpr ::std::size_t kField_TimeOutAIRank = 0x40u;
    static constexpr ::std::size_t kField_LoseAIRank = 0x44u;
    static constexpr ::std::size_t kField_GameMode = 0x48u;
    static constexpr ::std::size_t kField_Name = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F908010u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F907C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarblePVPRankConfigRow_TypeDefinitionIndex = 12295u;
#pragma pack(push, 1)
class MarblePVPRankConfigRow : public ::Il2CppObject {
public:
    ::System::String* BigIconPath; // 0x10
    ::Il2CppArray<::System::UInt32>* ScoreArea; // 0x18
    ::System::String* SmallIconPath; // 0x20
    ::System::String* IconPath; // 0x28
    ::Il2CppArray<::System::UInt32>* LevelPool; // 0x30
    ::System::UInt32 Rank; // 0x38
    ::System::UInt32 ID; // 0x3C
    ::System::UInt32 TimeOutAIRank; // 0x40
    ::System::UInt32 LoseAIRank; // 0x44
    ::RPG::GameCore::MultiPlayerGameMode GameMode; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::Client::TextID Name; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F908010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEPVPRANKCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEPVPRANKCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarblePVPRankConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F907C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarblePVPRankConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEPVPRANKCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarblePVPRankConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEPVPRANKCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarblePVPRankConfigRow) == 0x60, "MarblePVPRankConfigRow size mismatch");
static_assert(offsetof(MarblePVPRankConfigRow, BigIconPath) == 0x10, "MarblePVPRankConfigRow.BigIconPath offset mismatch");
static_assert(offsetof(MarblePVPRankConfigRow, ScoreArea) == 0x18, "MarblePVPRankConfigRow.ScoreArea offset mismatch");
static_assert(offsetof(MarblePVPRankConfigRow, SmallIconPath) == 0x20, "MarblePVPRankConfigRow.SmallIconPath offset mismatch");
static_assert(offsetof(MarblePVPRankConfigRow, IconPath) == 0x28, "MarblePVPRankConfigRow.IconPath offset mismatch");
static_assert(offsetof(MarblePVPRankConfigRow, LevelPool) == 0x30, "MarblePVPRankConfigRow.LevelPool offset mismatch");
static_assert(offsetof(MarblePVPRankConfigRow, Rank) == 0x38, "MarblePVPRankConfigRow.Rank offset mismatch");
static_assert(offsetof(MarblePVPRankConfigRow, ID) == 0x3C, "MarblePVPRankConfigRow.ID offset mismatch");
static_assert(offsetof(MarblePVPRankConfigRow, TimeOutAIRank) == 0x40, "MarblePVPRankConfigRow.TimeOutAIRank offset mismatch");
static_assert(offsetof(MarblePVPRankConfigRow, LoseAIRank) == 0x44, "MarblePVPRankConfigRow.LoseAIRank offset mismatch");
static_assert(offsetof(MarblePVPRankConfigRow, GameMode) == 0x48, "MarblePVPRankConfigRow.GameMode offset mismatch");
static_assert(offsetof(MarblePVPRankConfigRow, Name) == 0x50, "MarblePVPRankConfigRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
