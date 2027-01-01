#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYREWARDCOUNTCOLLECTION_DEBUGGERVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xD791670)
#define RPG_CLIENT_ACTIVITYREWARDCOUNTCOLLECTION_DEBUGGERVIEW_GET_REWARDCOUNTS_OFFSET UNITYSDK_OFFSET(0xD791680)

namespace RPG::Client {
namespace offsets {
struct ActivityRewardCountCollection__DebuggerView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64369u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Collection = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD791670u;
    static constexpr ::std::uintptr_t kRva_get_RewardCounts = 0xD791680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityRewardCountCollection__DebuggerView_TypeDefinitionIndex = 64369u;
#pragma pack(push, 1)
class ActivityRewardCountCollection__DebuggerView : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityRewardCountCollection* m_Collection; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityRewardCountCollection*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD791670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityRewardCountCollection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDCOUNTCOLLECTION_DEBUGGERVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityRewardCountCollection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDCOUNTCOLLECTION_DEBUGGERVIEW_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardCounts = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardCounts { static constexpr ::std::uintptr_t rva = 0xD791680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardCounts"; using Fn = Fn_get_RewardCounts; };
    ::Il2CppObject* get_RewardCounts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDCOUNTCOLLECTION_DEBUGGERVIEW_GET_REWARDCOUNTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDCOUNTCOLLECTION_DEBUGGERVIEW_GET_REWARDCOUNTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityRewardCountCollection__DebuggerView) == 0x18, "ActivityRewardCountCollection__DebuggerView size mismatch");
static_assert(offsetof(ActivityRewardCountCollection__DebuggerView, m_Collection) == 0x10, "ActivityRewardCountCollection__DebuggerView.m_Collection offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
