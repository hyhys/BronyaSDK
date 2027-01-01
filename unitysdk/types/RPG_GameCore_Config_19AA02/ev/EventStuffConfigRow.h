#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_EVENTSTUFFCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F724D20)
#define RPG_GAMECORE_EVENTSTUFFCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7245E0)

namespace RPG::GameCore {
namespace offsets {
struct EventStuffConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14760u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MissionStartString = 0x10u;
    static constexpr ::std::size_t kField_StuffID = 0x18u;
    static constexpr ::std::size_t kField_MissionID = 0x1Cu;
    static constexpr ::std::size_t kField_EventContentTextID = 0x20u;
    static constexpr ::std::size_t kField_ForceComplete = 0x30u;
    static constexpr ::std::size_t kField_EventStuffID = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F724D20u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7245E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventStuffConfigRow_TypeDefinitionIndex = 14760u;
#pragma pack(push, 1)
class EventStuffConfigRow : public ::Il2CppObject {
public:
    ::System::String* MissionStartString; // 0x10
    ::System::UInt32 StuffID; // 0x18
    ::System::UInt32 MissionID; // 0x1C
    ::RPG::Client::TextID EventContentTextID; // 0x20
    ::System::Boolean ForceComplete; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::UInt32 EventStuffID; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F724D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVENTSTUFFCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVENTSTUFFCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EventStuffConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7245E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::EventStuffConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVENTSTUFFCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EventStuffConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVENTSTUFFCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventStuffConfigRow) == 0x38, "EventStuffConfigRow size mismatch");
static_assert(offsetof(EventStuffConfigRow, MissionStartString) == 0x10, "EventStuffConfigRow.MissionStartString offset mismatch");
static_assert(offsetof(EventStuffConfigRow, StuffID) == 0x18, "EventStuffConfigRow.StuffID offset mismatch");
static_assert(offsetof(EventStuffConfigRow, MissionID) == 0x1C, "EventStuffConfigRow.MissionID offset mismatch");
static_assert(offsetof(EventStuffConfigRow, EventContentTextID) == 0x20, "EventStuffConfigRow.EventContentTextID offset mismatch");
static_assert(offsetof(EventStuffConfigRow, ForceComplete) == 0x30, "EventStuffConfigRow.ForceComplete offset mismatch");
static_assert(offsetof(EventStuffConfigRow, EventStuffID) == 0x34, "EventStuffConfigRow.EventStuffID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
