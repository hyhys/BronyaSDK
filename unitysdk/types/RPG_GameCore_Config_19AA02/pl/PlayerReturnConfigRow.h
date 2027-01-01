#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_PLAYERRETURNCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9FB370)
#define RPG_GAMECORE_PLAYERRETURNCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9FAD20)

namespace RPG::GameCore {
namespace offsets {
struct PlayerReturnConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15039u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RecommendMission = 0x10u;
    static constexpr ::std::size_t kField_QuestGroupID = 0x18u;
    static constexpr ::std::size_t kField_RecommendAvatar = 0x20u;
    static constexpr ::std::size_t kField_ReturnRewardIDList = 0x28u;
    static constexpr ::std::size_t kField_KeyPointID = 0x30u;
    static constexpr ::std::size_t kField_ExtraMultipleDropList = 0x38u;
    static constexpr ::std::size_t kField_AssistGroupID = 0x40u;
    static constexpr ::std::size_t kField_LoginReward = 0x48u;
    static constexpr ::std::size_t kField_DispatchLink = 0x50u;
    static constexpr ::std::size_t kField_RecommendActivity = 0x58u;
    static constexpr ::std::size_t kField_DailyDoubleTime = 0x60u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x64u;
    static constexpr ::std::size_t kField_LimitTime = 0x68u;
    static constexpr ::std::size_t kField_FarmMultipleDropID = 0x6Cu;
    static constexpr ::std::size_t kField_ValidityPeriod = 0x70u;
    static constexpr ::std::size_t kField_ExtraHcoinConfigID = 0x74u;
    static constexpr ::std::size_t kField_PlayerReturnID = 0x78u;
    static constexpr ::std::size_t kField_TotalDoubleTime = 0x7Cu;
    static constexpr ::std::size_t kField_BpExpExtraRatio = 0x80u;
    static constexpr ::std::size_t kField_ExtraHcoinTime = 0x84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9FB370u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9FAD20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerReturnConfigRow_TypeDefinitionIndex = 15039u;
#pragma pack(push, 1)
class PlayerReturnConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* RecommendMission; // 0x10
    ::Il2CppArray<::System::UInt32>* QuestGroupID; // 0x18
    ::Il2CppArray<::System::UInt32>* RecommendAvatar; // 0x20
    ::Il2CppArray<::System::UInt32>* ReturnRewardIDList; // 0x28
    ::Il2CppArray<::System::UInt32>* KeyPointID; // 0x30
    ::Il2CppArray<::ECHHEONGDJB*>* ExtraMultipleDropList; // 0x38
    ::Il2CppArray<::System::UInt32>* AssistGroupID; // 0x40
    ::Il2CppArray<::System::UInt32>* LoginReward; // 0x48
    ::System::String* DispatchLink; // 0x50
    ::Il2CppArray<::System::UInt32>* RecommendActivity; // 0x58
    ::System::UInt32 DailyDoubleTime; // 0x60
    ::System::UInt32 ActivityModuleID; // 0x64
    ::System::UInt32 LimitTime; // 0x68
    ::System::UInt32 FarmMultipleDropID; // 0x6C
    ::System::UInt32 ValidityPeriod; // 0x70
    ::System::UInt32 ExtraHcoinConfigID; // 0x74
    ::System::UInt32 PlayerReturnID; // 0x78
    ::System::UInt32 TotalDoubleTime; // 0x7C
    ::System::UInt32 BpExpExtraRatio; // 0x80
    ::System::UInt32 ExtraHcoinTime; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9FB370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERRETURNCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERRETURNCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerReturnConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9FAD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayerReturnConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERRETURNCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerReturnConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERRETURNCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerReturnConfigRow) == 0x88, "PlayerReturnConfigRow size mismatch");
static_assert(offsetof(PlayerReturnConfigRow, RecommendMission) == 0x10, "PlayerReturnConfigRow.RecommendMission offset mismatch");
static_assert(offsetof(PlayerReturnConfigRow, QuestGroupID) == 0x18, "PlayerReturnConfigRow.QuestGroupID offset mismatch");
static_assert(offsetof(PlayerReturnConfigRow, RecommendAvatar) == 0x20, "PlayerReturnConfigRow.RecommendAvatar offset mismatch");
static_assert(offsetof(PlayerReturnConfigRow, ReturnRewardIDList) == 0x28, "PlayerReturnConfigRow.ReturnRewardIDList offset mismatch");
static_assert(offsetof(PlayerReturnConfigRow, KeyPointID) == 0x30, "PlayerReturnConfigRow.KeyPointID offset mismatch");
static_assert(offsetof(PlayerReturnConfigRow, ExtraMultipleDropList) == 0x38, "PlayerReturnConfigRow.ExtraMultipleDropList offset mismatch");
static_assert(offsetof(PlayerReturnConfigRow, AssistGroupID) == 0x40, "PlayerReturnConfigRow.AssistGroupID offset mismatch");
static_assert(offsetof(PlayerReturnConfigRow, LoginReward) == 0x48, "PlayerReturnConfigRow.LoginReward offset mismatch");
static_assert(offsetof(PlayerReturnConfigRow, DispatchLink) == 0x50, "PlayerReturnConfigRow.DispatchLink offset mismatch");
static_assert(offsetof(PlayerReturnConfigRow, RecommendActivity) == 0x58, "PlayerReturnConfigRow.RecommendActivity offset mismatch");
static_assert(offsetof(PlayerReturnConfigRow, DailyDoubleTime) == 0x60, "PlayerReturnConfigRow.DailyDoubleTime offset mismatch");
static_assert(offsetof(PlayerReturnConfigRow, ActivityModuleID) == 0x64, "PlayerReturnConfigRow.ActivityModuleID offset mismatch");
static_assert(offsetof(PlayerReturnConfigRow, LimitTime) == 0x68, "PlayerReturnConfigRow.LimitTime offset mismatch");
static_assert(offsetof(PlayerReturnConfigRow, FarmMultipleDropID) == 0x6C, "PlayerReturnConfigRow.FarmMultipleDropID offset mismatch");
static_assert(offsetof(PlayerReturnConfigRow, ValidityPeriod) == 0x70, "PlayerReturnConfigRow.ValidityPeriod offset mismatch");
static_assert(offsetof(PlayerReturnConfigRow, ExtraHcoinConfigID) == 0x74, "PlayerReturnConfigRow.ExtraHcoinConfigID offset mismatch");
static_assert(offsetof(PlayerReturnConfigRow, PlayerReturnID) == 0x78, "PlayerReturnConfigRow.PlayerReturnID offset mismatch");
static_assert(offsetof(PlayerReturnConfigRow, TotalDoubleTime) == 0x7C, "PlayerReturnConfigRow.TotalDoubleTime offset mismatch");
static_assert(offsetof(PlayerReturnConfigRow, BpExpExtraRatio) == 0x80, "PlayerReturnConfigRow.BpExpExtraRatio offset mismatch");
static_assert(offsetof(PlayerReturnConfigRow, ExtraHcoinTime) == 0x84, "PlayerReturnConfigRow.ExtraHcoinTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
