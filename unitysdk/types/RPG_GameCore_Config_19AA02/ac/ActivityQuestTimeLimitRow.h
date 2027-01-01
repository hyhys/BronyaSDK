#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActivityQuestUITYPE.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYQUESTTIMELIMITROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F41F940)
#define RPG_GAMECORE_ACTIVITYQUESTTIMELIMITROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F41F0F0)

namespace RPG::GameCore {
namespace offsets {
struct ActivityQuestTimeLimitRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12734u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FigurePath = 0x10u;
    static constexpr ::std::size_t kField_QuestList = 0x18u;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::size_t kField_Desc = 0x30u;
    static constexpr ::std::size_t kField_EnName = 0x40u;
    static constexpr ::std::size_t kField_QuestTimeLimitGroupID = 0x50u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x54u;
    static constexpr ::std::size_t kField_ActivityID = 0x58u;
    static constexpr ::std::size_t kField_UIPanelType = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F41F940u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F41F0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityQuestTimeLimitRow_TypeDefinitionIndex = 12734u;
#pragma pack(push, 1)
class ActivityQuestTimeLimitRow : public ::Il2CppObject {
public:
    ::System::String* FigurePath; // 0x10
    ::Il2CppArray<::System::UInt32>* QuestList; // 0x18
    ::RPG::Client::TextID Name; // 0x20
    ::RPG::Client::TextID Desc; // 0x30
    ::RPG::Client::TextID EnName; // 0x40
    ::System::UInt32 QuestTimeLimitGroupID; // 0x50
    ::System::UInt32 ActivityModuleID; // 0x54
    ::System::UInt32 ActivityID; // 0x58
    ::RPG::GameCore::ActivityQuestUITYPE UIPanelType; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F41F940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYQUESTTIMELIMITROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYQUESTTIMELIMITROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityQuestTimeLimitRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F41F0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityQuestTimeLimitRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYQUESTTIMELIMITROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityQuestTimeLimitRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYQUESTTIMELIMITROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityQuestTimeLimitRow) == 0x60, "ActivityQuestTimeLimitRow size mismatch");
static_assert(offsetof(ActivityQuestTimeLimitRow, FigurePath) == 0x10, "ActivityQuestTimeLimitRow.FigurePath offset mismatch");
static_assert(offsetof(ActivityQuestTimeLimitRow, QuestList) == 0x18, "ActivityQuestTimeLimitRow.QuestList offset mismatch");
static_assert(offsetof(ActivityQuestTimeLimitRow, Name) == 0x20, "ActivityQuestTimeLimitRow.Name offset mismatch");
static_assert(offsetof(ActivityQuestTimeLimitRow, Desc) == 0x30, "ActivityQuestTimeLimitRow.Desc offset mismatch");
static_assert(offsetof(ActivityQuestTimeLimitRow, EnName) == 0x40, "ActivityQuestTimeLimitRow.EnName offset mismatch");
static_assert(offsetof(ActivityQuestTimeLimitRow, QuestTimeLimitGroupID) == 0x50, "ActivityQuestTimeLimitRow.QuestTimeLimitGroupID offset mismatch");
static_assert(offsetof(ActivityQuestTimeLimitRow, ActivityModuleID) == 0x54, "ActivityQuestTimeLimitRow.ActivityModuleID offset mismatch");
static_assert(offsetof(ActivityQuestTimeLimitRow, ActivityID) == 0x58, "ActivityQuestTimeLimitRow.ActivityID offset mismatch");
static_assert(offsetof(ActivityQuestTimeLimitRow, UIPanelType) == 0x5C, "ActivityQuestTimeLimitRow.UIPanelType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
