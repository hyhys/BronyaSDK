#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingGameBoyChallengeType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHENLINGGAMEBOYCHALLENGEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F650B70)
#define RPG_GAMECORE_CHENLINGGAMEBOYCHALLENGEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F650810)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingGameBoyChallengeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14624u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Parameter1 = 0x10u;
    static constexpr ::std::size_t kField_Parameter2 = 0x18u;
    static constexpr ::std::size_t kField_Parameter3 = 0x20u;
    static constexpr ::std::size_t kField_RewardID = 0x28u;
    static constexpr ::std::size_t kField_ChallengeType = 0x2Cu;
    static constexpr ::std::size_t kField_GameBoyChallengeID = 0x30u;
    static constexpr ::std::size_t kField_TextmapMazePuzzle = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F650B70u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F650810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingGameBoyChallengeRow_TypeDefinitionIndex = 14624u;
#pragma pack(push, 1)
class ChenLingGameBoyChallengeRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::DynamicValue* Parameter1; // 0x10
    ::RPG::GameCore::DynamicValue* Parameter2; // 0x18
    ::RPG::GameCore::DynamicValue* Parameter3; // 0x20
    ::System::UInt32 RewardID; // 0x28
    ::RPG::GameCore::ChenLingGameBoyChallengeType ChallengeType; // 0x2C
    ::System::UInt32 GameBoyChallengeID; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::TextID TextmapMazePuzzle; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F650B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGGAMEBOYCHALLENGEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGGAMEBOYCHALLENGEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingGameBoyChallengeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F650810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingGameBoyChallengeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGGAMEBOYCHALLENGEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingGameBoyChallengeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGGAMEBOYCHALLENGEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingGameBoyChallengeRow) == 0x48, "ChenLingGameBoyChallengeRow size mismatch");
static_assert(offsetof(ChenLingGameBoyChallengeRow, Parameter1) == 0x10, "ChenLingGameBoyChallengeRow.Parameter1 offset mismatch");
static_assert(offsetof(ChenLingGameBoyChallengeRow, Parameter2) == 0x18, "ChenLingGameBoyChallengeRow.Parameter2 offset mismatch");
static_assert(offsetof(ChenLingGameBoyChallengeRow, Parameter3) == 0x20, "ChenLingGameBoyChallengeRow.Parameter3 offset mismatch");
static_assert(offsetof(ChenLingGameBoyChallengeRow, RewardID) == 0x28, "ChenLingGameBoyChallengeRow.RewardID offset mismatch");
static_assert(offsetof(ChenLingGameBoyChallengeRow, ChallengeType) == 0x2C, "ChenLingGameBoyChallengeRow.ChallengeType offset mismatch");
static_assert(offsetof(ChenLingGameBoyChallengeRow, GameBoyChallengeID) == 0x30, "ChenLingGameBoyChallengeRow.GameBoyChallengeID offset mismatch");
static_assert(offsetof(ChenLingGameBoyChallengeRow, TextmapMazePuzzle) == 0x38, "ChenLingGameBoyChallengeRow.TextmapMazePuzzle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
