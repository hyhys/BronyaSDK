#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mu/MuseumRandomEventType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MUSEUMRANDOMEVENTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F98D0E0)
#define RPG_GAMECORE_MUSEUMRANDOMEVENTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F98C9A0)

namespace RPG::GameCore {
namespace offsets {
struct MuseumRandomEventConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14769u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EventTypeParameter = 0x10u;
    static constexpr ::std::size_t kField_TriggerTypeParameter = 0x18u;
    static constexpr ::std::size_t kField_EventTitle = 0x20u;
    static constexpr ::std::size_t kField_Event = 0x30u;
    static constexpr ::std::size_t kField_RandomEventID = 0x40u;
    static constexpr ::std::size_t kField_EventType = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F98D0E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F98C9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MuseumRandomEventConfigRow_TypeDefinitionIndex = 14769u;
#pragma pack(push, 1)
class MuseumRandomEventConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* EventTypeParameter; // 0x10
    ::Il2CppArray<::System::UInt32>* TriggerTypeParameter; // 0x18
    ::RPG::Client::TextID EventTitle; // 0x20
    ::RPG::Client::TextID Event; // 0x30
    ::System::UInt32 RandomEventID; // 0x40
    ::RPG::GameCore::MuseumRandomEventType EventType; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F98D0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSEUMRANDOMEVENTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSEUMRANDOMEVENTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MuseumRandomEventConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F98C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MuseumRandomEventConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSEUMRANDOMEVENTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MuseumRandomEventConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSEUMRANDOMEVENTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MuseumRandomEventConfigRow) == 0x48, "MuseumRandomEventConfigRow size mismatch");
static_assert(offsetof(MuseumRandomEventConfigRow, EventTypeParameter) == 0x10, "MuseumRandomEventConfigRow.EventTypeParameter offset mismatch");
static_assert(offsetof(MuseumRandomEventConfigRow, TriggerTypeParameter) == 0x18, "MuseumRandomEventConfigRow.TriggerTypeParameter offset mismatch");
static_assert(offsetof(MuseumRandomEventConfigRow, EventTitle) == 0x20, "MuseumRandomEventConfigRow.EventTitle offset mismatch");
static_assert(offsetof(MuseumRandomEventConfigRow, Event) == 0x30, "MuseumRandomEventConfigRow.Event offset mismatch");
static_assert(offsetof(MuseumRandomEventConfigRow, RandomEventID) == 0x40, "MuseumRandomEventConfigRow.RandomEventID offset mismatch");
static_assert(offsetof(MuseumRandomEventConfigRow, EventType) == 0x44, "MuseumRandomEventConfigRow.EventType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
