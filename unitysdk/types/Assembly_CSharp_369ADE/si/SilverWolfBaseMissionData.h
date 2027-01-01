#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SILVERWOLFBASEMISSIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF4E8930)
#define RPG_CLIENT_SILVERWOLFBASEMISSIONDATA_GET_GOTOID_OFFSET UNITYSDK_OFFSET(0xF4E8520)
#define RPG_CLIENT_SILVERWOLFBASEMISSIONDATA_GET_QUESTFINISH_OFFSET UNITYSDK_OFFSET(0xF4E85A0)
#define RPG_CLIENT_SILVERWOLFBASEMISSIONDATA_GET_QUESTCLOSE_OFFSET UNITYSDK_OFFSET(0xF4E8650)
#define RPG_CLIENT_SILVERWOLFBASEMISSIONDATA_GET_HASREWARDAVAIL_OFFSET UNITYSDK_OFFSET(0xF4E8760)
#define RPG_CLIENT_SILVERWOLFBASEMISSIONDATA_GET_UNLOCKMISSIONFINISH_OFFSET UNITYSDK_OFFSET(0xF4E8870)

namespace RPG::Client {
namespace offsets {
struct SilverWolfBaseMissionData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71106u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_QuestIDs = 0x10u;
    static constexpr ::std::size_t kField_FinalQuestID = 0x18u;
    static constexpr ::std::size_t kField_MissionID = 0x1Cu;
    static constexpr ::std::size_t kField_MappingInfoID = 0x20u;
    static constexpr ::std::size_t kField_UnlockMission = 0x24u;
    static constexpr ::std::size_t kField_EntranceID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4E8930u;
    static constexpr ::std::uintptr_t kRva_get_GotoID = 0xF4E8520u;
    static constexpr ::std::uintptr_t kRva_get_QuestFinish = 0xF4E85A0u;
    static constexpr ::std::uintptr_t kRva_get_QuestClose = 0xF4E8650u;
    static constexpr ::std::uintptr_t kRva_get_HasRewardAvail = 0xF4E8760u;
    static constexpr ::std::uintptr_t kRva_get_UnlockMissionFinish = 0xF4E8870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SilverWolfBaseMissionData_TypeDefinitionIndex = 71106u;
#pragma pack(push, 1)
class SilverWolfBaseMissionData : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* QuestIDs; // 0x10
    ::System::UInt32 FinalQuestID; // 0x18
    ::System::UInt32 MissionID; // 0x1C
    ::System::UInt32 MappingInfoID; // 0x20
    ::System::UInt32 UnlockMission; // 0x24
    ::System::UInt32 EntranceID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4E8930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFBASEMISSIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFBASEMISSIONDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GotoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GotoID { static constexpr ::std::uintptr_t rva = 0xF4E8520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GotoID"; using Fn = Fn_get_GotoID; };
    ::System::UInt32 get_GotoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFBASEMISSIONDATA_GET_GOTOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFBASEMISSIONDATA_GET_GOTOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QuestFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestFinish { static constexpr ::std::uintptr_t rva = 0xF4E85A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestFinish"; using Fn = Fn_get_QuestFinish; };
    ::System::Boolean get_QuestFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFBASEMISSIONDATA_GET_QUESTFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFBASEMISSIONDATA_GET_QUESTFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QuestClose = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestClose { static constexpr ::std::uintptr_t rva = 0xF4E8650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestClose"; using Fn = Fn_get_QuestClose; };
    ::System::Boolean get_QuestClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFBASEMISSIONDATA_GET_QUESTCLOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFBASEMISSIONDATA_GET_QUESTCLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasRewardAvail = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRewardAvail { static constexpr ::std::uintptr_t rva = 0xF4E8760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasRewardAvail"; using Fn = Fn_get_HasRewardAvail; };
    ::System::Boolean get_HasRewardAvail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFBASEMISSIONDATA_GET_HASREWARDAVAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFBASEMISSIONDATA_GET_HASREWARDAVAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockMissionFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockMissionFinish { static constexpr ::std::uintptr_t rva = 0xF4E8870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockMissionFinish"; using Fn = Fn_get_UnlockMissionFinish; };
    ::System::Boolean get_UnlockMissionFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFBASEMISSIONDATA_GET_UNLOCKMISSIONFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFBASEMISSIONDATA_GET_UNLOCKMISSIONFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SilverWolfBaseMissionData) == 0x30, "SilverWolfBaseMissionData size mismatch");
static_assert(offsetof(SilverWolfBaseMissionData, QuestIDs) == 0x10, "SilverWolfBaseMissionData.QuestIDs offset mismatch");
static_assert(offsetof(SilverWolfBaseMissionData, FinalQuestID) == 0x18, "SilverWolfBaseMissionData.FinalQuestID offset mismatch");
static_assert(offsetof(SilverWolfBaseMissionData, MissionID) == 0x1C, "SilverWolfBaseMissionData.MissionID offset mismatch");
static_assert(offsetof(SilverWolfBaseMissionData, MappingInfoID) == 0x20, "SilverWolfBaseMissionData.MappingInfoID offset mismatch");
static_assert(offsetof(SilverWolfBaseMissionData, UnlockMission) == 0x24, "SilverWolfBaseMissionData.UnlockMission offset mismatch");
static_assert(offsetof(SilverWolfBaseMissionData, EntranceID) == 0x28, "SilverWolfBaseMissionData.EntranceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
