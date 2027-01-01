#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLANETFESAVATARLEVELREWARDTOAST_CTOR_OFFSET UNITYSDK_OFFSET(0xEF8F1B0)

namespace RPG::Client {
namespace offsets {
struct PlanetFesAvatarLevelRewardToast_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69750u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Reward = 0x10u;
    static constexpr ::std::size_t kField_Start = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF8F1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesAvatarLevelRewardToast_TypeDefinitionIndex = 69750u;
#pragma pack(push, 1)
class PlanetFesAvatarLevelRewardToast : public ::Il2CppObject {
public:
    ::RPG::Client::PlanetFesReward* Reward; // 0x10
    ::UnityEngine::Transform* Start; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF8F1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARLEVELREWARDTOAST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARLEVELREWARDTOAST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesAvatarLevelRewardToast) == 0x20, "PlanetFesAvatarLevelRewardToast size mismatch");
static_assert(offsetof(PlanetFesAvatarLevelRewardToast, Reward) == 0x10, "PlanetFesAvatarLevelRewardToast.Reward offset mismatch");
static_assert(offsetof(PlanetFesAvatarLevelRewardToast, Start) == 0x18, "PlanetFesAvatarLevelRewardToast.Start offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
