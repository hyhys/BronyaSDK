#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSHOWREWARDPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0xE25F520)

namespace RPG::Client::FateRin::CaseBoard {
namespace offsets {
struct CaseBoardShowRewardParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85518u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Slots = 0x10u;
    static constexpr ::std::size_t kField_GrowthDuration = 0x18u;
    static constexpr ::std::size_t kField_ToProgress = 0x1Cu;
    static constexpr ::std::size_t kField_FromProgress = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE25F520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CaseBoardShowRewardParams_TypeDefinitionIndex = 85518u;
#pragma pack(push, 1)
class CaseBoardShowRewardParams : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FateRinCaseBoardTeamType>* Slots; // 0x10
    ::System::Single GrowthDuration; // 0x18
    ::System::Single ToProgress; // 0x1C
    ::System::Single FromProgress; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE25F520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSHOWREWARDPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSHOWREWARDPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CaseBoardShowRewardParams) == 0x28, "CaseBoardShowRewardParams size mismatch");
static_assert(offsetof(CaseBoardShowRewardParams, Slots) == 0x10, "CaseBoardShowRewardParams.Slots offset mismatch");
static_assert(offsetof(CaseBoardShowRewardParams, GrowthDuration) == 0x18, "CaseBoardShowRewardParams.GrowthDuration offset mismatch");
static_assert(offsetof(CaseBoardShowRewardParams, ToProgress) == 0x1C, "CaseBoardShowRewardParams.ToProgress offset mismatch");
static_assert(offsetof(CaseBoardShowRewardParams, FromProgress) == 0x20, "CaseBoardShowRewardParams.FromProgress offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::CaseBoard
