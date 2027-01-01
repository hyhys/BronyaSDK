#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_NODEREWARDUIDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD6E7BE0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct NodeRewardUiData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79001u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_RewardHintText = 0x18u;
    static constexpr ::std::size_t kField_Num = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6E7BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NodeRewardUiData_TypeDefinitionIndex = 79001u;
#pragma pack(push, 1)
class NodeRewardUiData : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::RPG::Client::TextID RewardHintText; // 0x18
    ::System::UInt32 Num; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6E7BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_NODEREWARDUIDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_NODEREWARDUIDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NodeRewardUiData) == 0x30, "NodeRewardUiData size mismatch");
static_assert(offsetof(NodeRewardUiData, IconPath) == 0x10, "NodeRewardUiData.IconPath offset mismatch");
static_assert(offsetof(NodeRewardUiData, RewardHintText) == 0x18, "NodeRewardUiData.RewardHintText offset mismatch");
static_assert(offsetof(NodeRewardUiData, Num) == 0x28, "NodeRewardUiData.Num offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
