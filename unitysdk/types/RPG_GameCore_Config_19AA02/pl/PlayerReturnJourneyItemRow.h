#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pl/PlayerReturnJourneyItemType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PLAYERRETURNJOURNEYITEMROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9FD790)
#define RPG_GAMECORE_PLAYERRETURNJOURNEYITEMROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9FCEC0)

namespace RPG::GameCore {
namespace offsets {
struct PlayerReturnJourneyItemRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15059u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BgPath = 0x10u;
    static constexpr ::std::size_t kField_ExtraDesc = 0x18u;
    static constexpr ::std::size_t kField_Title = 0x28u;
    static constexpr ::std::size_t kField_IsHideInBeta = 0x38u;
    static constexpr ::std::size_t kField_ID = 0x3Cu;
    static constexpr ::std::size_t kField_Name = 0x40u;
    static constexpr ::std::size_t kField_Sort = 0x50u;
    static constexpr ::std::size_t kField_Type = 0x54u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9FD790u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9FCEC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerReturnJourneyItemRow_TypeDefinitionIndex = 15059u;
#pragma pack(push, 1)
class PlayerReturnJourneyItemRow : public ::Il2CppObject {
public:
    ::System::String* BgPath; // 0x10
    ::RPG::Client::TextID ExtraDesc; // 0x18
    ::RPG::Client::TextID Title; // 0x28
    ::System::Boolean IsHideInBeta; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::UInt32 ID; // 0x3C
    ::RPG::Client::TextID Name; // 0x40
    ::System::UInt32 Sort; // 0x50
    ::RPG::GameCore::PlayerReturnJourneyItemType Type; // 0x54
    ::System::UInt32 ActivityModuleID; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9FD790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERRETURNJOURNEYITEMROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERRETURNJOURNEYITEMROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerReturnJourneyItemRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9FCEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayerReturnJourneyItemRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERRETURNJOURNEYITEMROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerReturnJourneyItemRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERRETURNJOURNEYITEMROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerReturnJourneyItemRow) == 0x60, "PlayerReturnJourneyItemRow size mismatch");
static_assert(offsetof(PlayerReturnJourneyItemRow, BgPath) == 0x10, "PlayerReturnJourneyItemRow.BgPath offset mismatch");
static_assert(offsetof(PlayerReturnJourneyItemRow, ExtraDesc) == 0x18, "PlayerReturnJourneyItemRow.ExtraDesc offset mismatch");
static_assert(offsetof(PlayerReturnJourneyItemRow, Title) == 0x28, "PlayerReturnJourneyItemRow.Title offset mismatch");
static_assert(offsetof(PlayerReturnJourneyItemRow, IsHideInBeta) == 0x38, "PlayerReturnJourneyItemRow.IsHideInBeta offset mismatch");
static_assert(offsetof(PlayerReturnJourneyItemRow, ID) == 0x3C, "PlayerReturnJourneyItemRow.ID offset mismatch");
static_assert(offsetof(PlayerReturnJourneyItemRow, Name) == 0x40, "PlayerReturnJourneyItemRow.Name offset mismatch");
static_assert(offsetof(PlayerReturnJourneyItemRow, Sort) == 0x50, "PlayerReturnJourneyItemRow.Sort offset mismatch");
static_assert(offsetof(PlayerReturnJourneyItemRow, Type) == 0x54, "PlayerReturnJourneyItemRow.Type offset mismatch");
static_assert(offsetof(PlayerReturnJourneyItemRow, ActivityModuleID) == 0x58, "PlayerReturnJourneyItemRow.ActivityModuleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
