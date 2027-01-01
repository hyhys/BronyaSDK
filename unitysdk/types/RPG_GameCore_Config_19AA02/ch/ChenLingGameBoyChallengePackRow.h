#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CHENLINGGAMEBOYCHALLENGEPACKROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F650800)
#define RPG_GAMECORE_CHENLINGGAMEBOYCHALLENGEPACKROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F650650)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingGameBoyChallengePackRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14626u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RewardID = 0x10u;
    static constexpr ::std::size_t kField_GameBoyChallengePackID = 0x14u;
    static constexpr ::std::size_t kField_CheatChallengeID = 0x18u;
    static constexpr ::std::size_t kField_HardChallengeID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F650800u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F650650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingGameBoyChallengePackRow_TypeDefinitionIndex = 14626u;
#pragma pack(push, 1)
class ChenLingGameBoyChallengePackRow : public ::Il2CppObject {
public:
    ::System::UInt32 RewardID; // 0x10
    ::System::UInt32 GameBoyChallengePackID; // 0x14
    ::System::UInt32 CheatChallengeID; // 0x18
    ::System::UInt32 HardChallengeID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F650800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGGAMEBOYCHALLENGEPACKROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGGAMEBOYCHALLENGEPACKROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingGameBoyChallengePackRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F650650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingGameBoyChallengePackRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGGAMEBOYCHALLENGEPACKROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingGameBoyChallengePackRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGGAMEBOYCHALLENGEPACKROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingGameBoyChallengePackRow) == 0x20, "ChenLingGameBoyChallengePackRow size mismatch");
static_assert(offsetof(ChenLingGameBoyChallengePackRow, RewardID) == 0x10, "ChenLingGameBoyChallengePackRow.RewardID offset mismatch");
static_assert(offsetof(ChenLingGameBoyChallengePackRow, GameBoyChallengePackID) == 0x14, "ChenLingGameBoyChallengePackRow.GameBoyChallengePackID offset mismatch");
static_assert(offsetof(ChenLingGameBoyChallengePackRow, CheatChallengeID) == 0x18, "ChenLingGameBoyChallengePackRow.CheatChallengeID offset mismatch");
static_assert(offsetof(ChenLingGameBoyChallengePackRow, HardChallengeID) == 0x1C, "ChenLingGameBoyChallengePackRow.HardChallengeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
