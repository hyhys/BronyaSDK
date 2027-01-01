#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MATCHTHREEV2CHALLENGERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F920E00)
#define RPG_GAMECORE_MATCHTHREEV2CHALLENGERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F920AF0)

namespace RPG::GameCore {
namespace offsets {
struct MatchThreeV2ChallengerRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12364u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChallengerImage = 0x10u;
    static constexpr ::std::size_t kField_StarTargetList = 0x18u;
    static constexpr ::std::size_t kField_UnlockBattleItem = 0x20u;
    static constexpr ::std::size_t kField_ChallengerID = 0x24u;
    static constexpr ::std::size_t kField_LevelID = 0x28u;
    static constexpr ::std::size_t kField_ChallengerTitle = 0x30u;
    static constexpr ::std::size_t kField_ChallengerDesc = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F920E00u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F920AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2ChallengerRow_TypeDefinitionIndex = 12364u;
#pragma pack(push, 1)
class MatchThreeV2ChallengerRow : public ::Il2CppObject {
public:
    ::System::String* ChallengerImage; // 0x10
    ::Il2CppArray<::System::UInt32>* StarTargetList; // 0x18
    ::System::UInt32 UnlockBattleItem; // 0x20
    ::System::UInt32 ChallengerID; // 0x24
    ::System::UInt32 LevelID; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID ChallengerTitle; // 0x30
    ::RPG::Client::TextID ChallengerDesc; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F920E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEV2CHALLENGERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEV2CHALLENGERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeV2ChallengerRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F920AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MatchThreeV2ChallengerRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEV2CHALLENGERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeV2ChallengerRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEV2CHALLENGERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2ChallengerRow) == 0x50, "MatchThreeV2ChallengerRow size mismatch");
static_assert(offsetof(MatchThreeV2ChallengerRow, ChallengerImage) == 0x10, "MatchThreeV2ChallengerRow.ChallengerImage offset mismatch");
static_assert(offsetof(MatchThreeV2ChallengerRow, StarTargetList) == 0x18, "MatchThreeV2ChallengerRow.StarTargetList offset mismatch");
static_assert(offsetof(MatchThreeV2ChallengerRow, UnlockBattleItem) == 0x20, "MatchThreeV2ChallengerRow.UnlockBattleItem offset mismatch");
static_assert(offsetof(MatchThreeV2ChallengerRow, ChallengerID) == 0x24, "MatchThreeV2ChallengerRow.ChallengerID offset mismatch");
static_assert(offsetof(MatchThreeV2ChallengerRow, LevelID) == 0x28, "MatchThreeV2ChallengerRow.LevelID offset mismatch");
static_assert(offsetof(MatchThreeV2ChallengerRow, ChallengerTitle) == 0x30, "MatchThreeV2ChallengerRow.ChallengerTitle offset mismatch");
static_assert(offsetof(MatchThreeV2ChallengerRow, ChallengerDesc) == 0x40, "MatchThreeV2ChallengerRow.ChallengerDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
