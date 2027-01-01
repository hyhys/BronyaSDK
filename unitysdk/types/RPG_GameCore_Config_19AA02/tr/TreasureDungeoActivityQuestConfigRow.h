#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TREASUREDUNGEOACTIVITYQUESTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCFADD0)
#define RPG_GAMECORE_TREASUREDUNGEOACTIVITYQUESTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCFA6B0)

namespace RPG::GameCore {
namespace offsets {
struct TreasureDungeoActivityQuestConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12972u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_QuestList = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_DungeonGroupID = 0x1Cu;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCFADD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCFA6B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TreasureDungeoActivityQuestConfigRow_TypeDefinitionIndex = 12972u;
#pragma pack(push, 1)
class TreasureDungeoActivityQuestConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* QuestList; // 0x10
    ::System::UInt32 ID; // 0x18
    ::System::UInt32 DungeonGroupID; // 0x1C
    ::RPG::Client::TextID Name; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCFADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TREASUREDUNGEOACTIVITYQUESTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TREASUREDUNGEOACTIVITYQUESTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TreasureDungeoActivityQuestConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCFA6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TreasureDungeoActivityQuestConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TREASUREDUNGEOACTIVITYQUESTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TreasureDungeoActivityQuestConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TREASUREDUNGEOACTIVITYQUESTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TreasureDungeoActivityQuestConfigRow) == 0x30, "TreasureDungeoActivityQuestConfigRow size mismatch");
static_assert(offsetof(TreasureDungeoActivityQuestConfigRow, QuestList) == 0x10, "TreasureDungeoActivityQuestConfigRow.QuestList offset mismatch");
static_assert(offsetof(TreasureDungeoActivityQuestConfigRow, ID) == 0x18, "TreasureDungeoActivityQuestConfigRow.ID offset mismatch");
static_assert(offsetof(TreasureDungeoActivityQuestConfigRow, DungeonGroupID) == 0x1C, "TreasureDungeoActivityQuestConfigRow.DungeonGroupID offset mismatch");
static_assert(offsetof(TreasureDungeoActivityQuestConfigRow, Name) == 0x20, "TreasureDungeoActivityQuestConfigRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
