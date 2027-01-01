#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_DOCUMENTARYPHASEQUESTPANELROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6EBC30)
#define RPG_GAMECORE_DOCUMENTARYPHASEQUESTPANELROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6EB970)

namespace RPG::GameCore {
namespace offsets {
struct DocumentaryPhaseQuestPanelRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11600u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_QuestList = 0x10u;
    static constexpr ::std::size_t kField_PanelDesc = 0x18u;
    static constexpr ::std::size_t kField_NextPhase = 0x28u;
    static constexpr ::std::size_t kField_ExtraQuest = 0x2Cu;
    static constexpr ::std::size_t kField_PanelTitle = 0x30u;
    static constexpr ::std::size_t kField_PhaseID = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6EBC30u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6EB970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DocumentaryPhaseQuestPanelRow_TypeDefinitionIndex = 11600u;
#pragma pack(push, 1)
class DocumentaryPhaseQuestPanelRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* QuestList; // 0x10
    ::RPG::Client::TextID PanelDesc; // 0x18
    ::System::UInt32 NextPhase; // 0x28
    ::System::UInt32 ExtraQuest; // 0x2C
    ::RPG::Client::TextID PanelTitle; // 0x30
    ::System::UInt32 PhaseID; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6EBC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DOCUMENTARYPHASEQUESTPANELROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DOCUMENTARYPHASEQUESTPANELROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DocumentaryPhaseQuestPanelRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6EB970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DocumentaryPhaseQuestPanelRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DOCUMENTARYPHASEQUESTPANELROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DocumentaryPhaseQuestPanelRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DOCUMENTARYPHASEQUESTPANELROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DocumentaryPhaseQuestPanelRow) == 0x48, "DocumentaryPhaseQuestPanelRow size mismatch");
static_assert(offsetof(DocumentaryPhaseQuestPanelRow, QuestList) == 0x10, "DocumentaryPhaseQuestPanelRow.QuestList offset mismatch");
static_assert(offsetof(DocumentaryPhaseQuestPanelRow, PanelDesc) == 0x18, "DocumentaryPhaseQuestPanelRow.PanelDesc offset mismatch");
static_assert(offsetof(DocumentaryPhaseQuestPanelRow, NextPhase) == 0x28, "DocumentaryPhaseQuestPanelRow.NextPhase offset mismatch");
static_assert(offsetof(DocumentaryPhaseQuestPanelRow, ExtraQuest) == 0x2C, "DocumentaryPhaseQuestPanelRow.ExtraQuest offset mismatch");
static_assert(offsetof(DocumentaryPhaseQuestPanelRow, PanelTitle) == 0x30, "DocumentaryPhaseQuestPanelRow.PanelTitle offset mismatch");
static_assert(offsetof(DocumentaryPhaseQuestPanelRow, PhaseID) == 0x40, "DocumentaryPhaseQuestPanelRow.PhaseID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
