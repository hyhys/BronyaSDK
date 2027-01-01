#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarblePhaseType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MARBLEMATCHINFOCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9065B0)
#define RPG_GAMECORE_MARBLEMATCHINFOCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F905C50)

namespace RPG::GameCore {
namespace offsets {
struct MarbleMatchInfoConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12275u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ANpcIds = 0x10u;
    static constexpr ::std::size_t kField_BNpcIds = 0x18u;
    static constexpr ::std::size_t kField_BanSealList = 0x20u;
    static constexpr ::std::size_t kField_CustomID = 0x28u;
    static constexpr ::std::size_t kField_CanGoMatchSubMission = 0x2Cu;
    static constexpr ::std::size_t kField_PlayerID = 0x30u;
    static constexpr ::std::size_t kField_ID = 0x34u;
    static constexpr ::std::size_t kField_FirstType = 0x38u;
    static constexpr ::std::size_t kField_PhaseID = 0x3Cu;
    static constexpr ::std::size_t kField_LevelID = 0x40u;
    static constexpr ::std::size_t kField_Reward = 0x44u;
    static constexpr ::std::size_t kField_AIRank = 0x48u;
    static constexpr ::std::size_t kField_Round = 0x4Cu;
    static constexpr ::std::size_t kField_PerformanceID = 0x50u;
    static constexpr ::std::size_t kField_Name = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9065B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F905C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleMatchInfoConfigRow_TypeDefinitionIndex = 12275u;
#pragma pack(push, 1)
class MarbleMatchInfoConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ANpcIds; // 0x10
    ::Il2CppArray<::System::UInt32>* BNpcIds; // 0x18
    ::Il2CppArray<::System::UInt32>* BanSealList; // 0x20
    ::System::UInt32 CustomID; // 0x28
    ::System::UInt32 CanGoMatchSubMission; // 0x2C
    ::System::UInt32 PlayerID; // 0x30
    ::System::UInt32 ID; // 0x34
    ::System::UInt32 FirstType; // 0x38
    ::RPG::GameCore::MarblePhaseType PhaseID; // 0x3C
    ::System::UInt32 LevelID; // 0x40
    ::System::UInt32 Reward; // 0x44
    ::System::UInt32 AIRank; // 0x48
    ::System::UInt32 Round; // 0x4C
    ::System::UInt32 PerformanceID; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::RPG::Client::TextID Name; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9065B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEMATCHINFOCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEMATCHINFOCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleMatchInfoConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F905C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleMatchInfoConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEMATCHINFOCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleMatchInfoConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEMATCHINFOCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleMatchInfoConfigRow) == 0x68, "MarbleMatchInfoConfigRow size mismatch");
static_assert(offsetof(MarbleMatchInfoConfigRow, ANpcIds) == 0x10, "MarbleMatchInfoConfigRow.ANpcIds offset mismatch");
static_assert(offsetof(MarbleMatchInfoConfigRow, BNpcIds) == 0x18, "MarbleMatchInfoConfigRow.BNpcIds offset mismatch");
static_assert(offsetof(MarbleMatchInfoConfigRow, BanSealList) == 0x20, "MarbleMatchInfoConfigRow.BanSealList offset mismatch");
static_assert(offsetof(MarbleMatchInfoConfigRow, CustomID) == 0x28, "MarbleMatchInfoConfigRow.CustomID offset mismatch");
static_assert(offsetof(MarbleMatchInfoConfigRow, CanGoMatchSubMission) == 0x2C, "MarbleMatchInfoConfigRow.CanGoMatchSubMission offset mismatch");
static_assert(offsetof(MarbleMatchInfoConfigRow, PlayerID) == 0x30, "MarbleMatchInfoConfigRow.PlayerID offset mismatch");
static_assert(offsetof(MarbleMatchInfoConfigRow, ID) == 0x34, "MarbleMatchInfoConfigRow.ID offset mismatch");
static_assert(offsetof(MarbleMatchInfoConfigRow, FirstType) == 0x38, "MarbleMatchInfoConfigRow.FirstType offset mismatch");
static_assert(offsetof(MarbleMatchInfoConfigRow, PhaseID) == 0x3C, "MarbleMatchInfoConfigRow.PhaseID offset mismatch");
static_assert(offsetof(MarbleMatchInfoConfigRow, LevelID) == 0x40, "MarbleMatchInfoConfigRow.LevelID offset mismatch");
static_assert(offsetof(MarbleMatchInfoConfigRow, Reward) == 0x44, "MarbleMatchInfoConfigRow.Reward offset mismatch");
static_assert(offsetof(MarbleMatchInfoConfigRow, AIRank) == 0x48, "MarbleMatchInfoConfigRow.AIRank offset mismatch");
static_assert(offsetof(MarbleMatchInfoConfigRow, Round) == 0x4C, "MarbleMatchInfoConfigRow.Round offset mismatch");
static_assert(offsetof(MarbleMatchInfoConfigRow, PerformanceID) == 0x50, "MarbleMatchInfoConfigRow.PerformanceID offset mismatch");
static_assert(offsetof(MarbleMatchInfoConfigRow, Name) == 0x58, "MarbleMatchInfoConfigRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
