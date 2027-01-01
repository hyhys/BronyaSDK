#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_REWARDGROUPDISPLAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF330510)

namespace RPG::Client {
namespace offsets {
struct RewardGroupDisplayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68831u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RewardID2RewardDisplay = 0x10u;
    static constexpr ::std::size_t kField_GroupDesc = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF330510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RewardGroupDisplayData_TypeDefinitionIndex = 68831u;
#pragma pack(push, 1)
class RewardGroupDisplayData : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RewardDisplayData*>* RewardID2RewardDisplay; // 0x10
    ::RPG::Client::TextID GroupDesc; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF330510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REWARDGROUPDISPLAYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REWARDGROUPDISPLAYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RewardGroupDisplayData) == 0x28, "RewardGroupDisplayData size mismatch");
static_assert(offsetof(RewardGroupDisplayData, RewardID2RewardDisplay) == 0x10, "RewardGroupDisplayData.RewardID2RewardDisplay offset mismatch");
static_assert(offsetof(RewardGroupDisplayData, GroupDesc) == 0x18, "RewardGroupDisplayData.GroupDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
