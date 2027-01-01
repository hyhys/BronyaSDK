#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGESETTLERESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xF5280)

namespace RPG::Client {
namespace offsets {
struct ChallengeSettleResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65719u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChallengeID = 0x0u;
    static constexpr ::std::size_t kField_IsWin = 0x4u;
    static constexpr ::std::size_t kField_RewardItemList = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeSettleResult_TypeDefinitionIndex = 65719u;
#pragma pack(push, 1)
struct ChallengeSettleResult {
    ::System::UInt32 ChallengeID; // 0x0
    ::System::Boolean IsWin; // 0x4
    ::std::uint8_t _pad_0x5[0x3];
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* RewardItemList; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Boolean a2, ::Il2CppList<::RPG::Client::ItemDisplayData*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGESETTLERESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGESETTLERESULT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeSettleResult) == 0x10, "ChallengeSettleResult size mismatch");
static_assert(offsetof(ChallengeSettleResult, ChallengeID) == 0x0, "ChallengeSettleResult.ChallengeID offset mismatch");
static_assert(offsetof(ChallengeSettleResult, IsWin) == 0x4, "ChallengeSettleResult.IsWin offset mismatch");
static_assert(offsetof(ChallengeSettleResult, RewardItemList) == 0x8, "ChallengeSettleResult.RewardItemList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
