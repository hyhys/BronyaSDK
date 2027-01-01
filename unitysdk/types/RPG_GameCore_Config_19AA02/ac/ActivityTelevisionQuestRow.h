#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYTELEVISIONQUESTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F42D630)
#define RPG_GAMECORE_ACTIVITYTELEVISIONQUESTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F42CF40)

namespace RPG::GameCore {
namespace offsets {
struct ActivityTelevisionQuestRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12938u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_QuestIDList = 0x10u;
    static constexpr ::std::size_t kField_QuestGroupID = 0x18u;
    static constexpr ::std::size_t kField_OriginalTabName = 0x20u;
    static constexpr ::std::size_t kField_TabName = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F42D630u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F42CF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityTelevisionQuestRow_TypeDefinitionIndex = 12938u;
#pragma pack(push, 1)
class ActivityTelevisionQuestRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* QuestIDList; // 0x10
    ::System::UInt32 QuestGroupID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID OriginalTabName; // 0x20
    ::RPG::Client::TextID TabName; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F42D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYTELEVISIONQUESTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYTELEVISIONQUESTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityTelevisionQuestRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F42CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityTelevisionQuestRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYTELEVISIONQUESTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityTelevisionQuestRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYTELEVISIONQUESTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityTelevisionQuestRow) == 0x40, "ActivityTelevisionQuestRow size mismatch");
static_assert(offsetof(ActivityTelevisionQuestRow, QuestIDList) == 0x10, "ActivityTelevisionQuestRow.QuestIDList offset mismatch");
static_assert(offsetof(ActivityTelevisionQuestRow, QuestGroupID) == 0x18, "ActivityTelevisionQuestRow.QuestGroupID offset mismatch");
static_assert(offsetof(ActivityTelevisionQuestRow, OriginalTabName) == 0x20, "ActivityTelevisionQuestRow.OriginalTabName offset mismatch");
static_assert(offsetof(ActivityTelevisionQuestRow, TabName) == 0x30, "ActivityTelevisionQuestRow.TabName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
