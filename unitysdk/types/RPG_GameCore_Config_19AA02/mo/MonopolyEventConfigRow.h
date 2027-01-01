#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonopolyEventType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MONOPOLYEVENTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9634D0)
#define RPG_GAMECORE_MONOPOLYEVENTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F962BC0)

namespace RPG::GameCore {
namespace offsets {
struct MonopolyEventConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12457u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PicPath = 0x10u;
    static constexpr ::std::size_t kField_EventOptionIDList = 0x18u;
    static constexpr ::std::size_t kField_AutoTriggerEffectIDList = 0x20u;
    static constexpr ::std::size_t kField_EventName = 0x28u;
    static constexpr ::std::size_t kField_DiceNum = 0x38u;
    static constexpr ::std::size_t kField_IsSpecial = 0x3Cu;
    static constexpr ::std::size_t kField_Skippable = 0x3Du;
    static constexpr ::std::size_t kField_IsDataReport = 0x3Eu;
    static constexpr ::std::size_t kField_EventID = 0x40u;
    static constexpr ::std::size_t kField_Type = 0x44u;
    static constexpr ::std::size_t kField_EventContent = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9634D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F962BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyEventConfigRow_TypeDefinitionIndex = 12457u;
#pragma pack(push, 1)
class MonopolyEventConfigRow : public ::Il2CppObject {
public:
    ::System::String* PicPath; // 0x10
    ::Il2CppArray<::System::UInt32>* EventOptionIDList; // 0x18
    ::Il2CppArray<::System::UInt32>* AutoTriggerEffectIDList; // 0x20
    ::RPG::Client::TextID EventName; // 0x28
    ::System::UInt32 DiceNum; // 0x38
    ::System::Boolean IsSpecial; // 0x3C
    ::System::Boolean Skippable; // 0x3D
    ::System::Boolean IsDataReport; // 0x3E
    ::std::uint8_t _pad_0x3F[0x1];
    ::System::UInt32 EventID; // 0x40
    ::RPG::GameCore::MonopolyEventType Type; // 0x44
    ::RPG::Client::TextID EventContent; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9634D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYEVENTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYEVENTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyEventConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F962BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonopolyEventConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYEVENTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyEventConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYEVENTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyEventConfigRow) == 0x58, "MonopolyEventConfigRow size mismatch");
static_assert(offsetof(MonopolyEventConfigRow, PicPath) == 0x10, "MonopolyEventConfigRow.PicPath offset mismatch");
static_assert(offsetof(MonopolyEventConfigRow, EventOptionIDList) == 0x18, "MonopolyEventConfigRow.EventOptionIDList offset mismatch");
static_assert(offsetof(MonopolyEventConfigRow, AutoTriggerEffectIDList) == 0x20, "MonopolyEventConfigRow.AutoTriggerEffectIDList offset mismatch");
static_assert(offsetof(MonopolyEventConfigRow, EventName) == 0x28, "MonopolyEventConfigRow.EventName offset mismatch");
static_assert(offsetof(MonopolyEventConfigRow, DiceNum) == 0x38, "MonopolyEventConfigRow.DiceNum offset mismatch");
static_assert(offsetof(MonopolyEventConfigRow, IsSpecial) == 0x3C, "MonopolyEventConfigRow.IsSpecial offset mismatch");
static_assert(offsetof(MonopolyEventConfigRow, Skippable) == 0x3D, "MonopolyEventConfigRow.Skippable offset mismatch");
static_assert(offsetof(MonopolyEventConfigRow, IsDataReport) == 0x3E, "MonopolyEventConfigRow.IsDataReport offset mismatch");
static_assert(offsetof(MonopolyEventConfigRow, EventID) == 0x40, "MonopolyEventConfigRow.EventID offset mismatch");
static_assert(offsetof(MonopolyEventConfigRow, Type) == 0x44, "MonopolyEventConfigRow.Type offset mismatch");
static_assert(offsetof(MonopolyEventConfigRow, EventContent) == 0x48, "MonopolyEventConfigRow.EventContent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
