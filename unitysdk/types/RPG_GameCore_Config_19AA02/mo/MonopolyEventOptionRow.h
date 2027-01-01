#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonopolyOptionType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MONOPOLYEVENTOPTIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F964890)
#define RPG_GAMECORE_MONOPOLYEVENTOPTIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F963F40)

namespace RPG::GameCore {
namespace offsets {
struct MonopolyEventOptionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12459u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NextOptionList = 0x10u;
    static constexpr ::std::size_t kField_EffectIDList = 0x18u;
    static constexpr ::std::size_t kField_EffectContentText = 0x20u;
    static constexpr ::std::size_t kField_TextDisplayParam1 = 0x28u;
    static constexpr ::std::size_t kField_OptionType = 0x2Cu;
    static constexpr ::std::size_t kField_OptionBubbleTalk = 0x30u;
    static constexpr ::std::size_t kField_OptionContent = 0x40u;
    static constexpr ::std::size_t kField_DiceScoreRequirement = 0x50u;
    static constexpr ::std::size_t kField_EventOptionID = 0x54u;
    static constexpr ::std::size_t kField_EffectContent = 0x58u;
    static constexpr ::std::size_t kField_TextDisplayParam2 = 0x68u;
    static constexpr ::std::size_t kField_IsHideEffect = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F964890u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F963F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyEventOptionRow_TypeDefinitionIndex = 12459u;
#pragma pack(push, 1)
class MonopolyEventOptionRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* NextOptionList; // 0x10
    ::Il2CppArray<::System::UInt32>* EffectIDList; // 0x18
    ::System::String* EffectContentText; // 0x20
    ::System::UInt32 TextDisplayParam1; // 0x28
    ::RPG::GameCore::MonopolyOptionType OptionType; // 0x2C
    ::RPG::Client::TextID OptionBubbleTalk; // 0x30
    ::RPG::Client::TextID OptionContent; // 0x40
    ::System::UInt32 DiceScoreRequirement; // 0x50
    ::System::UInt32 EventOptionID; // 0x54
    ::RPG::Client::TextID EffectContent; // 0x58
    ::System::UInt32 TextDisplayParam2; // 0x68
    ::System::Boolean IsHideEffect; // 0x6C
    ::std::uint8_t _tail_pad_0x6D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F964890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYEVENTOPTIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYEVENTOPTIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyEventOptionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F963F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonopolyEventOptionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYEVENTOPTIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyEventOptionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYEVENTOPTIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyEventOptionRow) == 0x70, "MonopolyEventOptionRow size mismatch");
static_assert(offsetof(MonopolyEventOptionRow, NextOptionList) == 0x10, "MonopolyEventOptionRow.NextOptionList offset mismatch");
static_assert(offsetof(MonopolyEventOptionRow, EffectIDList) == 0x18, "MonopolyEventOptionRow.EffectIDList offset mismatch");
static_assert(offsetof(MonopolyEventOptionRow, EffectContentText) == 0x20, "MonopolyEventOptionRow.EffectContentText offset mismatch");
static_assert(offsetof(MonopolyEventOptionRow, TextDisplayParam1) == 0x28, "MonopolyEventOptionRow.TextDisplayParam1 offset mismatch");
static_assert(offsetof(MonopolyEventOptionRow, OptionType) == 0x2C, "MonopolyEventOptionRow.OptionType offset mismatch");
static_assert(offsetof(MonopolyEventOptionRow, OptionBubbleTalk) == 0x30, "MonopolyEventOptionRow.OptionBubbleTalk offset mismatch");
static_assert(offsetof(MonopolyEventOptionRow, OptionContent) == 0x40, "MonopolyEventOptionRow.OptionContent offset mismatch");
static_assert(offsetof(MonopolyEventOptionRow, DiceScoreRequirement) == 0x50, "MonopolyEventOptionRow.DiceScoreRequirement offset mismatch");
static_assert(offsetof(MonopolyEventOptionRow, EventOptionID) == 0x54, "MonopolyEventOptionRow.EventOptionID offset mismatch");
static_assert(offsetof(MonopolyEventOptionRow, EffectContent) == 0x58, "MonopolyEventOptionRow.EffectContent offset mismatch");
static_assert(offsetof(MonopolyEventOptionRow, TextDisplayParam2) == 0x68, "MonopolyEventOptionRow.TextDisplayParam2 offset mismatch");
static_assert(offsetof(MonopolyEventOptionRow, IsHideEffect) == 0x6C, "MonopolyEventOptionRow.IsHideEffect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
