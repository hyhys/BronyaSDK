#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONACTIVITYPANELBRIDGE_ENTERQUESTREWARD_OFFSET UNITYSDK_OFFSET(0xDF30980)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONACTIVITYPANELBRIDGE_GETQUESTREWARDENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xDF30A20)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONACTIVITYPANELBRIDGE_ISACTIVITYINTIMELIMITSCHEDULE_OFFSET UNITYSDK_OFFSET(0xDF30AE0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonActivityPanelBridge_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86481u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EnterQuestReward = 0xDF30980u;
    static constexpr ::std::uintptr_t kRva_GetQuestRewardEndTimeStamp = 0xDF30A20u;
    static constexpr ::std::uintptr_t kRva_IsActivityInTimeLimitSchedule = 0xDF30AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonActivityPanelBridge_TypeDefinitionIndex = 86481u;
#pragma pack(push, 1)
class DiceyDungeonActivityPanelBridge : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EnterQuestReward = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EnterQuestReward { static constexpr ::std::uintptr_t rva = 0xDF30980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterQuestReward"; using Fn = Fn_EnterQuestReward; };
    static ::System::Void EnterQuestReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONACTIVITYPANELBRIDGE_ENTERQUESTREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONACTIVITYPANELBRIDGE_ENTERQUESTREWARD_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetQuestRewardEndTimeStamp = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetQuestRewardEndTimeStamp { static constexpr ::std::uintptr_t rva = 0xDF30A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuestRewardEndTimeStamp"; using Fn = Fn_GetQuestRewardEndTimeStamp; };
    static ::System::UInt32 GetQuestRewardEndTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONACTIVITYPANELBRIDGE_GETQUESTREWARDENDTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONACTIVITYPANELBRIDGE_GETQUESTREWARDENDTIMESTAMP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsActivityInTimeLimitSchedule = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsActivityInTimeLimitSchedule { static constexpr ::std::uintptr_t rva = 0xDF30AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsActivityInTimeLimitSchedule"; using Fn = Fn_IsActivityInTimeLimitSchedule; };
    static ::System::Boolean IsActivityInTimeLimitSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONACTIVITYPANELBRIDGE_ISACTIVITYINTIMELIMITSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONACTIVITYPANELBRIDGE_ISACTIVITYINTIMELIMITSCHEDULE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonActivityPanelBridge) == 0x10, "DiceyDungeonActivityPanelBridge size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
