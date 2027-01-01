#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelPedestrianV2IntersectionInfo.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCHENLINGTRIBEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8B1850)
#define RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCHENLINGTRIBEINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8B17B0)
#define RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCHENLINGTRIBEINFO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8B18D0)

namespace RPG::GameCore {
namespace offsets {
struct LevelPedestrianV2IntersectionChenLingTribeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18095u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaxMemberCount = 0x50u;
    static constexpr ::std::size_t kField_MemberEmitSpeed = 0x54u;
    static constexpr ::std::size_t kField_SlotRadius = 0x58u;
    static constexpr ::std::size_t kField_EnterRoadEntries = 0x60u;
    static constexpr ::std::size_t kField_ExitRoadEntries = 0x68u;
    static constexpr ::std::size_t kField_OverrideExitTriggerRadius = 0x70u;
    static constexpr ::std::size_t kField_ExitTriggerAnim = 0x78u;
    static constexpr ::std::size_t kField_ExitSpeedRatio = 0x80u;
    static constexpr ::std::size_t kField_RandomAutoLeaveRange = 0x84u;
    static constexpr ::std::size_t kField_AllowMemberActivity = 0x8Cu;
    static constexpr ::std::size_t kField_DropPercent = 0x90u;
    static constexpr ::std::size_t kField_DropPoints = 0x98u;
    static constexpr ::std::size_t kField_ChenLingStackGroupCollectionConfigPath = 0xA0u;
    static constexpr ::std::size_t kField_ChenLingStackGroupUniqueNames = 0xA8u;
    static constexpr ::std::size_t kField_ChenLingStackGroupWeight = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8B1850u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8B17B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8B18D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelPedestrianV2IntersectionChenLingTribeInfo_TypeDefinitionIndex = 18095u;
#pragma pack(push, 1)
class LevelPedestrianV2IntersectionChenLingTribeInfo : public ::RPG::GameCore::LevelPedestrianV2IntersectionInfo {
public:
    ::System::UInt32 MaxMemberCount; // 0x50
    ::System::UInt32 MemberEmitSpeed; // 0x54
    ::System::Single SlotRadius; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::Il2CppArray<::RPG::GameCore::LevelPedestrianV2RoadEntryInfo*>* EnterRoadEntries; // 0x60
    ::Il2CppArray<::RPG::GameCore::LevelPedestrianV2RoadEntryInfo*>* ExitRoadEntries; // 0x68
    ::System::Single OverrideExitTriggerRadius; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::System::String* ExitTriggerAnim; // 0x78
    ::System::Single ExitSpeedRatio; // 0x80
    ::RPG::MVector2 RandomAutoLeaveRange; // 0x84
    ::System::Boolean AllowMemberActivity; // 0x8C
    ::std::uint8_t _pad_0x8D[0x3];
    ::System::Single DropPercent; // 0x90
    ::std::uint8_t _pad_0x94[0x4];
    ::Il2CppArray<::RPG::GameCore::LevelPedestrianV2IntersectionChenLingTribeDropPointInfo*>* DropPoints; // 0x98
    ::System::String* ChenLingStackGroupCollectionConfigPath; // 0xA0
    ::Il2CppArray<::System::String*>* ChenLingStackGroupUniqueNames; // 0xA8
    ::System::Single ChenLingStackGroupWeight; // 0xB0
    ::std::uint8_t _tail_pad_0xB4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8B1850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCHENLINGTRIBEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCHENLINGTRIBEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingTribeInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8B17B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingTribeInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCHENLINGTRIBEINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingTribeInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCHENLINGTRIBEINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingTribeInfo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8B18D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingTribeInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCHENLINGTRIBEINFO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingTribeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCHENLINGTRIBEINFO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelPedestrianV2IntersectionChenLingTribeInfo) == 0xB8, "LevelPedestrianV2IntersectionChenLingTribeInfo size mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionChenLingTribeInfo, MaxMemberCount) == 0x50, "LevelPedestrianV2IntersectionChenLingTribeInfo.MaxMemberCount offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionChenLingTribeInfo, MemberEmitSpeed) == 0x54, "LevelPedestrianV2IntersectionChenLingTribeInfo.MemberEmitSpeed offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionChenLingTribeInfo, SlotRadius) == 0x58, "LevelPedestrianV2IntersectionChenLingTribeInfo.SlotRadius offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionChenLingTribeInfo, EnterRoadEntries) == 0x60, "LevelPedestrianV2IntersectionChenLingTribeInfo.EnterRoadEntries offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionChenLingTribeInfo, ExitRoadEntries) == 0x68, "LevelPedestrianV2IntersectionChenLingTribeInfo.ExitRoadEntries offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionChenLingTribeInfo, OverrideExitTriggerRadius) == 0x70, "LevelPedestrianV2IntersectionChenLingTribeInfo.OverrideExitTriggerRadius offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionChenLingTribeInfo, ExitTriggerAnim) == 0x78, "LevelPedestrianV2IntersectionChenLingTribeInfo.ExitTriggerAnim offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionChenLingTribeInfo, ExitSpeedRatio) == 0x80, "LevelPedestrianV2IntersectionChenLingTribeInfo.ExitSpeedRatio offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionChenLingTribeInfo, RandomAutoLeaveRange) == 0x84, "LevelPedestrianV2IntersectionChenLingTribeInfo.RandomAutoLeaveRange offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionChenLingTribeInfo, AllowMemberActivity) == 0x8C, "LevelPedestrianV2IntersectionChenLingTribeInfo.AllowMemberActivity offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionChenLingTribeInfo, DropPercent) == 0x90, "LevelPedestrianV2IntersectionChenLingTribeInfo.DropPercent offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionChenLingTribeInfo, DropPoints) == 0x98, "LevelPedestrianV2IntersectionChenLingTribeInfo.DropPoints offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionChenLingTribeInfo, ChenLingStackGroupCollectionConfigPath) == 0xA0, "LevelPedestrianV2IntersectionChenLingTribeInfo.ChenLingStackGroupCollectionConfigPath offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionChenLingTribeInfo, ChenLingStackGroupUniqueNames) == 0xA8, "LevelPedestrianV2IntersectionChenLingTribeInfo.ChenLingStackGroupUniqueNames offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionChenLingTribeInfo, ChenLingStackGroupWeight) == 0xB0, "LevelPedestrianV2IntersectionChenLingTribeInfo.ChenLingStackGroupWeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
