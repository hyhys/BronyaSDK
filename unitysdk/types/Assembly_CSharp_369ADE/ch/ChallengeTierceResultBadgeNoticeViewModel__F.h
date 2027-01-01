#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTBADGENOTICEVIEWMODEL_FACTORY_CTOR_OFFSET UNITYSDK_OFFSET(0xDBEB5E0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTBADGENOTICEVIEWMODEL_FACTORY_CREATE_OFFSET UNITYSDK_OFFSET(0xDBEB5F0)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceResultBadgeNoticeViewModel__Factory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87059u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WindowService = 0x10u;
    static constexpr ::std::size_t kField_m_BadgeDeliveryService = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBEB5E0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBEB5F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceResultBadgeNoticeViewModel__Factory_TypeDefinitionIndex = 87059u;
#pragma pack(push, 1)
class ChallengeTierceResultBadgeNoticeViewModel__Factory : public ::Il2CppObject {
public:
    ::JBKNCCIENIP* m_WindowService; // 0x10
    ::MNALCKHBLKN* m_BadgeDeliveryService; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MNALCKHBLKN*, ::JBKNCCIENIP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBEB5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MNALCKHBLKN* a1, ::JBKNCCIENIP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTBADGENOTICEVIEWMODEL_FACTORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNALCKHBLKN*, ::JBKNCCIENIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTBADGENOTICEVIEWMODEL_FACTORY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::Challenge::Tierce::ChallengeTierceResultBadgeNoticeViewModel* (*)(void*, ::RPG::Client::ChallengeData*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBEB5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceResultBadgeNoticeViewModel* Create(::RPG::Client::ChallengeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTBADGENOTICEVIEWMODEL_FACTORY_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceResultBadgeNoticeViewModel* (*)(void*, ::RPG::Client::ChallengeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTBADGENOTICEVIEWMODEL_FACTORY_CREATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceResultBadgeNoticeViewModel__Factory) == 0x20, "ChallengeTierceResultBadgeNoticeViewModel__Factory size mismatch");
static_assert(offsetof(ChallengeTierceResultBadgeNoticeViewModel__Factory, m_WindowService) == 0x10, "ChallengeTierceResultBadgeNoticeViewModel__Factory.m_WindowService offset mismatch");
static_assert(offsetof(ChallengeTierceResultBadgeNoticeViewModel__Factory, m_BadgeDeliveryService) == 0x18, "ChallengeTierceResultBadgeNoticeViewModel__Factory.m_BadgeDeliveryService offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
