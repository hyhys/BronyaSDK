#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDC043E0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONCONTROL_GET_TYPEDDATACONTEXT_OFFSET UNITYSDK_OFFSET(0xDC03760)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONCONTROL_SET_TYPEDDATACONTEXT_OFFSET UNITYSDK_OFFSET(0xDC03810)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONCONTROL_GET_PRIVATEISTIERCE_OFFSET UNITYSDK_OFFSET(0xDC03860)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONCONTROL_SET_PRIVATEISTIERCE_OFFSET UNITYSDK_OFFSET(0xDC038A0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONCONTROL_GET_PRIVATEVORACITYINVASIONLEVEL_OFFSET UNITYSDK_OFFSET(0xDC03980)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONCONTROL_SET_PRIVATEVORACITYINVASIONLEVEL_OFFSET UNITYSDK_OFFSET(0xDC039C0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONCONTROL_REFRESHSTATE_OFFSET UNITYSDK_OFFSET(0xDC038F0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONCONTROL_REFRESHDIFFTAGSTATE_OFFSET UNITYSDK_OFFSET(0xDC03B10)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDC03BC0)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceStageSelectVoracityInvasionControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87013u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BgEffectStateCtrl = 0x40u;
    static constexpr ::std::size_t kField_m_DiffTagStateCtrl = 0x48u;
    static constexpr ::std::size_t kField_m_VoracityInvasionLevelStateCtrl = 0x50u;
    static constexpr ::std::size_t kField_m_TextInvasionLevel = 0x58u;
    static constexpr ::std::size_t kField_m_BtnTagItem = 0x60u;
    static constexpr ::std::size_t kField_m_IsTierce = 0x68u;
    static constexpr ::std::size_t kField_m_VoracityInvasionLevel = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC043E0u;
    static constexpr ::std::uintptr_t kRva_get_TypedDataContext = 0xDC03760u;
    static constexpr ::std::uintptr_t kRva_set_TypedDataContext = 0xDC03810u;
    static constexpr ::std::uintptr_t kRva_get_PrivateIsTierce = 0xDC03860u;
    static constexpr ::std::uintptr_t kRva_set_PrivateIsTierce = 0xDC038A0u;
    static constexpr ::std::uintptr_t kRva_get_PrivateVoracityInvasionLevel = 0xDC03980u;
    static constexpr ::std::uintptr_t kRva_set_PrivateVoracityInvasionLevel = 0xDC039C0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshState = 0xDC038F0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshDiffTagState = 0xDC03B10u;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDC03BC0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceStageSelectVoracityInvasionControl_TypeDefinitionIndex = 87013u;
