#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dr/DrinkMakerUnlockType.h"

#define RPG_GAMECORE_DRINKMAKERCHALLENGEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6EC7A0)
#define RPG_GAMECORE_DRINKMAKERCHALLENGEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6EC4E0)

namespace RPG::GameCore {
namespace offsets {
struct DrinkMakerChallengeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13631u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChallengePic = 0x10u;
    static constexpr ::std::size_t kField_ChallengeIngredientList = 0x18u;
    static constexpr ::std::size_t kField_UnlockParam = 0x20u;
    static constexpr ::std::size_t kField_UnlockType = 0x28u;
    static constexpr ::std::size_t kField_UnlockLevel = 0x2Cu;
    static constexpr ::std::size_t kField_ChallengeRewardID = 0x30u;
    static constexpr ::std::size_t kField_ChallengeID = 0x34u;
    static constexpr ::std::size_t kField_ChallengeRequest = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6EC7A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6EC4E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerChallengeRow_TypeDefinitionIndex = 13631u;
#pragma pack(push, 1)
class DrinkMakerChallengeRow : public ::Il2CppObject {
public:
    ::System::String* ChallengePic; // 0x10
    ::Il2CppArray<::System::UInt32>* ChallengeIngredientList; // 0x18
    ::Il2CppArray<::System::UInt32>* UnlockParam; // 0x20
    ::RPG::GameCore::DrinkMakerUnlockType UnlockType; // 0x28
    ::System::UInt32 UnlockLevel; // 0x2C
    ::System::UInt32 ChallengeRewardID; // 0x30
    ::System::UInt32 ChallengeID; // 0x34
    ::System::UInt32 ChallengeRequest; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6EC7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERCHALLENGEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERCHALLENGEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerChallengeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6EC4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DrinkMakerChallengeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERCHALLENGEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerChallengeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERCHALLENGEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerChallengeRow) == 0x40, "DrinkMakerChallengeRow size mismatch");
static_assert(offsetof(DrinkMakerChallengeRow, ChallengePic) == 0x10, "DrinkMakerChallengeRow.ChallengePic offset mismatch");
static_assert(offsetof(DrinkMakerChallengeRow, ChallengeIngredientList) == 0x18, "DrinkMakerChallengeRow.ChallengeIngredientList offset mismatch");
static_assert(offsetof(DrinkMakerChallengeRow, UnlockParam) == 0x20, "DrinkMakerChallengeRow.UnlockParam offset mismatch");
static_assert(offsetof(DrinkMakerChallengeRow, UnlockType) == 0x28, "DrinkMakerChallengeRow.UnlockType offset mismatch");
static_assert(offsetof(DrinkMakerChallengeRow, UnlockLevel) == 0x2C, "DrinkMakerChallengeRow.UnlockLevel offset mismatch");
static_assert(offsetof(DrinkMakerChallengeRow, ChallengeRewardID) == 0x30, "DrinkMakerChallengeRow.ChallengeRewardID offset mismatch");
static_assert(offsetof(DrinkMakerChallengeRow, ChallengeID) == 0x34, "DrinkMakerChallengeRow.ChallengeID offset mismatch");
static_assert(offsetof(DrinkMakerChallengeRow, ChallengeRequest) == 0x38, "DrinkMakerChallengeRow.ChallengeRequest offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
