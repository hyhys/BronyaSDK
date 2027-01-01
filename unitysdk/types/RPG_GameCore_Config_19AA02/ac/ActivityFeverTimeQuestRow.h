#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYFEVERTIMEQUESTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4099E0)
#define RPG_GAMECORE_ACTIVITYFEVERTIMEQUESTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F409380)

namespace RPG::GameCore {
namespace offsets {
struct ActivityFeverTimeQuestRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12003u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_QuestIDList = 0x10u;
    static constexpr ::std::size_t kField_TabName = 0x18u;
    static constexpr ::std::size_t kField_QuestGroupID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4099E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F409380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityFeverTimeQuestRow_TypeDefinitionIndex = 12003u;
#pragma pack(push, 1)
class ActivityFeverTimeQuestRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* QuestIDList; // 0x10
    ::RPG::Client::TextID TabName; // 0x18
    ::System::UInt32 QuestGroupID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4099E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYFEVERTIMEQUESTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYFEVERTIMEQUESTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityFeverTimeQuestRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F409380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityFeverTimeQuestRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYFEVERTIMEQUESTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityFeverTimeQuestRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYFEVERTIMEQUESTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityFeverTimeQuestRow) == 0x30, "ActivityFeverTimeQuestRow size mismatch");
static_assert(offsetof(ActivityFeverTimeQuestRow, QuestIDList) == 0x10, "ActivityFeverTimeQuestRow.QuestIDList offset mismatch");
static_assert(offsetof(ActivityFeverTimeQuestRow, TabName) == 0x18, "ActivityFeverTimeQuestRow.TabName offset mismatch");
static_assert(offsetof(ActivityFeverTimeQuestRow, QuestGroupID) == 0x28, "ActivityFeverTimeQuestRow.QuestGroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
