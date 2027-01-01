#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftTalentDetailState.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEAC8020)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_GET_COIN_OFFSET UNITYSDK_OFFSET(0xEAC75F0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_SET_COIN_OFFSET UNITYSDK_OFFSET(0xEAC7600)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_GET_NPCCOMMENT_OFFSET UNITYSDK_OFFSET(0xEAC7610)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_SET_NPCCOMMENT_OFFSET UNITYSDK_OFFSET(0xEAC7650)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_GET_TALENTPOINT_OFFSET UNITYSDK_OFFSET(0xEAC76E0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_SET_TALENTPOINT_OFFSET UNITYSDK_OFFSET(0xEAC7720)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_GET_STATE_OFFSET UNITYSDK_OFFSET(0xEAC77B0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_SET_STATE_OFFSET UNITYSDK_OFFSET(0xEAC77F0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_GET_DESC_OFFSET UNITYSDK_OFFSET(0xEAC7880)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_SET_DESC_OFFSET UNITYSDK_OFFSET(0xEAC78E0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_GET_UNLOCKCONDITIONS_OFFSET UNITYSDK_OFFSET(0xEAC7960)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_SET_UNLOCKCONDITIONS_OFFSET UNITYSDK_OFFSET(0xEAC79A0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_GET_REQUIREDCOIN_OFFSET UNITYSDK_OFFSET(0xEAC7A30)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_SET_REQUIREDCOIN_OFFSET UNITYSDK_OFFSET(0xEAC7A70)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_GET_HOLDCOIN_OFFSET UNITYSDK_OFFSET(0xEAC7B00)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_SET_HOLDCOIN_OFFSET UNITYSDK_OFFSET(0xEAC7B40)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_GET_HASENOUGHCOIN_OFFSET UNITYSDK_OFFSET(0xEAC7BD0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_SET_HASENOUGHCOIN_OFFSET UNITYSDK_OFFSET(0xEAC7C10)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_GET_CANCONFIRM_OFFSET UNITYSDK_OFFSET(0xEAC7CA0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_SET_CANCONFIRM_OFFSET UNITYSDK_OFFSET(0xEAC7CE0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_GET_CONFIRMCOMMAND_OFFSET UNITYSDK_OFFSET(0xEAC7D70)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_ADD_ONCONFIRMREQUESTED_OFFSET UNITYSDK_OFFSET(0xEAC7E30)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_REMOVE_ONCONFIRMREQUESTED_OFFSET UNITYSDK_OFFSET(0xEAC7E90)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_ONCONFIRM_OFFSET UNITYSDK_OFFSET(0xEAC7EF0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_GET_BELONGACTOR_OFFSET UNITYSDK_OFFSET(0xEAC7F50)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_SET_BELONGACTOR_OFFSET UNITYSDK_OFFSET(0xEAC7F90)

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftTalentDetailViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84458u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UnlockConditions = 0x18u;
    static constexpr ::std::size_t kField_m_Coin_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TalentPoint = 0x28u;
    static constexpr ::std::size_t kField_m_ConfirmCommand = 0x30u;
    static constexpr ::std::size_t kField_m_BelongActor = 0x38u;
    static constexpr ::std::size_t kField_OnConfirmRequested = 0x40u;
    static constexpr ::std::size_t kField_m_NpcComment = 0x48u;
    static constexpr ::std::size_t kField_m_HoldCoin = 0x50u;
    static constexpr ::std::size_t kField_m_State = 0x54u;
    static constexpr ::std::size_t kField_m_Desc = 0x58u;
    static constexpr ::std::size_t kField_m_RequiredCoin = 0x68u;
    static constexpr ::std::size_t kField_m_HasEnoughCoin = 0x6Cu;
    static constexpr ::std::size_t kField_m_CanConfirm = 0x6Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAC8020u;
    static constexpr ::std::uintptr_t kRva_get_Coin = 0xEAC75F0u;
    static constexpr ::std::uintptr_t kRva_set_Coin = 0xEAC7600u;
    static constexpr ::std::uintptr_t kRva_get_NpcComment = 0xEAC7610u;
    static constexpr ::std::uintptr_t kRva_set_NpcComment = 0xEAC7650u;
    static constexpr ::std::uintptr_t kRva_get_TalentPoint = 0xEAC76E0u;
    static constexpr ::std::uintptr_t kRva_set_TalentPoint = 0xEAC7720u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xEAC77B0u;
    static constexpr ::std::uintptr_t kRva_set_State = 0xEAC77F0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xEAC7880u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xEAC78E0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockConditions = 0xEAC7960u;
    static constexpr ::std::uintptr_t kRva_set_UnlockConditions = 0xEAC79A0u;
    static constexpr ::std::uintptr_t kRva_get_RequiredCoin = 0xEAC7A30u;
    static constexpr ::std::uintptr_t kRva_set_RequiredCoin = 0xEAC7A70u;
    static constexpr ::std::uintptr_t kRva_get_HoldCoin = 0xEAC7B00u;
    static constexpr ::std::uintptr_t kRva_set_HoldCoin = 0xEAC7B40u;
    static constexpr ::std::uintptr_t kRva_get_HasEnoughCoin = 0xEAC7BD0u;
    static constexpr ::std::uintptr_t kRva_set_HasEnoughCoin = 0xEAC7C10u;
    static constexpr ::std::uintptr_t kRva_get_CanConfirm = 0xEAC7CA0u;
    static constexpr ::std::uintptr_t kRva_set_CanConfirm = 0xEAC7CE0u;
    static constexpr ::std::uintptr_t kRva_get_ConfirmCommand = 0xEAC7D70u;
    static constexpr ::std::uintptr_t kRva_add_OnConfirmRequested = 0xEAC7E30u;
    static constexpr ::std::uintptr_t kRva_remove_OnConfirmRequested = 0xEAC7E90u;
    static constexpr ::std::uintptr_t kRva_m_OnConfirm = 0xEAC7EF0u;
    static constexpr ::std::uintptr_t kRva_get_BelongActor = 0xEAC7F50u;
    static constexpr ::std::uintptr_t kRva_set_BelongActor = 0xEAC7F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftTalentDetailViewModel_TypeDefinitionIndex = 84458u;
