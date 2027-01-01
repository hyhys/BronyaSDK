#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYPARKOURAICONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F419470)
#define RPG_GAMECORE_ACTIVITYPARKOURAICONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F418F20)

namespace RPG::GameCore {
namespace offsets {
struct ActivityParkourAIConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12523u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ResPath = 0x10u;
    static constexpr ::std::size_t kField_PrefabPath = 0x18u;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::size_t kField_SpeedUpRegionScore = 0x30u;
    static constexpr ::std::size_t kField_NearPlayerScore = 0x34u;
    static constexpr ::std::size_t kField_SkillItemScore = 0x38u;
    static constexpr ::std::size_t kField_SwitchRoadScore = 0x3Cu;
    static constexpr ::std::size_t kField_LocalPlayerScore = 0x40u;
    static constexpr ::std::size_t kField_ID = 0x44u;
    static constexpr ::std::size_t kField_LeavePlayerScore = 0x48u;
    static constexpr ::std::size_t kField_ObstacleScore = 0x4Cu;
    static constexpr ::std::size_t kField_SpeedItemScore = 0x50u;
    static constexpr ::std::size_t kField_ActionIntervalTime = 0x54u;
    static constexpr ::std::size_t kField_AIPlayerScore = 0x58u;
    static constexpr ::std::size_t kField_CalcStepCnt = 0x5Cu;
    static constexpr ::std::size_t kField_SlowDownRegionScore = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F419470u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F418F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityParkourAIConfigRow_TypeDefinitionIndex = 12523u;
#pragma pack(push, 1)
class ActivityParkourAIConfigRow : public ::Il2CppObject {
public:
    ::System::String* ResPath; // 0x10
    ::System::String* PrefabPath; // 0x18
    ::RPG::Client::TextID Name; // 0x20
    ::System::Single SpeedUpRegionScore; // 0x30
    ::System::Single NearPlayerScore; // 0x34
    ::System::Single SkillItemScore; // 0x38
    ::System::Single SwitchRoadScore; // 0x3C
    ::System::Single LocalPlayerScore; // 0x40
    ::System::UInt32 ID; // 0x44
    ::System::Single LeavePlayerScore; // 0x48
    ::System::Single ObstacleScore; // 0x4C
    ::System::Single SpeedItemScore; // 0x50
    ::System::Single ActionIntervalTime; // 0x54
    ::System::Single AIPlayerScore; // 0x58
    ::System::UInt32 CalcStepCnt; // 0x5C
    ::System::Single SlowDownRegionScore; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F419470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYPARKOURAICONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYPARKOURAICONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityParkourAIConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F418F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityParkourAIConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYPARKOURAICONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityParkourAIConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYPARKOURAICONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityParkourAIConfigRow) == 0x68, "ActivityParkourAIConfigRow size mismatch");
static_assert(offsetof(ActivityParkourAIConfigRow, ResPath) == 0x10, "ActivityParkourAIConfigRow.ResPath offset mismatch");
static_assert(offsetof(ActivityParkourAIConfigRow, PrefabPath) == 0x18, "ActivityParkourAIConfigRow.PrefabPath offset mismatch");
static_assert(offsetof(ActivityParkourAIConfigRow, Name) == 0x20, "ActivityParkourAIConfigRow.Name offset mismatch");
static_assert(offsetof(ActivityParkourAIConfigRow, SpeedUpRegionScore) == 0x30, "ActivityParkourAIConfigRow.SpeedUpRegionScore offset mismatch");
static_assert(offsetof(ActivityParkourAIConfigRow, NearPlayerScore) == 0x34, "ActivityParkourAIConfigRow.NearPlayerScore offset mismatch");
static_assert(offsetof(ActivityParkourAIConfigRow, SkillItemScore) == 0x38, "ActivityParkourAIConfigRow.SkillItemScore offset mismatch");
static_assert(offsetof(ActivityParkourAIConfigRow, SwitchRoadScore) == 0x3C, "ActivityParkourAIConfigRow.SwitchRoadScore offset mismatch");
static_assert(offsetof(ActivityParkourAIConfigRow, LocalPlayerScore) == 0x40, "ActivityParkourAIConfigRow.LocalPlayerScore offset mismatch");
static_assert(offsetof(ActivityParkourAIConfigRow, ID) == 0x44, "ActivityParkourAIConfigRow.ID offset mismatch");
static_assert(offsetof(ActivityParkourAIConfigRow, LeavePlayerScore) == 0x48, "ActivityParkourAIConfigRow.LeavePlayerScore offset mismatch");
static_assert(offsetof(ActivityParkourAIConfigRow, ObstacleScore) == 0x4C, "ActivityParkourAIConfigRow.ObstacleScore offset mismatch");
static_assert(offsetof(ActivityParkourAIConfigRow, SpeedItemScore) == 0x50, "ActivityParkourAIConfigRow.SpeedItemScore offset mismatch");
static_assert(offsetof(ActivityParkourAIConfigRow, ActionIntervalTime) == 0x54, "ActivityParkourAIConfigRow.ActionIntervalTime offset mismatch");
static_assert(offsetof(ActivityParkourAIConfigRow, AIPlayerScore) == 0x58, "ActivityParkourAIConfigRow.AIPlayerScore offset mismatch");
static_assert(offsetof(ActivityParkourAIConfigRow, CalcStepCnt) == 0x5C, "ActivityParkourAIConfigRow.CalcStepCnt offset mismatch");
static_assert(offsetof(ActivityParkourAIConfigRow, SlowDownRegionScore) == 0x60, "ActivityParkourAIConfigRow.SlowDownRegionScore offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