#pragma pack(push, 1)
class ChallengeTierceStageSelectVoracityInvasionControl : public ::Sofa::BaseSofaControl {
public:
    using u_u_c = ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectVoracityInvasionControl__u_u_c;
    ::RPG::Client::UIStateCtrl* m_BgEffectStateCtrl; // 0x40
    ::RPG::Client::UIStateCtrl* m_DiffTagStateCtrl; // 0x48
    ::RPG::Client::UIStateCtrl* m_VoracityInvasionLevelStateCtrl; // 0x50
    ::RPG::Client::LocalizedText* m_TextInvasionLevel; // 0x58
    ::RPG::Client::AnimatorButton* m_BtnTagItem; // 0x60
    ::System::Boolean m_IsTierce; // 0x68
    ::std::uint8_t _pad_0x69[0x3];
    ::System::Int32 m_VoracityInvasionLevel; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC043E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TypedDataContext = ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectVoracityInvasionViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypedDataContext { static constexpr ::std::uintptr_t rva = 0xDC03760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypedDataContext"; using Fn = Fn_get_TypedDataContext; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectVoracityInvasionViewModel* get_TypedDataContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONCONTROL_GET_TYPEDDATACONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectVoracityInvasionViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONCONTROL_GET_TYPEDDATACONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TypedDataContext = ::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectVoracityInvasionViewModel*, const ::MethodInfo*);
    struct Hook_set_TypedDataContext { static constexpr ::std::uintptr_t rva = 0xDC03810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TypedDataContext"; using Fn = Fn_set_TypedDataContext; };
    ::System::Void set_TypedDataContext(::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectVoracityInvasionViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONCONTROL_SET_TYPEDDATACONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectVoracityInvasionViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONCONTROL_SET_TYPEDDATACONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrivateIsTierce = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrivateIsTierce { static constexpr ::std::uintptr_t rva = 0xDC03860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrivateIsTierce"; using Fn = Fn_get_PrivateIsTierce; };
    ::System::Boolean get_PrivateIsTierce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONCONTROL_GET_PRIVATEISTIERCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONCONTROL_GET_PRIVATEISTIERCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrivateIsTierce = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_PrivateIsTierce { static constexpr ::std::uintptr_t rva = 0xDC038A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrivateIsTierce"; using Fn = Fn_set_PrivateIsTierce; };
    ::System::Void set_PrivateIsTierce(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONCONTROL_SET_PRIVATEISTIERCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONCONTROL_SET_PRIVATEISTIERCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrivateVoracityInvasionLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrivateVoracityInvasionLevel { static constexpr ::std::uintptr_t rva = 0xDC03980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrivateVoracityInvasionLevel"; using Fn = Fn_get_PrivateVoracityInvasionLevel; };
    ::System::Int32 get_PrivateVoracityInvasionLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONCONTROL_GET_PRIVATEVORACITYINVASIONLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONCONTROL_GET_PRIVATEVORACITYINVASIONLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrivateVoracityInvasionLevel = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_PrivateVoracityInvasionLevel { static constexpr ::std::uintptr_t rva = 0xDC039C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrivateVoracityInvasionLevel"; using Fn = Fn_set_PrivateVoracityInvasionLevel; };
    ::System::Void set_PrivateVoracityInvasionLevel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONCONTROL_SET_PRIVATEVORACITYINVASIONLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONCONTROL_SET_PRIVATEVORACITYINVASIONLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshState { static constexpr ::std::uintptr_t rva = 0xDC038F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshState"; using Fn = Fn_m_RefreshState; };
    ::System::Void m_RefreshState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONCONTROL_REFRESHSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONCONTROL_REFRESHSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshDiffTagState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshDiffTagState { static constexpr ::std::uintptr_t rva = 0xDC03B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshDiffTagState"; using Fn = Fn_m_RefreshDiffTagState; };
    ::System::Void m_RefreshDiffTagState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONCONTROL_REFRESHDIFFTAGSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONCONTROL_REFRESHDIFFTAGSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDC03BC0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVORACITYINVASIONCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceStageSelectVoracityInvasionControl) == 0x70, "ChallengeTierceStageSelectVoracityInvasionControl size mismatch");
static_assert(offsetof(ChallengeTierceStageSelectVoracityInvasionControl, m_BgEffectStateCtrl) == 0x40, "ChallengeTierceStageSelectVoracityInvasionControl.m_BgEffectStateCtrl offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectVoracityInvasionControl, m_DiffTagStateCtrl) == 0x48, "ChallengeTierceStageSelectVoracityInvasionControl.m_DiffTagStateCtrl offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectVoracityInvasionControl, m_VoracityInvasionLevelStateCtrl) == 0x50, "ChallengeTierceStageSelectVoracityInvasionControl.m_VoracityInvasionLevelStateCtrl offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectVoracityInvasionControl, m_TextInvasionLevel) == 0x58, "ChallengeTierceStageSelectVoracityInvasionControl.m_TextInvasionLevel offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectVoracityInvasionControl, m_BtnTagItem) == 0x60, "ChallengeTierceStageSelectVoracityInvasionControl.m_BtnTagItem offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectVoracityInvasionControl, m_IsTierce) == 0x68, "ChallengeTierceStageSelectVoracityInvasionControl.m_IsTierce offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectVoracityInvasionControl, m_VoracityInvasionLevel) == 0x6C, "ChallengeTierceStageSelectVoracityInvasionControl.m_VoracityInvasionLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
