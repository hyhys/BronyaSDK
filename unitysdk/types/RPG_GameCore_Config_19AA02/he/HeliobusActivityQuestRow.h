#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_HELIOBUSACTIVITYQUESTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8478D0)
#define RPG_GAMECORE_HELIOBUSACTIVITYQUESTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8471C0)

namespace RPG::GameCore {
namespace offsets {
struct HeliobusActivityQuestRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14282u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_QuestList = 0x10u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x18u;
    static constexpr ::std::size_t kField_TypeGroupID = 0x1Cu;
    static constexpr ::std::size_t kField_QuestTabName = 0x20u;
    static constexpr ::std::size_t kField_QuestTabID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8478D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8471C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeliobusActivityQuestRow_TypeDefinitionIndex = 14282u;
#pragma pack(push, 1)
class HeliobusActivityQuestRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* QuestList; // 0x10
    ::System::UInt32 ActivityModuleID; // 0x18
    ::System::UInt32 TypeGroupID; // 0x1C
    ::RPG::Client::TextID QuestTabName; // 0x20
    ::System::UInt32 QuestTabID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8478D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HELIOBUSACTIVITYQUESTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HELIOBUSACTIVITYQUESTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeliobusActivityQuestRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8471C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::HeliobusActivityQuestRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HELIOBUSACTIVITYQUESTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeliobusActivityQuestRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HELIOBUSACTIVITYQUESTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeliobusActivityQuestRow) == 0x38, "HeliobusActivityQuestRow size mismatch");
static_assert(offsetof(HeliobusActivityQuestRow, QuestList) == 0x10, "HeliobusActivityQuestRow.QuestList offset mismatch");
static_assert(offsetof(HeliobusActivityQuestRow, ActivityModuleID) == 0x18, "HeliobusActivityQuestRow.ActivityModuleID offset mismatch");
static_assert(offsetof(HeliobusActivityQuestRow, TypeGroupID) == 0x1C, "HeliobusActivityQuestRow.TypeGroupID offset mismatch");
static_assert(offsetof(HeliobusActivityQuestRow, QuestTabName) == 0x20, "HeliobusActivityQuestRow.QuestTabName offset mismatch");
static_assert(offsetof(HeliobusActivityQuestRow, QuestTabID) == 0x30, "HeliobusActivityQuestRow.QuestTabID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
