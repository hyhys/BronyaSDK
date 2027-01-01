#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBFEC20)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABVIEWMODEL_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xDBFE9D0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABVIEWMODEL_GET_ISFINAL_OFFSET UNITYSDK_OFFSET(0xDBFE9E0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABVIEWMODEL_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xDBFE9F0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABVIEWMODEL_SET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xDBFEA30)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABVIEWMODEL_GET_SELECTCOMMAND_OFFSET UNITYSDK_OFFSET(0xDBFEAA0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABVIEWMODEL_ADD_ONSELECTREQUESTED_OFFSET UNITYSDK_OFFSET(0xDBFEB60)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABVIEWMODEL_REMOVE_ONSELECTREQUESTED_OFFSET UNITYSDK_OFFSET(0xDBFEBC0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABVIEWMODEL_GET_SELECTCOMMAND_B_12_0_OFFSET UNITYSDK_OFFSET(0xDBFEC60)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceStageSelectTabViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87073u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnSelectRequested = 0x18u;
    static constexpr ::std::size_t kField_m_SelectCommand = 0x20u;
    static constexpr ::std::size_t kField_m_IsFinal_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsSelected = 0x29u;
    static constexpr ::std::size_t kField_m_Index_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBFEC20u;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xDBFE9D0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinal = 0xDBFE9E0u;
    static constexpr ::std::uintptr_t kRva_get_IsSelected = 0xDBFE9F0u;
    static constexpr ::std::uintptr_t kRva_set_IsSelected = 0xDBFEA30u;
    static constexpr ::std::uintptr_t kRva_get_SelectCommand = 0xDBFEAA0u;
    static constexpr ::std::uintptr_t kRva_add_OnSelectRequested = 0xDBFEB60u;
    static constexpr ::std::uintptr_t kRva_remove_OnSelectRequested = 0xDBFEBC0u;
    static constexpr ::std::uintptr_t kRva__get_SelectCommand_b_u_12_0 = 0xDBFEC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceStageSelectTabViewModel_TypeDefinitionIndex = 87073u;
#pragma pack(push, 1)
class ChallengeTierceStageSelectTabViewModel : public ::Sofa::Core::ObservableObject {
public:
    ::System::Action* OnSelectRequested; // 0x18
    ::Sofa::Core::SimpleCommand* m_SelectCommand; // 0x20
    ::System::Boolean m_IsFinal_k_u_BackingField; // 0x28
    ::System::Boolean m_IsSelected; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::System::Int32 m_Index_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBFEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xDBFE9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::Int32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABVIEWMODEL_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABVIEWMODEL_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinal { static constexpr ::std::uintptr_t rva = 0xDBFE9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinal"; using Fn = Fn_get_IsFinal; };
    ::System::Boolean get_IsFinal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABVIEWMODEL_GET_ISFINAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABVIEWMODEL_GET_ISFINAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSelected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelected { static constexpr ::std::uintptr_t rva = 0xDBFE9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelected"; using Fn = Fn_get_IsSelected; };
    ::System::Boolean get_IsSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABVIEWMODEL_GET_ISSELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABVIEWMODEL_GET_ISSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSelected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSelected { static constexpr ::std::uintptr_t rva = 0xDBFEA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSelected"; using Fn = Fn_set_IsSelected; };
    ::System::Void set_IsSelected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABVIEWMODEL_SET_ISSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABVIEWMODEL_SET_ISSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectCommand = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectCommand { static constexpr ::std::uintptr_t rva = 0xDBFEAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectCommand"; using Fn = Fn_get_SelectCommand; };
    ::CEEGMMCFCBG* get_SelectCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABVIEWMODEL_GET_SELECTCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABVIEWMODEL_GET_SELECTCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnSelectRequested = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnSelectRequested { static constexpr ::std::uintptr_t rva = 0xDBFEB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnSelectRequested"; using Fn = Fn_add_OnSelectRequested; };
    ::System::Void add_OnSelectRequested(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABVIEWMODEL_ADD_ONSELECTREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABVIEWMODEL_ADD_ONSELECTREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnSelectRequested = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnSelectRequested { static constexpr ::std::uintptr_t rva = 0xDBFEBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnSelectRequested"; using Fn = Fn_remove_OnSelectRequested; };
    ::System::Void remove_OnSelectRequested(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABVIEWMODEL_REMOVE_ONSELECTREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABVIEWMODEL_REMOVE_ONSELECTREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_SelectCommand_b_u_12_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__get_SelectCommand_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0xDBFEC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_SelectCommand>b__12_0"; using Fn = Fn__get_SelectCommand_b_u_12_0; };
    ::System::Void _get_SelectCommand_b_u_12_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABVIEWMODEL_GET_SELECTCOMMAND_B_12_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABVIEWMODEL_GET_SELECTCOMMAND_B_12_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceStageSelectTabViewModel) == 0x30, "ChallengeTierceStageSelectTabViewModel size mismatch");
static_assert(offsetof(ChallengeTierceStageSelectTabViewModel, OnSelectRequested) == 0x18, "ChallengeTierceStageSelectTabViewModel.OnSelectRequested offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectTabViewModel, m_SelectCommand) == 0x20, "ChallengeTierceStageSelectTabViewModel.m_SelectCommand offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectTabViewModel, m_IsFinal_k_u_BackingField) == 0x28, "ChallengeTierceStageSelectTabViewModel.m_IsFinal_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectTabViewModel, m_IsSelected) == 0x29, "ChallengeTierceStageSelectTabViewModel.m_IsSelected offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectTabViewModel, m_Index_k_u_BackingField) == 0x2C, "ChallengeTierceStageSelectTabViewModel.m_Index_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
