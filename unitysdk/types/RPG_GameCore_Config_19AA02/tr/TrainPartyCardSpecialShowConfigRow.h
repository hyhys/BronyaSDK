#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TRAINPARTYCARDSPECIALSHOWCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCED070)
#define RPG_GAMECORE_TRAINPARTYCARDSPECIALSHOWCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCECD90)

namespace RPG::GameCore {
namespace offsets {
struct TrainPartyCardSpecialShowConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15843u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SpecialShowTitle = 0x10u;
    static constexpr ::std::size_t kField_SpecialShowDesc = 0x20u;
    static constexpr ::std::size_t kField_OverWriteTips = 0x30u;
    static constexpr ::std::size_t kField_CardID = 0x40u;
    static constexpr ::std::size_t kField_PreShowGridNum = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCED070u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCECD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyCardSpecialShowConfigRow_TypeDefinitionIndex = 15843u;
#pragma pack(push, 1)
class TrainPartyCardSpecialShowConfigRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID SpecialShowTitle; // 0x10
    ::RPG::Client::TextID SpecialShowDesc; // 0x20
    ::RPG::Client::TextID OverWriteTips; // 0x30
    ::System::UInt32 CardID; // 0x40
    ::System::UInt32 PreShowGridNum; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCED070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYCARDSPECIALSHOWCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYCARDSPECIALSHOWCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyCardSpecialShowConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCECD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrainPartyCardSpecialShowConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYCARDSPECIALSHOWCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyCardSpecialShowConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYCARDSPECIALSHOWCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyCardSpecialShowConfigRow) == 0x48, "TrainPartyCardSpecialShowConfigRow size mismatch");
static_assert(offsetof(TrainPartyCardSpecialShowConfigRow, SpecialShowTitle) == 0x10, "TrainPartyCardSpecialShowConfigRow.SpecialShowTitle offset mismatch");
static_assert(offsetof(TrainPartyCardSpecialShowConfigRow, SpecialShowDesc) == 0x20, "TrainPartyCardSpecialShowConfigRow.SpecialShowDesc offset mismatch");
static_assert(offsetof(TrainPartyCardSpecialShowConfigRow, OverWriteTips) == 0x30, "TrainPartyCardSpecialShowConfigRow.OverWriteTips offset mismatch");
static_assert(offsetof(TrainPartyCardSpecialShowConfigRow, CardID) == 0x40, "TrainPartyCardSpecialShowConfigRow.CardID offset mismatch");
static_assert(offsetof(TrainPartyCardSpecialShowConfigRow, PreShowGridNum) == 0x44, "TrainPartyCardSpecialShowConfigRow.PreShowGridNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
