#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UPGRADEHELPER_CHECKLINEUPNEEDSSHOWUPGRADE_OFFSET UNITYSDK_OFFSET(0xF8C4890)
#define RPG_CLIENT_UPGRADEHELPER_GETUPGRADEAVAILABLEAVATAR_OFFSET UNITYSDK_OFFSET(0xF8C48E0)

namespace RPG::Client {
namespace offsets {
struct UpgradeHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65265u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CheckLineupNeedsShowUpgrade = 0xF8C4890u;
    static constexpr ::std::uintptr_t kRva_GetUpgradeAvailableAvatar = 0xF8C48E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UpgradeHelper_TypeDefinitionIndex = 65265u;
#pragma pack(push, 1)
class UpgradeHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CheckLineupNeedsShowUpgrade = ::System::Boolean (*)(::DMHILEFFPFL, const ::MethodInfo*);
    struct Hook_CheckLineupNeedsShowUpgrade { static constexpr ::std::uintptr_t rva = 0xF8C4890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckLineupNeedsShowUpgrade"; using Fn = Fn_CheckLineupNeedsShowUpgrade; };
    static ::System::Boolean CheckLineupNeedsShowUpgrade(::DMHILEFFPFL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UPGRADEHELPER_CHECKLINEUPNEEDSSHOWUPGRADE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::DMHILEFFPFL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UPGRADEHELPER_CHECKLINEUPNEEDSSHOWUPGRADE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetUpgradeAvailableAvatar = ::RPG::AvatarSystem::IAvatar* (*)(::DMHILEFFPFL, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetUpgradeAvailableAvatar { static constexpr ::std::uintptr_t rva = 0xF8C48E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUpgradeAvailableAvatar"; using Fn = Fn_GetUpgradeAvailableAvatar; };
    static ::RPG::AvatarSystem::IAvatar* GetUpgradeAvailableAvatar(::DMHILEFFPFL a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UPGRADEHELPER_GETUPGRADEAVAILABLEAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(::DMHILEFFPFL, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UPGRADEHELPER_GETUPGRADEAVAILABLEAVATAR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UpgradeHelper) == 0x10, "UpgradeHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
