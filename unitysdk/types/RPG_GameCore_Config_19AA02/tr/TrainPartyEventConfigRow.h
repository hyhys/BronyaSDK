#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_TRAINPARTYEVENTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCEE400)
#define RPG_GAMECORE_TRAINPARTYEVENTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCEE280)

namespace RPG::GameCore {
namespace offsets {
struct TrainPartyEventConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15839u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EventActPath = 0x10u;
    static constexpr ::std::size_t kField_EffectJsonPath = 0x18u;
    static constexpr ::std::size_t kField_EventID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCEE400u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCEE280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyEventConfigRow_TypeDefinitionIndex = 15839u;
#pragma pack(push, 1)
class TrainPartyEventConfigRow : public ::Il2CppObject {
public:
    ::System::String* EventActPath; // 0x10
    ::System::String* EffectJsonPath; // 0x18
    ::System::UInt32 EventID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCEE400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYEVENTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYEVENTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyEventConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCEE280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrainPartyEventConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYEVENTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyEventConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYEVENTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyEventConfigRow) == 0x28, "TrainPartyEventConfigRow size mismatch");
static_assert(offsetof(TrainPartyEventConfigRow, EventActPath) == 0x10, "TrainPartyEventConfigRow.EventActPath offset mismatch");
static_assert(offsetof(TrainPartyEventConfigRow, EffectJsonPath) == 0x18, "TrainPartyEventConfigRow.EffectJsonPath offset mismatch");
static_assert(offsetof(TrainPartyEventConfigRow, EventID) == 0x20, "TrainPartyEventConfigRow.EventID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
