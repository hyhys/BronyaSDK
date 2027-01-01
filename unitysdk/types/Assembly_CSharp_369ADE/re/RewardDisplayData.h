#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_REWARDDISPLAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF2E9660)
#define RPG_CLIENT_REWARDDISPLAYDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF2E95D0)

namespace RPG::Client {
namespace offsets {
struct RewardDisplayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68830u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Rewards = 0x10u;
    static constexpr ::std::size_t kField_ExtraRewards = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2E9660u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF2E95D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RewardDisplayData_TypeDefinitionIndex = 68830u;
#pragma pack(push, 1)
class RewardDisplayData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* Rewards; // 0x10
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* ExtraRewards; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2E9660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REWARDDISPLAYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REWARDDISPLAYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RewardDisplayData* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF2E95D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RewardDisplayData* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REWARDDISPLAYDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RewardDisplayData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REWARDDISPLAYDATA_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RewardDisplayData) == 0x20, "RewardDisplayData size mismatch");
static_assert(offsetof(RewardDisplayData, Rewards) == 0x10, "RewardDisplayData.Rewards offset mismatch");
static_assert(offsetof(RewardDisplayData, ExtraRewards) == 0x18, "RewardDisplayData.ExtraRewards offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
