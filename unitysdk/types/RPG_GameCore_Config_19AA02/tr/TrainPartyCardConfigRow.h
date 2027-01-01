#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TRAINPARTYCARDCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCECC80)
#define RPG_GAMECORE_TRAINPARTYCARDCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCEC9B0)

namespace RPG::GameCore {
namespace offsets {
struct TrainPartyCardConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15842u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CardImage = 0x10u;
    static constexpr ::std::size_t kField_CardActJson = 0x18u;
    static constexpr ::std::size_t kField_CardEffectJson = 0x20u;
    static constexpr ::std::size_t kField_PassengerID = 0x28u;
    static constexpr ::std::size_t kField_Rarity = 0x2Cu;
    static constexpr ::std::size_t kField_CardName = 0x30u;
    static constexpr ::std::size_t kField_CardID = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCECC80u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCEC9B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyCardConfigRow_TypeDefinitionIndex = 15842u;
#pragma pack(push, 1)
class TrainPartyCardConfigRow : public ::Il2CppObject {
public:
    ::System::String* CardImage; // 0x10
    ::System::String* CardActJson; // 0x18
    ::System::String* CardEffectJson; // 0x20
    ::System::UInt32 PassengerID; // 0x28
    ::System::UInt32 Rarity; // 0x2C
    ::RPG::Client::TextID CardName; // 0x30
    ::System::UInt32 CardID; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCECC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYCARDCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYCARDCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyCardConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCEC9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrainPartyCardConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYCARDCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyCardConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYCARDCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyCardConfigRow) == 0x48, "TrainPartyCardConfigRow size mismatch");
static_assert(offsetof(TrainPartyCardConfigRow, CardImage) == 0x10, "TrainPartyCardConfigRow.CardImage offset mismatch");
static_assert(offsetof(TrainPartyCardConfigRow, CardActJson) == 0x18, "TrainPartyCardConfigRow.CardActJson offset mismatch");
static_assert(offsetof(TrainPartyCardConfigRow, CardEffectJson) == 0x20, "TrainPartyCardConfigRow.CardEffectJson offset mismatch");
static_assert(offsetof(TrainPartyCardConfigRow, PassengerID) == 0x28, "TrainPartyCardConfigRow.PassengerID offset mismatch");
static_assert(offsetof(TrainPartyCardConfigRow, Rarity) == 0x2C, "TrainPartyCardConfigRow.Rarity offset mismatch");
static_assert(offsetof(TrainPartyCardConfigRow, CardName) == 0x30, "TrainPartyCardConfigRow.CardName offset mismatch");
static_assert(offsetof(TrainPartyCardConfigRow, CardID) == 0x40, "TrainPartyCardConfigRow.CardID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
