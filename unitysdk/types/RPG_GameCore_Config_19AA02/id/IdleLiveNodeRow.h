#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/id/IdleLiveNodeType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_IDLELIVENODEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F86A7F0)
#define RPG_GAMECORE_IDLELIVENODEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F86A170)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveNodeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12115u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SubNodeList = 0x10u;
    static constexpr ::std::size_t kField_PossibleEventIDList = 0x18u;
    static constexpr ::std::size_t kField_BGMState = 0x20u;
    static constexpr ::std::size_t kField_ChapterIndex = 0x28u;
    static constexpr ::std::size_t kField_LiveRoomExpGainOnFinished = 0x2Cu;
    static constexpr ::std::size_t kField_ChestPerHour = 0x30u;
    static constexpr ::std::size_t kField_CrystalPerHour = 0x34u;
    static constexpr ::std::size_t kField_IsAutoNextNode = 0x38u;
    static constexpr ::std::size_t kField_CanTriggerAmphoreusBuff = 0x39u;
    static constexpr ::std::size_t kField_EmojiPhaseID = 0x3Cu;
    static constexpr ::std::size_t kField_ChestLevel = 0x40u;
    static constexpr ::std::size_t kField_TicketPerHour = 0x44u;
    static constexpr ::std::size_t kField_Index = 0x48u;
    static constexpr ::std::size_t kField_TimeLimitRankA = 0x50u;
    static constexpr ::std::size_t kField_ChatPhase = 0x58u;
    static constexpr ::std::size_t kField_BossID = 0x5Cu;
    static constexpr ::std::size_t kField_TimeLimitRankS = 0x60u;
    static constexpr ::std::size_t kField_Type = 0x68u;
    static constexpr ::std::size_t kField_RewardID = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F86A7F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F86A170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveNodeRow_TypeDefinitionIndex = 12115u;
#pragma pack(push, 1)
class IdleLiveNodeRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* SubNodeList; // 0x10
    ::Il2CppArray<::System::UInt32>* PossibleEventIDList; // 0x18
    ::System::String* BGMState; // 0x20
    ::System::UInt32 ChapterIndex; // 0x28
    ::System::UInt32 LiveRoomExpGainOnFinished; // 0x2C
    ::System::UInt32 ChestPerHour; // 0x30
    ::System::UInt32 CrystalPerHour; // 0x34
    ::System::Boolean IsAutoNextNode; // 0x38
    ::System::Boolean CanTriggerAmphoreusBuff; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::System::UInt32 EmojiPhaseID; // 0x3C
    ::System::UInt32 ChestLevel; // 0x40
    ::System::UInt32 TicketPerHour; // 0x44
    ::System::UInt32 Index; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::GameCore::FixPoint TimeLimitRankA; // 0x50
    ::System::UInt32 ChatPhase; // 0x58
    ::System::UInt32 BossID; // 0x5C
    ::RPG::GameCore::FixPoint TimeLimitRankS; // 0x60
    ::RPG::GameCore::IdleLiveNodeType Type; // 0x68
    ::System::UInt32 RewardID; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F86A7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVENODEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVENODEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveNodeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F86A170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveNodeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVENODEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveNodeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVENODEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveNodeRow) == 0x70, "IdleLiveNodeRow size mismatch");
static_assert(offsetof(IdleLiveNodeRow, SubNodeList) == 0x10, "IdleLiveNodeRow.SubNodeList offset mismatch");
static_assert(offsetof(IdleLiveNodeRow, PossibleEventIDList) == 0x18, "IdleLiveNodeRow.PossibleEventIDList offset mismatch");
static_assert(offsetof(IdleLiveNodeRow, BGMState) == 0x20, "IdleLiveNodeRow.BGMState offset mismatch");
static_assert(offsetof(IdleLiveNodeRow, ChapterIndex) == 0x28, "IdleLiveNodeRow.ChapterIndex offset mismatch");
static_assert(offsetof(IdleLiveNodeRow, LiveRoomExpGainOnFinished) == 0x2C, "IdleLiveNodeRow.LiveRoomExpGainOnFinished offset mismatch");
static_assert(offsetof(IdleLiveNodeRow, ChestPerHour) == 0x30, "IdleLiveNodeRow.ChestPerHour offset mismatch");
static_assert(offsetof(IdleLiveNodeRow, CrystalPerHour) == 0x34, "IdleLiveNodeRow.CrystalPerHour offset mismatch");
static_assert(offsetof(IdleLiveNodeRow, IsAutoNextNode) == 0x38, "IdleLiveNodeRow.IsAutoNextNode offset mismatch");
static_assert(offsetof(IdleLiveNodeRow, CanTriggerAmphoreusBuff) == 0x39, "IdleLiveNodeRow.CanTriggerAmphoreusBuff offset mismatch");
static_assert(offsetof(IdleLiveNodeRow, EmojiPhaseID) == 0x3C, "IdleLiveNodeRow.EmojiPhaseID offset mismatch");
static_assert(offsetof(IdleLiveNodeRow, ChestLevel) == 0x40, "IdleLiveNodeRow.ChestLevel offset mismatch");
static_assert(offsetof(IdleLiveNodeRow, TicketPerHour) == 0x44, "IdleLiveNodeRow.TicketPerHour offset mismatch");
static_assert(offsetof(IdleLiveNodeRow, Index) == 0x48, "IdleLiveNodeRow.Index offset mismatch");
static_assert(offsetof(IdleLiveNodeRow, TimeLimitRankA) == 0x50, "IdleLiveNodeRow.TimeLimitRankA offset mismatch");
static_assert(offsetof(IdleLiveNodeRow, ChatPhase) == 0x58, "IdleLiveNodeRow.ChatPhase offset mismatch");
static_assert(offsetof(IdleLiveNodeRow, BossID) == 0x5C, "IdleLiveNodeRow.BossID offset mismatch");
static_assert(offsetof(IdleLiveNodeRow, TimeLimitRankS) == 0x60, "IdleLiveNodeRow.TimeLimitRankS offset mismatch");
static_assert(offsetof(IdleLiveNodeRow, Type) == 0x68, "IdleLiveNodeRow.Type offset mismatch");
static_assert(offsetof(IdleLiveNodeRow, RewardID) == 0x6C, "IdleLiveNodeRow.RewardID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
