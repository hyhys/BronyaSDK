#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_B51RACING_B51RACINGACTIVITYPANELBRIDGE_ENTERLIMITEDREWARD_OFFSET UNITYSDK_OFFSET(0xD969D80)
#define RPG_CLIENT_B51RACING_B51RACINGACTIVITYPANELBRIDGE_ENTERLIGHTCONEREWARD_OFFSET UNITYSDK_OFFSET(0xD969F60)
#define RPG_CLIENT_B51RACING_B51RACINGACTIVITYPANELBRIDGE_RESOLVEMAINPAGESERVICE_OFFSET UNITYSDK_OFFSET(0xD969E00)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingActivityPanelBridge_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87406u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EnterLimitedReward = 0xD969D80u;
    static constexpr ::std::uintptr_t kRva_EnterLightConeReward = 0xD969F60u;
    static constexpr ::std::uintptr_t kRva_m_ResolveMainPageService = 0xD969E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingActivityPanelBridge_TypeDefinitionIndex = 87406u;
#pragma pack(push, 1)
class B51RacingActivityPanelBridge : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EnterLimitedReward = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EnterLimitedReward { static constexpr ::std::uintptr_t rva = 0xD969D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterLimitedReward"; using Fn = Fn_EnterLimitedReward; };
    static ::System::Void EnterLimitedReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGACTIVITYPANELBRIDGE_ENTERLIMITEDREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGACTIVITYPANELBRIDGE_ENTERLIMITEDREWARD_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EnterLightConeReward = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EnterLightConeReward { static constexpr ::std::uintptr_t rva = 0xD969F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterLightConeReward"; using Fn = Fn_EnterLightConeReward; };
    static ::System::Void EnterLightConeReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGACTIVITYPANELBRIDGE_ENTERLIGHTCONEREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGACTIVITYPANELBRIDGE_ENTERLIGHTCONEREWARD_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_ResolveMainPageService = ::PANFFLNPILM* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_ResolveMainPageService { static constexpr ::std::uintptr_t rva = 0xD969E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResolveMainPageService"; using Fn = Fn_m_ResolveMainPageService; };
    static ::PANFFLNPILM* m_ResolveMainPageService(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGACTIVITYPANELBRIDGE_RESOLVEMAINPAGESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PANFFLNPILM* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGACTIVITYPANELBRIDGE_RESOLVEMAINPAGESERVICE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingActivityPanelBridge) == 0x10, "B51RacingActivityPanelBridge size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