#pragma pack(push, 1)
class MechCraftTalentDetailViewModel : public ::Sofa::Core::ObservableObject {
public:
    using Factory = ::RPG::Client::MechCraft::ViewModel::MechCraftTalentDetailViewModel__Factory;
    ::Il2CppObject* m_UnlockConditions; // 0x18
    ::RPG::Client::MechCraft::ViewModel::MechCraftCoinViewModel* m_Coin_k_u_BackingField; // 0x20
    ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel* m_TalentPoint; // 0x28
    ::Sofa::Core::SimpleCommand* m_ConfirmCommand; // 0x30
    ::BCFAKEGJPKN* m_BelongActor; // 0x38
    ::System::Action* OnConfirmRequested; // 0x40
    ::FBECENEMLNO* m_NpcComment; // 0x48
    ::System::UInt32 m_HoldCoin; // 0x50
    ::RPG::Client::MechCraft::ViewModel::MechCraftTalentDetailState m_State; // 0x54
    ::RPG::Client::TextID m_Desc; // 0x58
    ::System::UInt32 m_RequiredCoin; // 0x68
    ::System::Boolean m_HasEnoughCoin; // 0x6C
    ::System::Boolean m_CanConfirm; // 0x6D
    ::std::uint8_t _tail_pad_0x6E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAC8020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Coin = ::RPG::Client::MechCraft::ViewModel::MechCraftCoinViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Coin { static constexpr ::std::uintptr_t rva = 0xEAC75F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Coin"; using Fn = Fn_get_Coin; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftCoinViewModel* get_Coin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_GET_COIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftCoinViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_GET_COIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Coin = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftCoinViewModel*, const ::MethodInfo*);
    struct Hook_set_Coin { static constexpr ::std::uintptr_t rva = 0xEAC7600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Coin"; using Fn = Fn_set_Coin; };
    ::System::Void set_Coin(::RPG::Client::MechCraft::ViewModel::MechCraftCoinViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_SET_COIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftCoinViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_SET_COIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NpcComment = ::FBECENEMLNO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NpcComment { static constexpr ::std::uintptr_t rva = 0xEAC7610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NpcComment"; using Fn = Fn_get_NpcComment; };
    ::FBECENEMLNO* get_NpcComment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_GET_NPCCOMMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FBECENEMLNO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_GET_NPCCOMMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NpcComment = ::System::Void (*)(void*, ::FBECENEMLNO*, const ::MethodInfo*);
    struct Hook_set_NpcComment { static constexpr ::std::uintptr_t rva = 0xEAC7650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NpcComment"; using Fn = Fn_set_NpcComment; };
    ::System::Void set_NpcComment(::FBECENEMLNO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_SET_NPCCOMMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBECENEMLNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_SET_NPCCOMMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TalentPoint = ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalentPoint { static constexpr ::std::uintptr_t rva = 0xEAC76E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalentPoint"; using Fn = Fn_get_TalentPoint; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel* get_TalentPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_GET_TALENTPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_GET_TALENTPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TalentPoint = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel*, const ::MethodInfo*);
    struct Hook_set_TalentPoint { static constexpr ::std::uintptr_t rva = 0xEAC7720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TalentPoint"; using Fn = Fn_set_TalentPoint; };
    ::System::Void set_TalentPoint(::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_SET_TALENTPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_SET_TALENTPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::MechCraft::ViewModel::MechCraftTalentDetailState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xEAC77B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftTalentDetailState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftTalentDetailState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentDetailState, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0xEAC77F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::RPG::Client::MechCraft::ViewModel::MechCraftTalentDetailState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentDetailState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xEAC7880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xEAC78E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockConditions = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockConditions { static constexpr ::std::uintptr_t rva = 0xEAC7960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockConditions"; using Fn = Fn_get_UnlockConditions; };
    ::Il2CppObject* get_UnlockConditions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_GET_UNLOCKCONDITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_GET_UNLOCKCONDITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockConditions = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_UnlockConditions { static constexpr ::std::uintptr_t rva = 0xEAC79A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockConditions"; using Fn = Fn_set_UnlockConditions; };
    ::System::Void set_UnlockConditions(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_SET_UNLOCKCONDITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_SET_UNLOCKCONDITIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RequiredCoin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequiredCoin { static constexpr ::std::uintptr_t rva = 0xEAC7A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequiredCoin"; using Fn = Fn_get_RequiredCoin; };
    ::System::UInt32 get_RequiredCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_GET_REQUIREDCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_GET_REQUIREDCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RequiredCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RequiredCoin { static constexpr ::std::uintptr_t rva = 0xEAC7A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RequiredCoin"; using Fn = Fn_set_RequiredCoin; };
    ::System::Void set_RequiredCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_SET_REQUIREDCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_SET_REQUIREDCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HoldCoin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HoldCoin { static constexpr ::std::uintptr_t rva = 0xEAC7B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HoldCoin"; using Fn = Fn_get_HoldCoin; };
    ::System::UInt32 get_HoldCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_GET_HOLDCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_GET_HOLDCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HoldCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HoldCoin { static constexpr ::std::uintptr_t rva = 0xEAC7B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HoldCoin"; using Fn = Fn_set_HoldCoin; };
    ::System::Void set_HoldCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_SET_HOLDCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_SET_HOLDCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasEnoughCoin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasEnoughCoin { static constexpr ::std::uintptr_t rva = 0xEAC7BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasEnoughCoin"; using Fn = Fn_get_HasEnoughCoin; };
    ::System::Boolean get_HasEnoughCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_GET_HASENOUGHCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_GET_HASENOUGHCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasEnoughCoin = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasEnoughCoin { static constexpr ::std::uintptr_t rva = 0xEAC7C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasEnoughCoin"; using Fn = Fn_set_HasEnoughCoin; };
    ::System::Void set_HasEnoughCoin(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_SET_HASENOUGHCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_SET_HASENOUGHCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanConfirm = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanConfirm { static constexpr ::std::uintptr_t rva = 0xEAC7CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanConfirm"; using Fn = Fn_get_CanConfirm; };
    ::System::Boolean get_CanConfirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_GET_CANCONFIRM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_GET_CANCONFIRM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CanConfirm = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CanConfirm { static constexpr ::std::uintptr_t rva = 0xEAC7CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanConfirm"; using Fn = Fn_set_CanConfirm; };
    ::System::Void set_CanConfirm(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_SET_CANCONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_SET_CANCONFIRM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConfirmCommand = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfirmCommand { static constexpr ::std::uintptr_t rva = 0xEAC7D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfirmCommand"; using Fn = Fn_get_ConfirmCommand; };
    ::CEEGMMCFCBG* get_ConfirmCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_GET_CONFIRMCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_GET_CONFIRMCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnConfirmRequested = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnConfirmRequested { static constexpr ::std::uintptr_t rva = 0xEAC7E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnConfirmRequested"; using Fn = Fn_add_OnConfirmRequested; };
    ::System::Void add_OnConfirmRequested(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_ADD_ONCONFIRMREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_ADD_ONCONFIRMREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnConfirmRequested = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnConfirmRequested { static constexpr ::std::uintptr_t rva = 0xEAC7E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnConfirmRequested"; using Fn = Fn_remove_OnConfirmRequested; };
    ::System::Void remove_OnConfirmRequested(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_REMOVE_ONCONFIRMREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_REMOVE_ONCONFIRMREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnConfirm = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnConfirm { static constexpr ::std::uintptr_t rva = 0xEAC7EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnConfirm"; using Fn = Fn_m_OnConfirm; };
    ::System::Void m_OnConfirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_ONCONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_ONCONFIRM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BelongActor = ::BCFAKEGJPKN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BelongActor { static constexpr ::std::uintptr_t rva = 0xEAC7F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BelongActor"; using Fn = Fn_get_BelongActor; };
    ::BCFAKEGJPKN* get_BelongActor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_GET_BELONGACTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCFAKEGJPKN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_GET_BELONGACTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BelongActor = ::System::Void (*)(void*, ::BCFAKEGJPKN*, const ::MethodInfo*);
    struct Hook_set_BelongActor { static constexpr ::std::uintptr_t rva = 0xEAC7F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BelongActor"; using Fn = Fn_set_BelongActor; };
    ::System::Void set_BelongActor(::BCFAKEGJPKN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_SET_BELONGACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCFAKEGJPKN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_SET_BELONGACTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftTalentDetailViewModel) == 0x70, "MechCraftTalentDetailViewModel size mismatch");
static_assert(offsetof(MechCraftTalentDetailViewModel, m_UnlockConditions) == 0x18, "MechCraftTalentDetailViewModel.m_UnlockConditions offset mismatch");
static_assert(offsetof(MechCraftTalentDetailViewModel, m_Coin_k_u_BackingField) == 0x20, "MechCraftTalentDetailViewModel.m_Coin_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftTalentDetailViewModel, m_TalentPoint) == 0x28, "MechCraftTalentDetailViewModel.m_TalentPoint offset mismatch");
static_assert(offsetof(MechCraftTalentDetailViewModel, m_ConfirmCommand) == 0x30, "MechCraftTalentDetailViewModel.m_ConfirmCommand offset mismatch");
static_assert(offsetof(MechCraftTalentDetailViewModel, m_BelongActor) == 0x38, "MechCraftTalentDetailViewModel.m_BelongActor offset mismatch");
static_assert(offsetof(MechCraftTalentDetailViewModel, OnConfirmRequested) == 0x40, "MechCraftTalentDetailViewModel.OnConfirmRequested offset mismatch");
static_assert(offsetof(MechCraftTalentDetailViewModel, m_NpcComment) == 0x48, "MechCraftTalentDetailViewModel.m_NpcComment offset mismatch");
static_assert(offsetof(MechCraftTalentDetailViewModel, m_HoldCoin) == 0x50, "MechCraftTalentDetailViewModel.m_HoldCoin offset mismatch");
static_assert(offsetof(MechCraftTalentDetailViewModel, m_State) == 0x54, "MechCraftTalentDetailViewModel.m_State offset mismatch");
static_assert(offsetof(MechCraftTalentDetailViewModel, m_Desc) == 0x58, "MechCraftTalentDetailViewModel.m_Desc offset mismatch");
static_assert(offsetof(MechCraftTalentDetailViewModel, m_RequiredCoin) == 0x68, "MechCraftTalentDetailViewModel.m_RequiredCoin offset mismatch");
static_assert(offsetof(MechCraftTalentDetailViewModel, m_HasEnoughCoin) == 0x6C, "MechCraftTalentDetailViewModel.m_HasEnoughCoin offset mismatch");
static_assert(offsetof(MechCraftTalentDetailViewModel, m_CanConfirm) == 0x6D, "MechCraftTalentDetailViewModel.m_CanConfirm offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
