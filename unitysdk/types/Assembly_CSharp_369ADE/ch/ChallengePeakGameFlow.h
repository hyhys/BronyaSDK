#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseGameFlow.h"

#define RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_CTOR_OFFSET UNITYSDK_OFFSET(0xDC43B00)
#define RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xDC43950)
#define RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_GET_PEAKGROUP_OFFSET UNITYSDK_OFFSET(0xDC439A0)
#define RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_GET_TEAMCONTEXT_OFFSET UNITYSDK_OFFSET(0xDC439B0)
#define RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_GET_GAMECONTEXT_OFFSET UNITYSDK_OFFSET(0xDC439C0)
#define RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_SET_GAMECONTEXT_OFFSET UNITYSDK_OFFSET(0xDC439D0)
#define RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_GET_BGMUISTATE_OFFSET UNITYSDK_OFFSET(0xDC439E0)
#define RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_SET_BGMUISTATE_OFFSET UNITYSDK_OFFSET(0xDC439F0)
#define RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_GET_ISGAMING_OFFSET UNITYSDK_OFFSET(0xDC43A00)
#define RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_GET_HASSHOWNSHOPGOODSHINT_OFFSET UNITYSDK_OFFSET(0xDC43A60)
#define RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_SET_HASSHOWNSHOPGOODSHINT_OFFSET UNITYSDK_OFFSET(0xDC43A70)
#define RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_CREATE_OFFSET UNITYSDK_OFFSET(0xDC43A80)
#define RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_RECOVER_OFFSET UNITYSDK_OFFSET(0xDC43E80)
#define RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_GETORCREATEGAMECONTEXT_OFFSET UNITYSDK_OFFSET(0xDC43F60)
#define RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_ONINITED_OFFSET UNITYSDK_OFFSET(0xDC44030)
#define RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_CHECKCANENTER_OFFSET UNITYSDK_OFFSET(0xDC44A50)
#define RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_ONENTERED_OFFSET UNITYSDK_OFFSET(0xDC44AA0)
#define RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_ONCONTEXTATTACHED_OFFSET UNITYSDK_OFFSET(0xDC44AF0)
#define RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_ONCONTEXTDETACHED_OFFSET UNITYSDK_OFFSET(0xDC44BA0)
#define RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_ONCHALLENGEPEAKGROUPDATACHANGED_OFFSET UNITYSDK_OFFSET(0xDC44C00)

