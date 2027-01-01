#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TRAINPARTYPASSENGERCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCF0750)
#define RPG_GAMECORE_TRAINPARTYPASSENGERCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCF0350)

namespace RPG::GameCore {
namespace offsets {
struct TrainPartyPassengerConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15844u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarRoundIconPath = 0x10u;
    static constexpr ::std::size_t kField_MiniIconPath = 0x18u;
    static constexpr ::std::size_t kField_AvatarRoundIconBgPath = 0x20u;
    static constexpr ::std::size_t kField_IconPath = 0x28u;
    static constexpr ::std::size_t kField_MeetingIconPath = 0x30u;
    static constexpr ::std::size_t kField_AvatarCardPrefabPath = 0x38u;
    static constexpr ::std::size_t kField_Name = 0x40u;
    static constexpr ::std::size_t kField_UnlcokDesc = 0x50u;
    static constexpr ::std::size_t kField_PassengerID = 0x60u;
    static constexpr ::std::size_t kField_DiaryOrder = 0x64u;
    static constexpr ::std::size_t kField_PassengerQuest = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCF0750u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCF0350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyPassengerConfigRow_TypeDefinitionIndex = 15844u;
#pragma pack(push, 1)
class TrainPartyPassengerConfigRow : public ::Il2CppObject {
public:
    ::System::String* AvatarRoundIconPath; // 0x10
    ::System::String* MiniIconPath; // 0x18
    ::System::String* AvatarRoundIconBgPath; // 0x20
    ::System::String* IconPath; // 0x28
    ::System::String* MeetingIconPath; // 0x30
    ::System::String* AvatarCardPrefabPath; // 0x38
    ::RPG::Client::TextID Name; // 0x40
    ::RPG::Client::TextID UnlcokDesc; // 0x50
    ::System::UInt32 PassengerID; // 0x60
    ::System::UInt32 DiaryOrder; // 0x64
    ::System::UInt32 PassengerQuest; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCF0750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYPASSENGERCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYPASSENGERCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyPassengerConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCF0350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrainPartyPassengerConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYPASSENGERCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyPassengerConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYPASSENGERCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyPassengerConfigRow) == 0x70, "TrainPartyPassengerConfigRow size mismatch");
static_assert(offsetof(TrainPartyPassengerConfigRow, AvatarRoundIconPath) == 0x10, "TrainPartyPassengerConfigRow.AvatarRoundIconPath offset mismatch");
static_assert(offsetof(TrainPartyPassengerConfigRow, MiniIconPath) == 0x18, "TrainPartyPassengerConfigRow.MiniIconPath offset mismatch");
static_assert(offsetof(TrainPartyPassengerConfigRow, AvatarRoundIconBgPath) == 0x20, "TrainPartyPassengerConfigRow.AvatarRoundIconBgPath offset mismatch");
static_assert(offsetof(TrainPartyPassengerConfigRow, IconPath) == 0x28, "TrainPartyPassengerConfigRow.IconPath offset mismatch");
static_assert(offsetof(TrainPartyPassengerConfigRow, MeetingIconPath) == 0x30, "TrainPartyPassengerConfigRow.MeetingIconPath offset mismatch");
static_assert(offsetof(TrainPartyPassengerConfigRow, AvatarCardPrefabPath) == 0x38, "TrainPartyPassengerConfigRow.AvatarCardPrefabPath offset mismatch");
static_assert(offsetof(TrainPartyPassengerConfigRow, Name) == 0x40, "TrainPartyPassengerConfigRow.Name offset mismatch");
static_assert(offsetof(TrainPartyPassengerConfigRow, UnlcokDesc) == 0x50, "TrainPartyPassengerConfigRow.UnlcokDesc offset mismatch");
static_assert(offsetof(TrainPartyPassengerConfigRow, PassengerID) == 0x60, "TrainPartyPassengerConfigRow.PassengerID offset mismatch");
static_assert(offsetof(TrainPartyPassengerConfigRow, DiaryOrder) == 0x64, "TrainPartyPassengerConfigRow.DiaryOrder offset mismatch");
static_assert(offsetof(TrainPartyPassengerConfigRow, PassengerQuest) == 0x68, "TrainPartyPassengerConfigRow.PassengerQuest offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
