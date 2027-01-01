#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVGAMEPLAYTRACKNPC_CTOR_OFFSET UNITYSDK_OFFSET(0x1F44A5F0)
#define RPG_GAMECORE_ADVGAMEPLAYTRACKNPC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F44A5B0)
#define RPG_GAMECORE_ADVGAMEPLAYTRACKNPC_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F44A6E0)

namespace RPG::GameCore {
namespace offsets {
struct AdvGameplayTrackNpc_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23236u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_HighLightNpc = 0x20u;
    static constexpr ::std::size_t kField_MaxPerceiveValue = 0x24u;
    static constexpr ::std::size_t kField_MaxAlertValue = 0x28u;
    static constexpr ::std::size_t kField_MaxTrackValue = 0x2Cu;
    static constexpr ::std::size_t kField_ZoneConfigs = 0x30u;
    static constexpr ::std::size_t kField_Visions = 0x38u;
    static constexpr ::std::size_t kField_CheckVisionPoints = 0x40u;
    static constexpr ::std::size_t kField_CheckVisionRadius = 0x48u;
    static constexpr ::std::size_t kField_PerceiveValueTriggers = 0x50u;
    static constexpr ::std::size_t kField_LeaveAlertTime = 0x58u;
    static constexpr ::std::size_t kField_FailAlertValue = 0x60u;
    static constexpr ::std::size_t kField_FailLoseTargetTime = 0x68u;
    static constexpr ::std::size_t kField_FoundFailString = 0x70u;
    static constexpr ::std::size_t kField_LoseTargetFailString = 0x78u;
    static constexpr ::std::size_t kField_StartTrackAIEvent = 0x80u;
    static constexpr ::std::size_t kField_ResetTrackAIEvent = 0x88u;
    static constexpr ::std::size_t kField_EndTrackAIEvent = 0x90u;
    static constexpr ::std::size_t kField_ShowDebugInfo = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F44A5F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F44A5B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F44A6E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvGameplayTrackNpc_TypeDefinitionIndex = 23236u;
#pragma pack(push, 1)
class AdvGameplayTrackNpc : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Boolean HighLightNpc; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single MaxPerceiveValue; // 0x24
    ::System::Single MaxAlertValue; // 0x28
    ::System::Single MaxTrackValue; // 0x2C
    ::Il2CppArray<::RPG::GameCore::TrackNpcZoneConfig*>* ZoneConfigs; // 0x30
    ::Il2CppArray<::System::String*>* Visions; // 0x38
    ::Il2CppArray<::System::String*>* CheckVisionPoints; // 0x40
    ::System::Single CheckVisionRadius; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::Il2CppArray<::RPG::GameCore::PerceiveValueTriggerConfig*>* PerceiveValueTriggers; // 0x50
    ::RPG::GameCore::DynamicFloat* LeaveAlertTime; // 0x58
    ::RPG::GameCore::DynamicFloat* FailAlertValue; // 0x60
    ::RPG::GameCore::DynamicFloat* FailLoseTargetTime; // 0x68
    ::RPG::GameCore::DynamicString* FoundFailString; // 0x70
    ::RPG::GameCore::DynamicString* LoseTargetFailString; // 0x78
    ::System::String* StartTrackAIEvent; // 0x80
    ::System::String* ResetTrackAIEvent; // 0x88
    ::System::String* EndTrackAIEvent; // 0x90
    ::System::Boolean ShowDebugInfo; // 0x98
    ::std::uint8_t _tail_pad_0x99[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F44A5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVGAMEPLAYTRACKNPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVGAMEPLAYTRACKNPC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvGameplayTrackNpc**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F44A5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvGameplayTrackNpc** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVGAMEPLAYTRACKNPC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvGameplayTrackNpc**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVGAMEPLAYTRACKNPC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvGameplayTrackNpc*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F44A6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvGameplayTrackNpc* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVGAMEPLAYTRACKNPC_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvGameplayTrackNpc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVGAMEPLAYTRACKNPC_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvGameplayTrackNpc) == 0xA0, "AdvGameplayTrackNpc size mismatch");
static_assert(offsetof(AdvGameplayTrackNpc, TargetType) == 0x18, "AdvGameplayTrackNpc.TargetType offset mismatch");
static_assert(offsetof(AdvGameplayTrackNpc, HighLightNpc) == 0x20, "AdvGameplayTrackNpc.HighLightNpc offset mismatch");
static_assert(offsetof(AdvGameplayTrackNpc, MaxPerceiveValue) == 0x24, "AdvGameplayTrackNpc.MaxPerceiveValue offset mismatch");
static_assert(offsetof(AdvGameplayTrackNpc, MaxAlertValue) == 0x28, "AdvGameplayTrackNpc.MaxAlertValue offset mismatch");
static_assert(offsetof(AdvGameplayTrackNpc, MaxTrackValue) == 0x2C, "AdvGameplayTrackNpc.MaxTrackValue offset mismatch");
static_assert(offsetof(AdvGameplayTrackNpc, ZoneConfigs) == 0x30, "AdvGameplayTrackNpc.ZoneConfigs offset mismatch");
static_assert(offsetof(AdvGameplayTrackNpc, Visions) == 0x38, "AdvGameplayTrackNpc.Visions offset mismatch");
static_assert(offsetof(AdvGameplayTrackNpc, CheckVisionPoints) == 0x40, "AdvGameplayTrackNpc.CheckVisionPoints offset mismatch");
static_assert(offsetof(AdvGameplayTrackNpc, CheckVisionRadius) == 0x48, "AdvGameplayTrackNpc.CheckVisionRadius offset mismatch");
static_assert(offsetof(AdvGameplayTrackNpc, PerceiveValueTriggers) == 0x50, "AdvGameplayTrackNpc.PerceiveValueTriggers offset mismatch");
static_assert(offsetof(AdvGameplayTrackNpc, LeaveAlertTime) == 0x58, "AdvGameplayTrackNpc.LeaveAlertTime offset mismatch");
static_assert(offsetof(AdvGameplayTrackNpc, FailAlertValue) == 0x60, "AdvGameplayTrackNpc.FailAlertValue offset mismatch");
static_assert(offsetof(AdvGameplayTrackNpc, FailLoseTargetTime) == 0x68, "AdvGameplayTrackNpc.FailLoseTargetTime offset mismatch");
static_assert(offsetof(AdvGameplayTrackNpc, FoundFailString) == 0x70, "AdvGameplayTrackNpc.FoundFailString offset mismatch");
static_assert(offsetof(AdvGameplayTrackNpc, LoseTargetFailString) == 0x78, "AdvGameplayTrackNpc.LoseTargetFailString offset mismatch");
static_assert(offsetof(AdvGameplayTrackNpc, StartTrackAIEvent) == 0x80, "AdvGameplayTrackNpc.StartTrackAIEvent offset mismatch");
static_assert(offsetof(AdvGameplayTrackNpc, ResetTrackAIEvent) == 0x88, "AdvGameplayTrackNpc.ResetTrackAIEvent offset mismatch");
static_assert(offsetof(AdvGameplayTrackNpc, EndTrackAIEvent) == 0x90, "AdvGameplayTrackNpc.EndTrackAIEvent offset mismatch");
static_assert(offsetof(AdvGameplayTrackNpc, ShowDebugInfo) == 0x98, "AdvGameplayTrackNpc.ShowDebugInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
