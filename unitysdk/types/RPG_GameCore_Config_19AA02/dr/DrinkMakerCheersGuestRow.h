#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_DRINKMAKERCHEERSGUESTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6EEEE0)
#define RPG_GAMECORE_DRINKMAKERCHEERSGUESTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6EEB40)

namespace RPG::GameCore {
namespace offsets {
struct DrinkMakerCheersGuestRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13653u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NextPerformanceID = 0x10u;
    static constexpr ::std::size_t kField_SurpriseCommentList = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::size_t kField_FinishSettlementPerformanceID = 0x24u;
    static constexpr ::std::size_t kField_OneMoreDrinkPerformanceID = 0x28u;
    static constexpr ::std::size_t kField_GroupID = 0x2Cu;
    static constexpr ::std::size_t kField_SurpriseRequest = 0x30u;
    static constexpr ::std::size_t kField_PerformanceID = 0x40u;
    static constexpr ::std::size_t kField_DrinkNamePerformanceID = 0x44u;
    static constexpr ::std::size_t kField_DrinkID = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6EEEE0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6EEB40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerCheersGuestRow_TypeDefinitionIndex = 13653u;
#pragma pack(push, 1)
class DrinkMakerCheersGuestRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* NextPerformanceID; // 0x10
    ::Il2CppArray<::System::UInt32>* SurpriseCommentList; // 0x18
    ::System::UInt32 ID; // 0x20
    ::System::UInt32 FinishSettlementPerformanceID; // 0x24
    ::System::UInt32 OneMoreDrinkPerformanceID; // 0x28
    ::System::UInt32 GroupID; // 0x2C
    ::RPG::Client::TextID SurpriseRequest; // 0x30
    ::System::UInt32 PerformanceID; // 0x40
    ::System::UInt32 DrinkNamePerformanceID; // 0x44
    ::System::UInt32 DrinkID; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6EEEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERCHEERSGUESTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERCHEERSGUESTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerCheersGuestRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6EEB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DrinkMakerCheersGuestRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERCHEERSGUESTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerCheersGuestRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERCHEERSGUESTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerCheersGuestRow) == 0x50, "DrinkMakerCheersGuestRow size mismatch");
static_assert(offsetof(DrinkMakerCheersGuestRow, NextPerformanceID) == 0x10, "DrinkMakerCheersGuestRow.NextPerformanceID offset mismatch");
static_assert(offsetof(DrinkMakerCheersGuestRow, SurpriseCommentList) == 0x18, "DrinkMakerCheersGuestRow.SurpriseCommentList offset mismatch");
static_assert(offsetof(DrinkMakerCheersGuestRow, ID) == 0x20, "DrinkMakerCheersGuestRow.ID offset mismatch");
static_assert(offsetof(DrinkMakerCheersGuestRow, FinishSettlementPerformanceID) == 0x24, "DrinkMakerCheersGuestRow.FinishSettlementPerformanceID offset mismatch");
static_assert(offsetof(DrinkMakerCheersGuestRow, OneMoreDrinkPerformanceID) == 0x28, "DrinkMakerCheersGuestRow.OneMoreDrinkPerformanceID offset mismatch");
static_assert(offsetof(DrinkMakerCheersGuestRow, GroupID) == 0x2C, "DrinkMakerCheersGuestRow.GroupID offset mismatch");
static_assert(offsetof(DrinkMakerCheersGuestRow, SurpriseRequest) == 0x30, "DrinkMakerCheersGuestRow.SurpriseRequest offset mismatch");
static_assert(offsetof(DrinkMakerCheersGuestRow, PerformanceID) == 0x40, "DrinkMakerCheersGuestRow.PerformanceID offset mismatch");
static_assert(offsetof(DrinkMakerCheersGuestRow, DrinkNamePerformanceID) == 0x44, "DrinkMakerCheersGuestRow.DrinkNamePerformanceID offset mismatch");
static_assert(offsetof(DrinkMakerCheersGuestRow, DrinkID) == 0x48, "DrinkMakerCheersGuestRow.DrinkID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