namespace RPG::Client {
namespace offsets {
struct ChallengePeakGameFlow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65795u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GameContext_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_BGMUIState_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_TeamContext_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_Director = 0x58u;
    static constexpr ::std::size_t kField_m_PeakGroup_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_HasShownShopGoodsHint_k_u_BackingField = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC43B00u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xDC43950u;
    static constexpr int kSlot_get_Type = 5;
    static constexpr ::std::uintptr_t kRva_get_PeakGroup = 0xDC439A0u;
    static constexpr ::std::uintptr_t kRva_get_TeamContext = 0xDC439B0u;
    static constexpr ::std::uintptr_t kRva_get_GameContext = 0xDC439C0u;
    static constexpr ::std::uintptr_t kRva_set_GameContext = 0xDC439D0u;
    static constexpr ::std::uintptr_t kRva_get_BGMUIState = 0xDC439E0u;
    static constexpr ::std::uintptr_t kRva_set_BGMUIState = 0xDC439F0u;
    static constexpr ::std::uintptr_t kRva_get_IsGaming = 0xDC43A00u;
    static constexpr ::std::uintptr_t kRva_get_HasShownShopGoodsHint = 0xDC43A60u;
    static constexpr ::std::uintptr_t kRva_set_HasShownShopGoodsHint = 0xDC43A70u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDC43A80u;
    static constexpr ::std::uintptr_t kRva_Recover = 0xDC43E80u;
    static constexpr ::std::uintptr_t kRva_GetOrCreateGameContext = 0xDC43F60u;
    static constexpr ::std::uintptr_t kRva_OnInited = 0xDC44030u;
    static constexpr int kSlot_OnInited = 8;
    static constexpr ::std::uintptr_t kRva_CheckCanEnter = 0xDC44A50u;
    static constexpr int kSlot_CheckCanEnter = 6;
    static constexpr ::std::uintptr_t kRva_OnEntered = 0xDC44AA0u;
    static constexpr int kSlot_OnEntered = 9;
    static constexpr ::std::uintptr_t kRva_m_OnContextAttached = 0xDC44AF0u;
    static constexpr int kSlot_m_OnContextAttached = 11;
    static constexpr ::std::uintptr_t kRva_m_OnContextDetached = 0xDC44BA0u;
    static constexpr int kSlot_m_OnContextDetached = 12;
    static constexpr ::std::uintptr_t kRva_m_OnChallengePeakGroupDataChanged = 0xDC44C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengePeakGameFlow_TypeDefinitionIndex = 65795u;
#pragma pack(push, 1)
class ChallengePeakGameFlow : public ::RPG::Client::BaseGameFlow {
public:
    using u_u_O = ::RPG::Client::ChallengePeakGameFlow__u_u_O;
    ::RPG::Client::ChallengePeakGameContext* m_GameContext_k_u_BackingField; // 0x40
    ::RPG::Client::ChallengePeakBGMUIState* m_BGMUIState_k_u_BackingField; // 0x48
    ::RPG::Client::ChallengePeakTeamContext* m_TeamContext_k_u_BackingField; // 0x50
    ::OOHFBGJHCMB* m_Director; // 0x58
    ::RPG::Client::ChallengePeakGroup* m_PeakGroup_k_u_BackingField; // 0x60
    ::System::Boolean m_HasShownShopGoodsHint_k_u_BackingField; // 0x68
    ::std::uint8_t _tail_pad_0x69[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC43B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::GameFlowType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xDC43950u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::GameFlowType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameFlowType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GameFlowType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameFlowType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_PeakGroup = ::RPG::Client::ChallengePeakGroup* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PeakGroup { static constexpr ::std::uintptr_t rva = 0xDC439A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PeakGroup"; using Fn = Fn_get_PeakGroup; };
    ::RPG::Client::ChallengePeakGroup* get_PeakGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_GET_PEAKGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakGroup* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_GET_PEAKGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeamContext = ::RPG::Client::ChallengePeakTeamContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamContext { static constexpr ::std::uintptr_t rva = 0xDC439B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamContext"; using Fn = Fn_get_TeamContext; };
    ::RPG::Client::ChallengePeakTeamContext* get_TeamContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_GET_TEAMCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakTeamContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_GET_TEAMCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameContext = ::RPG::Client::ChallengePeakGameContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameContext { static constexpr ::std::uintptr_t rva = 0xDC439C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameContext"; using Fn = Fn_get_GameContext; };
    ::RPG::Client::ChallengePeakGameContext* get_GameContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_GET_GAMECONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakGameContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_GET_GAMECONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameContext = ::System::Void (*)(void*, ::RPG::Client::ChallengePeakGameContext*, const ::MethodInfo*);
    struct Hook_set_GameContext { static constexpr ::std::uintptr_t rva = 0xDC439D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameContext"; using Fn = Fn_set_GameContext; };
    ::System::Void set_GameContext(::RPG::Client::ChallengePeakGameContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_SET_GAMECONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengePeakGameContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_SET_GAMECONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BGMUIState = ::RPG::Client::ChallengePeakBGMUIState* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BGMUIState { static constexpr ::std::uintptr_t rva = 0xDC439E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BGMUIState"; using Fn = Fn_get_BGMUIState; };
    ::RPG::Client::ChallengePeakBGMUIState* get_BGMUIState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_GET_BGMUISTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakBGMUIState* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_GET_BGMUISTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BGMUIState = ::System::Void (*)(void*, ::RPG::Client::ChallengePeakBGMUIState*, const ::MethodInfo*);
    struct Hook_set_BGMUIState { static constexpr ::std::uintptr_t rva = 0xDC439F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BGMUIState"; using Fn = Fn_set_BGMUIState; };
    ::System::Void set_BGMUIState(::RPG::Client::ChallengePeakBGMUIState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_SET_BGMUISTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengePeakBGMUIState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_SET_BGMUISTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsGaming = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGaming { static constexpr ::std::uintptr_t rva = 0xDC43A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGaming"; using Fn = Fn_get_IsGaming; };
    ::System::Boolean get_IsGaming(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_GET_ISGAMING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_GET_ISGAMING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasShownShopGoodsHint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasShownShopGoodsHint { static constexpr ::std::uintptr_t rva = 0xDC43A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasShownShopGoodsHint"; using Fn = Fn_get_HasShownShopGoodsHint; };
    ::System::Boolean get_HasShownShopGoodsHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_GET_HASSHOWNSHOPGOODSHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_GET_HASSHOWNSHOPGOODSHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasShownShopGoodsHint = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasShownShopGoodsHint { static constexpr ::std::uintptr_t rva = 0xDC43A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasShownShopGoodsHint"; using Fn = Fn_set_HasShownShopGoodsHint; };
    ::System::Void set_HasShownShopGoodsHint(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_SET_HASSHOWNSHOPGOODSHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_SET_HASSHOWNSHOPGOODSHINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChallengePeakGameFlow* (*)(::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDC43A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChallengePeakGameFlow* Create(::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakGameFlow* (*)(::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Recover = ::System::Void (*)(void*, ::ENAEEMJLELJ*, const ::MethodInfo*);
    struct Hook_Recover { static constexpr ::std::uintptr_t rva = 0xDC43E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Recover"; using Fn = Fn_Recover; };
    ::System::Void Recover(::ENAEEMJLELJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_RECOVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ENAEEMJLELJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_RECOVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOrCreateGameContext = ::RPG::Client::ChallengePeakGameContext* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOrCreateGameContext { static constexpr ::std::uintptr_t rva = 0xDC43F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOrCreateGameContext"; using Fn = Fn_GetOrCreateGameContext; };
    ::RPG::Client::ChallengePeakGameContext* GetOrCreateGameContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_GETORCREATEGAMECONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakGameContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_GETORCREATEGAMECONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnInited = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInited { static constexpr ::std::uintptr_t rva = 0xDC44030u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnInited"; using Fn = Fn_OnInited; };
    ::System::Void OnInited(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_ONINITED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_ONINITED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInited() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_CheckCanEnter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckCanEnter { static constexpr ::std::uintptr_t rva = 0xDC44A50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CheckCanEnter"; using Fn = Fn_CheckCanEnter; };
    ::System::Boolean CheckCanEnter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_CHECKCANENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_CHECKCANENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckCanEnter() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnEntered = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_OnEntered { static constexpr ::std::uintptr_t rva = 0xDC44AA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnEntered"; using Fn = Fn_OnEntered; };
    ::RPG::Client::Promises::IPromise* OnEntered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_ONENTERED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_ONENTERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_OnEntered() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnContextAttached = ::System::Void (*)(void*, ::RPG::Client::BaseGameFlowContext*, const ::MethodInfo*);
    struct Hook_m_OnContextAttached { static constexpr ::std::uintptr_t rva = 0xDC44AF0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_OnContextAttached"; using Fn = Fn_m_OnContextAttached; };
    ::System::Void m_OnContextAttached(::RPG::Client::BaseGameFlowContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_ONCONTEXTATTACHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGameFlowContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_ONCONTEXTATTACHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnContextAttached(::RPG::Client::BaseGameFlowContext* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_m_OnContextDetached = ::System::Void (*)(void*, ::RPG::Client::BaseGameFlowContext*, const ::MethodInfo*);
    struct Hook_m_OnContextDetached { static constexpr ::std::uintptr_t rva = 0xDC44BA0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnContextDetached"; using Fn = Fn_m_OnContextDetached; };
    ::System::Void m_OnContextDetached(::RPG::Client::BaseGameFlowContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_ONCONTEXTDETACHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGameFlowContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_ONCONTEXTDETACHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnContextDetached(::RPG::Client::BaseGameFlowContext* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_m_OnChallengePeakGroupDataChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnChallengePeakGroupDataChanged { static constexpr ::std::uintptr_t rva = 0xDC44C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChallengePeakGroupDataChanged"; using Fn = Fn_m_OnChallengePeakGroupDataChanged; };
    ::System::Void m_OnChallengePeakGroupDataChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_ONCHALLENGEPEAKGROUPDATACHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGAMEFLOW_ONCHALLENGEPEAKGROUPDATACHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengePeakGameFlow) == 0x70, "ChallengePeakGameFlow size mismatch");
static_assert(offsetof(ChallengePeakGameFlow, m_GameContext_k_u_BackingField) == 0x40, "ChallengePeakGameFlow.m_GameContext_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengePeakGameFlow, m_BGMUIState_k_u_BackingField) == 0x48, "ChallengePeakGameFlow.m_BGMUIState_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengePeakGameFlow, m_TeamContext_k_u_BackingField) == 0x50, "ChallengePeakGameFlow.m_TeamContext_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengePeakGameFlow, m_Director) == 0x58, "ChallengePeakGameFlow.m_Director offset mismatch");
static_assert(offsetof(ChallengePeakGameFlow, m_PeakGroup_k_u_BackingField) == 0x60, "ChallengePeakGameFlow.m_PeakGroup_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengePeakGameFlow, m_HasShownShopGoodsHint_k_u_BackingField) == 0x68, "ChallengePeakGameFlow.m_HasShownShopGoodsHint_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
