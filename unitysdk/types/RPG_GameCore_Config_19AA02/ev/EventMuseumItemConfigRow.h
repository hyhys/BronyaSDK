#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_EVENTMUSEUMITEMCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F723DA0)
#define RPG_GAMECORE_EVENTMUSEUMITEMCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F723600)

namespace RPG::GameCore {
namespace offsets {
struct EventMuseumItemConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14758u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MissionStartString = 0x10u;
    static constexpr ::std::size_t kField_MissionID = 0x18u;
    static constexpr ::std::size_t kField_EventMuseumItemID = 0x1Cu;
    static constexpr ::std::size_t kField_EventContentTextID = 0x20u;
    static constexpr ::std::size_t kField_ForceComplete = 0x30u;
    static constexpr ::std::size_t kField_IsTargetReward = 0x31u;
    static constexpr ::std::size_t kField_MuseumItemID = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F723DA0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F723600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventMuseumItemConfigRow_TypeDefinitionIndex = 14758u;
#pragma pack(push, 1)
class EventMuseumItemConfigRow : public ::Il2CppObject {
public:
    ::System::String* MissionStartString; // 0x10
    ::System::UInt32 MissionID; // 0x18
    ::System::UInt32 EventMuseumItemID; // 0x1C
    ::RPG::Client::TextID EventContentTextID; // 0x20
    ::System::Boolean ForceComplete; // 0x30
    ::System::Boolean IsTargetReward; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::UInt32 MuseumItemID; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F723DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVENTMUSEUMITEMCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVENTMUSEUMITEMCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EventMuseumItemConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F723600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::EventMuseumItemConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVENTMUSEUMITEMCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EventMuseumItemConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVENTMUSEUMITEMCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventMuseumItemConfigRow) == 0x38, "EventMuseumItemConfigRow size mismatch");
static_assert(offsetof(EventMuseumItemConfigRow, MissionStartString) == 0x10, "EventMuseumItemConfigRow.MissionStartString offset mismatch");
static_assert(offsetof(EventMuseumItemConfigRow, MissionID) == 0x18, "EventMuseumItemConfigRow.MissionID offset mismatch");
static_assert(offsetof(EventMuseumItemConfigRow, EventMuseumItemID) == 0x1C, "EventMuseumItemConfigRow.EventMuseumItemID offset mismatch");
static_assert(offsetof(EventMuseumItemConfigRow, EventContentTextID) == 0x20, "EventMuseumItemConfigRow.EventContentTextID offset mismatch");
static_assert(offsetof(EventMuseumItemConfigRow, ForceComplete) == 0x30, "EventMuseumItemConfigRow.ForceComplete offset mismatch");
static_assert(offsetof(EventMuseumItemConfigRow, IsTargetReward) == 0x31, "EventMuseumItemConfigRow.IsTargetReward offset mismatch");
static_assert(offsetof(EventMuseumItemConfigRow, MuseumItemID) == 0x34, "EventMuseumItemConfigRow.MuseumItemID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
