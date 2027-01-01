#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_DAILYMISSIONDATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6C1220)
#define RPG_GAMECORE_DAILYMISSIONDATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6C0B30)

namespace RPG::GameCore {
namespace offsets {
struct DailyMissionDataRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13557u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_DailyMissionType = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x1Cu;
    static constexpr ::std::size_t kField_QuestID = 0x20u;
    static constexpr ::std::size_t kField_UnlockMainMission = 0x24u;
    static constexpr ::std::size_t kField_GroupID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6C1220u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6C0B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DailyMissionDataRow_TypeDefinitionIndex = 13557u;
#pragma pack(push, 1)
class DailyMissionDataRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::System::UInt32 DailyMissionType; // 0x18
    ::System::UInt32 ID; // 0x1C
    ::System::UInt32 QuestID; // 0x20
    ::System::UInt32 UnlockMainMission; // 0x24
    ::System::UInt32 GroupID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6C1220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DAILYMISSIONDATAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DAILYMISSIONDATAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DailyMissionDataRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6C0B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DailyMissionDataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DAILYMISSIONDATAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DailyMissionDataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DAILYMISSIONDATAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DailyMissionDataRow) == 0x30, "DailyMissionDataRow size mismatch");
static_assert(offsetof(DailyMissionDataRow, IconPath) == 0x10, "DailyMissionDataRow.IconPath offset mismatch");
static_assert(offsetof(DailyMissionDataRow, DailyMissionType) == 0x18, "DailyMissionDataRow.DailyMissionType offset mismatch");
static_assert(offsetof(DailyMissionDataRow, ID) == 0x1C, "DailyMissionDataRow.ID offset mismatch");
static_assert(offsetof(DailyMissionDataRow, QuestID) == 0x20, "DailyMissionDataRow.QuestID offset mismatch");
static_assert(offsetof(DailyMissionDataRow, UnlockMainMission) == 0x24, "DailyMissionDataRow.UnlockMainMission offset mismatch");
static_assert(offsetof(DailyMissionDataRow, GroupID) == 0x28, "DailyMissionDataRow.GroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
