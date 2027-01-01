#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDC01AE0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONVIEWMODEL_GET_ISTIERCE_OFFSET UNITYSDK_OFFSET(0xDC04460)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONVIEWMODEL_SET_ISTIERCE_OFFSET UNITYSDK_OFFSET(0xDC044A0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONVIEWMODEL_GET_VORACITYINVASIONLEVEL_OFFSET UNITYSDK_OFFSET(0xDC04530)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONVIEWMODEL_SET_VORACITYINVASIONLEVEL_OFFSET UNITYSDK_OFFSET(0xDC04570)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONVIEWMODEL_GET_SHOWTUTORIALGUIDECOMMAND_OFFSET UNITYSDK_OFFSET(0xDC04600)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONVIEWMODEL_REFRESH_OFFSET UNITYSDK_OFFSET(0xDC02330)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONVIEWMODEL_ONSHOWTUTORIALGUIDE_OFFSET UNITYSDK_OFFSET(0xDC04990)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceStageSelectVoracityInvasionViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87078u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ShowTutorialGuideCommand = 0x18u;
    static constexpr ::std::size_t kField_m_VoracityInvasionLevel = 0x20u;
    static constexpr ::std::size_t kField_m_IsTierce = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC01AE0u;
    static constexpr ::std::uintptr_t kRva_get_IsTierce = 0xDC04460u;
    static constexpr ::std::uintptr_t kRva_set_IsTierce = 0xDC044A0u;
    static constexpr ::std::uintptr_t kRva_get_VoracityInvasionLevel = 0xDC04530u;
    static constexpr ::std::uintptr_t kRva_set_VoracityInvasionLevel = 0xDC04570u;
    static constexpr ::std::uintptr_t kRva_get_ShowTutorialGuideCommand = 0xDC04600u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xDC02330u;
    static constexpr ::std::uintptr_t kRva_m_OnShowTutorialGuide = 0xDC04990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceStageSelectVoracityInvasionViewModel_TypeDefinitionIndex = 87078u;
#pragma pack(push, 1)
class ChallengeTierceStageSelectVoracityInvasionViewModel : public ::Sofa::Core::ObservableObject {
public:
    ::Sofa::Core::SimpleCommand* m_ShowTutorialGuideCommand; // 0x18
    ::System::Int32 m_VoracityInvasionLevel; // 0x20
    ::System::Boolean m_IsTierce; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC01AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTierce = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTierce { static constexpr ::std::uintptr_t rva = 0xDC04460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTierce"; using Fn = Fn_get_IsTierce; };
    ::System::Boolean get_IsTierce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONVIEWMODEL_GET_ISTIERCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONVIEWMODEL_GET_ISTIERCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsTierce = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsTierce { static constexpr ::std::uintptr_t rva = 0xDC044A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsTierce"; using Fn = Fn_set_IsTierce; };
    ::System::Void set_IsTierce(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONVIEWMODEL_SET_ISTIERCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONVIEWMODEL_SET_ISTIERCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_VoracityInvasionLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_VoracityInvasionLevel { static constexpr ::std::uintptr_t rva = 0xDC04530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VoracityInvasionLevel"; using Fn = Fn_get_VoracityInvasionLevel; };
    ::System::Int32 get_VoracityInvasionLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONVIEWMODEL_GET_VORACITYINVASIONLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONVIEWMODEL_GET_VORACITYINVASIONLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VoracityInvasionLevel = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_VoracityInvasionLevel { static constexpr ::std::uintptr_t rva = 0xDC04570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VoracityInvasionLevel"; using Fn = Fn_set_VoracityInvasionLevel; };
    ::System::Void set_VoracityInvasionLevel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONVIEWMODEL_SET_VORACITYINVASIONLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONVIEWMODEL_SET_VORACITYINVASIONLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowTutorialGuideCommand = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowTutorialGuideCommand { static constexpr ::std::uintptr_t rva = 0xDC04600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowTutorialGuideCommand"; using Fn = Fn_get_ShowTutorialGuideCommand; };
    ::CEEGMMCFCBG* get_ShowTutorialGuideCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONVIEWMODEL_GET_SHOWTUTORIALGUIDECOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONVIEWMODEL_GET_SHOWTUTORIALGUIDECOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::RPG::GameCore::ChallengeGroupType, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xDC02330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::RPG::GameCore::ChallengeGroupType a1, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONVIEWMODEL_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChallengeGroupType, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONVIEWMODEL_REFRESH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnShowTutorialGuide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnShowTutorialGuide { static constexpr ::std::uintptr_t rva = 0xDC04990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnShowTutorialGuide"; using Fn = Fn_m_OnShowTutorialGuide; };
    ::System::Void m_OnShowTutorialGuide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONVIEWMODEL_ONSHOWTUTORIALGUIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONVIEWMODEL_ONSHOWTUTORIALGUIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceStageSelectVoracityInvasionViewModel) == 0x28, "ChallengeTierceStageSelectVoracityInvasionViewModel size mismatch");
static_assert(offsetof(ChallengeTierceStageSelectVoracityInvasionViewModel, m_ShowTutorialGuideCommand) == 0x18, "ChallengeTierceStageSelectVoracityInvasionViewModel.m_ShowTutorialGuideCommand offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectVoracityInvasionViewModel, m_VoracityInvasionLevel) == 0x20, "ChallengeTierceStageSelectVoracityInvasionViewModel.m_VoracityInvasionLevel offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectVoracityInvasionViewModel, m_IsTierce) == 0x24, "ChallengeTierceStageSelectVoracityInvasionViewModel.m_IsTierce offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
