#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTBADGENOTICEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBEAF40)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTBADGENOTICEVIEWMODEL_GET_CONFIRMREADYCOMMAND_OFFSET UNITYSDK_OFFSET(0xDBEAE80)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTBADGENOTICEVIEWMODEL_CONFIRMREADY_OFFSET UNITYSDK_OFFSET(0xDBEB250)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTBADGENOTICEVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDBEB330)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTBADGENOTICEVIEWMODEL_ONBADGENOTICE_OFFSET UNITYSDK_OFFSET(0xDBEB3C0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTBADGENOTICEVIEWMODEL_SHOULDPREVIEWNOTICE_OFFSET UNITYSDK_OFFSET(0xDBEB0F0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTBADGENOTICEVIEWMODEL_ATTEMPTNOTICE_OFFSET UNITYSDK_OFFSET(0xDBEB2D0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTBADGENOTICEVIEWMODEL_NOTICE_OFFSET UNITYSDK_OFFSET(0xDBEB540)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceResultBadgeNoticeViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87058u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConfirmReadyCommand = 0x10u;
    static constexpr ::std::size_t kField_m_ChallengeData = 0x18u;
    static constexpr ::std::size_t kField_m_BadgeDeliveryService = 0x20u;
    static constexpr ::std::size_t kField_m_WindowService = 0x28u;
    static constexpr ::std::size_t kField_m_HasPendingNotice = 0x30u;
    static constexpr ::std::size_t kField_m_ReadyToShowNotice = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBEAF40u;
    static constexpr ::std::uintptr_t kRva_get_ConfirmReadyCommand = 0xDBEAE80u;
    static constexpr ::std::uintptr_t kRva_ConfirmReady = 0xDBEB250u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDBEB330u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_m_OnBadgeNotice = 0xDBEB3C0u;
    static constexpr ::std::uintptr_t kRva_m_ShouldPreviewNotice = 0xDBEB0F0u;
    static constexpr ::std::uintptr_t kRva_m_AttemptNotice = 0xDBEB2D0u;
    static constexpr ::std::uintptr_t kRva_m_Notice = 0xDBEB540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceResultBadgeNoticeViewModel_TypeDefinitionIndex = 87058u;
#pragma pack(push, 1)
class ChallengeTierceResultBadgeNoticeViewModel : public ::Il2CppObject {
public:
    using Factory = ::RPG::Client::Challenge::Tierce::ChallengeTierceResultBadgeNoticeViewModel__Factory;
    ::CEEGMMCFCBG* m_ConfirmReadyCommand; // 0x10
    ::RPG::Client::ChallengeData* m_ChallengeData; // 0x18
    ::MNALCKHBLKN* m_BadgeDeliveryService; // 0x20
    ::JBKNCCIENIP* m_WindowService; // 0x28
    ::System::Boolean m_HasPendingNotice; // 0x30
    ::System::Boolean m_ReadyToShowNotice; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MNALCKHBLKN*, ::JBKNCCIENIP*, ::RPG::Client::ChallengeData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBEAF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MNALCKHBLKN* a1, ::JBKNCCIENIP* a2, ::RPG::Client::ChallengeData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTBADGENOTICEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNALCKHBLKN*, ::JBKNCCIENIP*, ::RPG::Client::ChallengeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTBADGENOTICEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_ConfirmReadyCommand = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfirmReadyCommand { static constexpr ::std::uintptr_t rva = 0xDBEAE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfirmReadyCommand"; using Fn = Fn_get_ConfirmReadyCommand; };
    ::CEEGMMCFCBG* get_ConfirmReadyCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTBADGENOTICEVIEWMODEL_GET_CONFIRMREADYCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTBADGENOTICEVIEWMODEL_GET_CONFIRMREADYCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ConfirmReady = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConfirmReady { static constexpr ::std::uintptr_t rva = 0xDBEB250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfirmReady"; using Fn = Fn_ConfirmReady; };
    ::System::Void ConfirmReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTBADGENOTICEVIEWMODEL_CONFIRMREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTBADGENOTICEVIEWMODEL_CONFIRMREADY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDBEB330u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTBADGENOTICEVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTBADGENOTICEVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_OnBadgeNotice = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBadgeNotice { static constexpr ::std::uintptr_t rva = 0xDBEB3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBadgeNotice"; using Fn = Fn_m_OnBadgeNotice; };
    ::System::Void m_OnBadgeNotice(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTBADGENOTICEVIEWMODEL_ONBADGENOTICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTBADGENOTICEVIEWMODEL_ONBADGENOTICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShouldPreviewNotice = ::System::Boolean (*)(::RPG::Client::ChallengeData*, const ::MethodInfo*);
    struct Hook_m_ShouldPreviewNotice { static constexpr ::std::uintptr_t rva = 0xDBEB0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShouldPreviewNotice"; using Fn = Fn_m_ShouldPreviewNotice; };
    static ::System::Boolean m_ShouldPreviewNotice(::RPG::Client::ChallengeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTBADGENOTICEVIEWMODEL_SHOULDPREVIEWNOTICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::ChallengeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTBADGENOTICEVIEWMODEL_SHOULDPREVIEWNOTICE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_AttemptNotice = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AttemptNotice { static constexpr ::std::uintptr_t rva = 0xDBEB2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AttemptNotice"; using Fn = Fn_m_AttemptNotice; };
    ::System::Void m_AttemptNotice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTBADGENOTICEVIEWMODEL_ATTEMPTNOTICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTBADGENOTICEVIEWMODEL_ATTEMPTNOTICE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Notice = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Notice { static constexpr ::std::uintptr_t rva = 0xDBEB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Notice"; using Fn = Fn_m_Notice; };
    ::System::Void m_Notice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTBADGENOTICEVIEWMODEL_NOTICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTBADGENOTICEVIEWMODEL_NOTICE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceResultBadgeNoticeViewModel) == 0x38, "ChallengeTierceResultBadgeNoticeViewModel size mismatch");
static_assert(offsetof(ChallengeTierceResultBadgeNoticeViewModel, m_ConfirmReadyCommand) == 0x10, "ChallengeTierceResultBadgeNoticeViewModel.m_ConfirmReadyCommand offset mismatch");
static_assert(offsetof(ChallengeTierceResultBadgeNoticeViewModel, m_ChallengeData) == 0x18, "ChallengeTierceResultBadgeNoticeViewModel.m_ChallengeData offset mismatch");
static_assert(offsetof(ChallengeTierceResultBadgeNoticeViewModel, m_BadgeDeliveryService) == 0x20, "ChallengeTierceResultBadgeNoticeViewModel.m_BadgeDeliveryService offset mismatch");
static_assert(offsetof(ChallengeTierceResultBadgeNoticeViewModel, m_WindowService) == 0x28, "ChallengeTierceResultBadgeNoticeViewModel.m_WindowService offset mismatch");
static_assert(offsetof(ChallengeTierceResultBadgeNoticeViewModel, m_HasPendingNotice) == 0x30, "ChallengeTierceResultBadgeNoticeViewModel.m_HasPendingNotice offset mismatch");
static_assert(offsetof(ChallengeTierceResultBadgeNoticeViewModel, m_ReadyToShowNotice) == 0x31, "ChallengeTierceResultBadgeNoticeViewModel.m_ReadyToShowNotice offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
