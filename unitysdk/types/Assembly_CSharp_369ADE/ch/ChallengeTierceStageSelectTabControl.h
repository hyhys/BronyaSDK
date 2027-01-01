#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBFE8E0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABCONTROL_GET_TYPEDDATACONTEXT_OFFSET UNITYSDK_OFFSET(0xDBFDB10)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABCONTROL_SET_TYPEDDATACONTEXT_OFFSET UNITYSDK_OFFSET(0xDBFDBC0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABCONTROL_GET_PRIVATEBTNROOTCHECKED_OFFSET UNITYSDK_OFFSET(0xDBFDC10)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABCONTROL_SET_PRIVATEBTNROOTCHECKED_OFFSET UNITYSDK_OFFSET(0xDBFDC50)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDBFDDA0)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceStageSelectTabControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87009u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnRoot = 0x40u;
    static constexpr ::std::size_t kField_m_BtnRootChecked = 0x48u;
    static constexpr ::std::size_t kField_m_Texts = 0x50u;
    static constexpr ::std::size_t kField_m_StateCtrl = 0x58u;
    static constexpr ::std::size_t kField_m_StateNotFinal = 0x60u;
    static constexpr ::std::size_t kField_m_StateFinal = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBFE8E0u;
    static constexpr ::std::uintptr_t kRva_get_TypedDataContext = 0xDBFDB10u;
    static constexpr ::std::uintptr_t kRva_set_TypedDataContext = 0xDBFDBC0u;
    static constexpr ::std::uintptr_t kRva_get_PrivateBtnRootChecked = 0xDBFDC10u;
    static constexpr ::std::uintptr_t kRva_set_PrivateBtnRootChecked = 0xDBFDC50u;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDBFDDA0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceStageSelectTabControl_TypeDefinitionIndex = 87009u;
#pragma pack(push, 1)
class ChallengeTierceStageSelectTabControl : public ::Sofa::BaseSofaControl {
public:
    using u_u_c = ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectTabControl__u_u_c;
    ::RPG::Client::AnimatorButton* m_BtnRoot; // 0x40
    ::System::Boolean m_BtnRootChecked; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::Il2CppList<::RPG::Client::LocalizedText*>* m_Texts; // 0x50
    ::RPG::Client::UIStateCtrl* m_StateCtrl; // 0x58
    ::System::String* m_StateNotFinal; // 0x60
    ::System::String* m_StateFinal; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBFE8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TypedDataContext = ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectTabViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypedDataContext { static constexpr ::std::uintptr_t rva = 0xDBFDB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypedDataContext"; using Fn = Fn_get_TypedDataContext; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectTabViewModel* get_TypedDataContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABCONTROL_GET_TYPEDDATACONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectTabViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABCONTROL_GET_TYPEDDATACONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TypedDataContext = ::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectTabViewModel*, const ::MethodInfo*);
    struct Hook_set_TypedDataContext { static constexpr ::std::uintptr_t rva = 0xDBFDBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TypedDataContext"; using Fn = Fn_set_TypedDataContext; };
    ::System::Void set_TypedDataContext(::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectTabViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABCONTROL_SET_TYPEDDATACONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectTabViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABCONTROL_SET_TYPEDDATACONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrivateBtnRootChecked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrivateBtnRootChecked { static constexpr ::std::uintptr_t rva = 0xDBFDC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrivateBtnRootChecked"; using Fn = Fn_get_PrivateBtnRootChecked; };
    ::System::Boolean get_PrivateBtnRootChecked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABCONTROL_GET_PRIVATEBTNROOTCHECKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABCONTROL_GET_PRIVATEBTNROOTCHECKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrivateBtnRootChecked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_PrivateBtnRootChecked { static constexpr ::std::uintptr_t rva = 0xDBFDC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrivateBtnRootChecked"; using Fn = Fn_set_PrivateBtnRootChecked; };
    ::System::Void set_PrivateBtnRootChecked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABCONTROL_SET_PRIVATEBTNROOTCHECKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABCONTROL_SET_PRIVATEBTNROOTCHECKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDBFDDA0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceStageSelectTabControl) == 0x70, "ChallengeTierceStageSelectTabControl size mismatch");
static_assert(offsetof(ChallengeTierceStageSelectTabControl, m_BtnRoot) == 0x40, "ChallengeTierceStageSelectTabControl.m_BtnRoot offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectTabControl, m_BtnRootChecked) == 0x48, "ChallengeTierceStageSelectTabControl.m_BtnRootChecked offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectTabControl, m_Texts) == 0x50, "ChallengeTierceStageSelectTabControl.m_Texts offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectTabControl, m_StateCtrl) == 0x58, "ChallengeTierceStageSelectTabControl.m_StateCtrl offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectTabControl, m_StateNotFinal) == 0x60, "ChallengeTierceStageSelectTabControl.m_StateNotFinal offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectTabControl, m_StateFinal) == 0x68, "ChallengeTierceStageSelectTabControl.m_StateFinal offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
