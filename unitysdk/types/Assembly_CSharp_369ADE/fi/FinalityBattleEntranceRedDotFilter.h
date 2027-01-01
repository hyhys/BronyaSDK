#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_REDDOT_FINALITYBATTLEENTRANCEREDDOTFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xD61BE20)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_REDDOT_FINALITYBATTLEENTRANCEREDDOTFILTER_GETSUBKEYS_OFFSET UNITYSDK_OFFSET(0xD61BE30)

namespace RPG::Client::ActivityFinalityBattle::RedDot {
namespace offsets {
struct FinalityBattleEntranceRedDotFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87630u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RedDotService = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD61BE20u;
    static constexpr ::std::uintptr_t kRva_GetSubKeys = 0xD61BE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FinalityBattleEntranceRedDotFilter_TypeDefinitionIndex = 87630u;
#pragma pack(push, 1)
class FinalityBattleEntranceRedDotFilter : public ::Il2CppObject {
public:
    ::KKOJJCIIKAH* m_RedDotService; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD61BE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_REDDOT_FINALITYBATTLEENTRANCEREDDOTFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_REDDOT_FINALITYBATTLEENTRANCEREDDOTFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSubKeys = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSubKeys { static constexpr ::std::uintptr_t rva = 0xD61BE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubKeys"; using Fn = Fn_GetSubKeys; };
    ::Il2CppList<::System::UInt32>* GetSubKeys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_REDDOT_FINALITYBATTLEENTRANCEREDDOTFILTER_GETSUBKEYS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_REDDOT_FINALITYBATTLEENTRANCEREDDOTFILTER_GETSUBKEYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FinalityBattleEntranceRedDotFilter) == 0x18, "FinalityBattleEntranceRedDotFilter size mismatch");
static_assert(offsetof(FinalityBattleEntranceRedDotFilter, m_RedDotService) == 0x10, "FinalityBattleEntranceRedDotFilter.m_RedDotService offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityFinalityBattle::RedDot
