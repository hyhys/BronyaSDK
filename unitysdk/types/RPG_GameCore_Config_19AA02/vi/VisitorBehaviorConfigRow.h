#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_VISITORBEHAVIORCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD4D600)
#define RPG_GAMECORE_VISITORBEHAVIORCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FD4D2B0)

namespace RPG::GameCore {
namespace offsets {
struct VisitorBehaviorConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15893u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RewardID = 0x10u;
    static constexpr ::std::size_t kField_DefaultPerformanceID = 0x14u;
    static constexpr ::std::size_t kField_NpcBubbleTalkSentenceID = 0x18u;
    static constexpr ::std::size_t kField_DefaultIdleFreeStyleMotionID = 0x1Cu;
    static constexpr ::std::size_t kField_VisitorID = 0x20u;
    static constexpr ::std::size_t kField_NPCGroupID = 0x24u;
    static constexpr ::std::size_t kField_NPCID = 0x28u;
    static constexpr ::std::size_t kField_PerformanceID = 0x2Cu;
    static constexpr ::std::size_t kField_NPCRotationYInfo = 0x30u;
    static constexpr ::std::size_t kField_BehaviorID = 0x34u;
    static constexpr ::std::size_t kField_AnchorID = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD4D600u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FD4D2B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VisitorBehaviorConfigRow_TypeDefinitionIndex = 15893u;
#pragma pack(push, 1)
class VisitorBehaviorConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 RewardID; // 0x10
    ::System::UInt32 DefaultPerformanceID; // 0x14
    ::System::UInt32 NpcBubbleTalkSentenceID; // 0x18
    ::System::UInt32 DefaultIdleFreeStyleMotionID; // 0x1C
    ::System::UInt32 VisitorID; // 0x20
    ::System::UInt32 NPCGroupID; // 0x24
    ::System::UInt32 NPCID; // 0x28
    ::System::UInt32 PerformanceID; // 0x2C
    ::System::Single NPCRotationYInfo; // 0x30
    ::System::UInt32 BehaviorID; // 0x34
    ::System::UInt32 AnchorID; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD4D600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VISITORBEHAVIORCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VISITORBEHAVIORCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VisitorBehaviorConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FD4D2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::VisitorBehaviorConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VISITORBEHAVIORCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VisitorBehaviorConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VISITORBEHAVIORCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VisitorBehaviorConfigRow) == 0x40, "VisitorBehaviorConfigRow size mismatch");
static_assert(offsetof(VisitorBehaviorConfigRow, RewardID) == 0x10, "VisitorBehaviorConfigRow.RewardID offset mismatch");
static_assert(offsetof(VisitorBehaviorConfigRow, DefaultPerformanceID) == 0x14, "VisitorBehaviorConfigRow.DefaultPerformanceID offset mismatch");
static_assert(offsetof(VisitorBehaviorConfigRow, NpcBubbleTalkSentenceID) == 0x18, "VisitorBehaviorConfigRow.NpcBubbleTalkSentenceID offset mismatch");
static_assert(offsetof(VisitorBehaviorConfigRow, DefaultIdleFreeStyleMotionID) == 0x1C, "VisitorBehaviorConfigRow.DefaultIdleFreeStyleMotionID offset mismatch");
static_assert(offsetof(VisitorBehaviorConfigRow, VisitorID) == 0x20, "VisitorBehaviorConfigRow.VisitorID offset mismatch");
static_assert(offsetof(VisitorBehaviorConfigRow, NPCGroupID) == 0x24, "VisitorBehaviorConfigRow.NPCGroupID offset mismatch");
static_assert(offsetof(VisitorBehaviorConfigRow, NPCID) == 0x28, "VisitorBehaviorConfigRow.NPCID offset mismatch");
static_assert(offsetof(VisitorBehaviorConfigRow, PerformanceID) == 0x2C, "VisitorBehaviorConfigRow.PerformanceID offset mismatch");
static_assert(offsetof(VisitorBehaviorConfigRow, NPCRotationYInfo) == 0x30, "VisitorBehaviorConfigRow.NPCRotationYInfo offset mismatch");
static_assert(offsetof(VisitorBehaviorConfigRow, BehaviorID) == 0x34, "VisitorBehaviorConfigRow.BehaviorID offset mismatch");
static_assert(offsetof(VisitorBehaviorConfigRow, AnchorID) == 0x38, "VisitorBehaviorConfigRow.AnchorID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
