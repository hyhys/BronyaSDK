#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_REWARDPACKPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0xF338040)

namespace RPG::Client {
namespace offsets {
struct RewardPackParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62572u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_itemCounts = 0x10u;
    static constexpr ::std::size_t kField_retcode = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF338040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RewardPackParams_TypeDefinitionIndex = 62572u;
#pragma pack(push, 1)
class RewardPackParams : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* itemCounts; // 0x10
    ::System::UInt32 retcode; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF338040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REWARDPACKPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REWARDPACKPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RewardPackParams) == 0x20, "RewardPackParams size mismatch");
static_assert(offsetof(RewardPackParams, itemCounts) == 0x10, "RewardPackParams.itemCounts offset mismatch");
static_assert(offsetof(RewardPackParams, retcode) == 0x18, "RewardPackParams.retcode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
