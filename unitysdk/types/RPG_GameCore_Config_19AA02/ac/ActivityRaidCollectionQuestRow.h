#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYRAIDCOLLECTIONQUESTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F423CA0)
#define RPG_GAMECORE_ACTIVITYRAIDCOLLECTIONQUESTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F423600)

namespace RPG::GameCore {
namespace offsets {
struct ActivityRaidCollectionQuestRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12748u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_QuestList = 0x10u;
    static constexpr ::std::size_t kField_QuestTabName = 0x18u;
    static constexpr ::std::size_t kField_QuestTabID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F423CA0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F423600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityRaidCollectionQuestRow_TypeDefinitionIndex = 12748u;
#pragma pack(push, 1)
class ActivityRaidCollectionQuestRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* QuestList; // 0x10
    ::RPG::Client::TextID QuestTabName; // 0x18
    ::System::UInt32 QuestTabID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F423CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYRAIDCOLLECTIONQUESTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYRAIDCOLLECTIONQUESTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityRaidCollectionQuestRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F423600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityRaidCollectionQuestRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYRAIDCOLLECTIONQUESTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityRaidCollectionQuestRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYRAIDCOLLECTIONQUESTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityRaidCollectionQuestRow) == 0x30, "ActivityRaidCollectionQuestRow size mismatch");
static_assert(offsetof(ActivityRaidCollectionQuestRow, QuestList) == 0x10, "ActivityRaidCollectionQuestRow.QuestList offset mismatch");
static_assert(offsetof(ActivityRaidCollectionQuestRow, QuestTabName) == 0x18, "ActivityRaidCollectionQuestRow.QuestTabName offset mismatch");
static_assert(offsetof(ActivityRaidCollectionQuestRow, QuestTabID) == 0x28, "ActivityRaidCollectionQuestRow.QuestTabID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
