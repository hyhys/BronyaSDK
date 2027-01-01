#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftTalentPointState.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEAC9970)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_MODEL_OFFSET UNITYSDK_OFFSET(0xEAC82A0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xEAC82B0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_REQUIREDWORKSHOPLEVEL_OFFSET UNITYSDK_OFFSET(0xEAC8300)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_PRICE_OFFSET UNITYSDK_OFFSET(0xEAC8360)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_EFFECTIDLIST_OFFSET UNITYSDK_OFFSET(0xEAC83C0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xEAC8420)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_SET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xEAC8460)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xEAC84D0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_SET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xEAC8510)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_ISPREPOINTUNLOCKED_OFFSET UNITYSDK_OFFSET(0xEAC8580)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_SET_ISPREPOINTUNLOCKED_OFFSET UNITYSDK_OFFSET(0xEAC85C0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_AREUNLOCKCONDITIONSSATISFIED_OFFSET UNITYSDK_OFFSET(0xEAC8650)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_SET_AREUNLOCKCONDITIONSSATISFIED_OFFSET UNITYSDK_OFFSET(0xEAC8690)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_HASENOUGHCOIN_OFFSET UNITYSDK_OFFSET(0xEAC8720)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_SET_HASENOUGHCOIN_OFFSET UNITYSDK_OFFSET(0xEAC8760)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_CANACTIVATE_OFFSET UNITYSDK_OFFSET(0xEAC87F0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_SET_CANACTIVATE_OFFSET UNITYSDK_OFFSET(0xEAC8830)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_STATE_OFFSET UNITYSDK_OFFSET(0xEAC88C0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_SET_STATE_OFFSET UNITYSDK_OFFSET(0xEAC8900)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_WILLAUTOUNLOCK_OFFSET UNITYSDK_OFFSET(0xEAC8990)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_SET_WILLAUTOUNLOCK_OFFSET UNITYSDK_OFFSET(0xEAC89A0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xEAC89B0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_MOVECOMMAND_OFFSET UNITYSDK_OFFSET(0xEAC8A10)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_SELECTCOMMAND_OFFSET UNITYSDK_OFFSET(0xEAC8AD0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_SELECTSILENTLYCOMMAND_OFFSET UNITYSDK_OFFSET(0xEAC8B90)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_ADD_ONSELECTREQUESTED_OFFSET UNITYSDK_OFFSET(0xEAC8C50)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_REMOVE_ONSELECTREQUESTED_OFFSET UNITYSDK_OFFSET(0xEAC8CD0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_REFRESHMODELSTATE_OFFSET UNITYSDK_OFFSET(0xEAC8D50)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_REFRESHRUNTIMESTATE_OFFSET UNITYSDK_OFFSET(0xEAC8E00)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_PREPAREAUTOUNLOCK_OFFSET UNITYSDK_OFFSET(0xEAC9520)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_PERFORMAUTOUNLOCK_OFFSET UNITYSDK_OFFSET(0xEAC9650)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_ONMOVE_OFFSET UNITYSDK_OFFSET(0xEAC9780)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_ONSELECT_OFFSET UNITYSDK_OFFSET(0xEAC97E0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_SELECTSILENTLY_OFFSET UNITYSDK_OFFSET(0xEAC9910)

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftTalentPointViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84465u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MoveCommand = 0x18u;
    static constexpr ::std::size_t kField_m_SelectCommand = 0x20u;
    static constexpr ::std::size_t kField_m_Model_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_OnMoveRequested = 0x30u;
    static constexpr ::std::size_t kField_OnSelectRequested = 0x38u;
    static constexpr ::std::size_t kField_m_SelectSilentlyCommand = 0x40u;
    static constexpr ::std::size_t kField_m_State = 0x48u;
    static constexpr ::std::size_t kField_m_AreUnlockConditionsSatisfied = 0x4Cu;
    static constexpr ::std::size_t kField_m_IsActive = 0x4Du;
    static constexpr ::std::size_t kField_m_HasEnoughCoin = 0x4Eu;
    static constexpr ::std::size_t kField_m_WillAutoUnlock_k_u_BackingField = 0x4Fu;
    static constexpr ::std::size_t kField_m_IsPrePointUnlocked = 0x50u;
    static constexpr ::std::size_t kField_m_IsSelected = 0x51u;
    static constexpr ::std::size_t kField_m_CanActivate = 0x52u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAC9970u;
    static constexpr ::std::uintptr_t kRva_get_Model = 0xEAC82A0u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0xEAC82B0u;
    static constexpr ::std::uintptr_t kRva_get_RequiredWorkshopLevel = 0xEAC8300u;
    static constexpr ::std::uintptr_t kRva_get_Price = 0xEAC8360u;
    static constexpr ::std::uintptr_t kRva_get_EffectIDList = 0xEAC83C0u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0xEAC8420u;
    static constexpr ::std::uintptr_t kRva_set_IsActive = 0xEAC8460u;
    static constexpr ::std::uintptr_t kRva_get_IsSelected = 0xEAC84D0u;
    static constexpr ::std::uintptr_t kRva_set_IsSelected = 0xEAC8510u;
    static constexpr ::std::uintptr_t kRva_get_IsPrePointUnlocked = 0xEAC8580u;
    static constexpr ::std::uintptr_t kRva_set_IsPrePointUnlocked = 0xEAC85C0u;
    static constexpr ::std::uintptr_t kRva_get_AreUnlockConditionsSatisfied = 0xEAC8650u;
    static constexpr ::std::uintptr_t kRva_set_AreUnlockConditionsSatisfied = 0xEAC8690u;
    static constexpr ::std::uintptr_t kRva_get_HasEnoughCoin = 0xEAC8720u;
    static constexpr ::std::uintptr_t kRva_set_HasEnoughCoin = 0xEAC8760u;
    static constexpr ::std::uintptr_t kRva_get_CanActivate = 0xEAC87F0u;
    static constexpr ::std::uintptr_t kRva_set_CanActivate = 0xEAC8830u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xEAC88C0u;
    static constexpr ::std::uintptr_t kRva_set_State = 0xEAC8900u;
    static constexpr ::std::uintptr_t kRva_get_WillAutoUnlock = 0xEAC8990u;
    static constexpr ::std::uintptr_t kRva_set_WillAutoUnlock = 0xEAC89A0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xEAC89B0u;
    static constexpr ::std::uintptr_t kRva_get_MoveCommand = 0xEAC8A10u;
    static constexpr ::std::uintptr_t kRva_get_SelectCommand = 0xEAC8AD0u;
    static constexpr ::std::uintptr_t kRva_get_SelectSilentlyCommand = 0xEAC8B90u;
    static constexpr ::std::uintptr_t kRva_add_OnSelectRequested = 0xEAC8C50u;
    static constexpr ::std::uintptr_t kRva_remove_OnSelectRequested = 0xEAC8CD0u;
    static constexpr ::std::uintptr_t kRva_RefreshModelState = 0xEAC8D50u;
    static constexpr ::std::uintptr_t kRva_RefreshRuntimeState = 0xEAC8E00u;
    static constexpr ::std::uintptr_t kRva_PrepareAutoUnlock = 0xEAC9520u;
    static constexpr ::std::uintptr_t kRva_PerformAutoUnlock = 0xEAC9650u;
    static constexpr ::std::uintptr_t kRva_m_OnMove = 0xEAC9780u;
    static constexpr ::std::uintptr_t kRva_m_OnSelect = 0xEAC97E0u;
    static constexpr ::std::uintptr_t kRva_m_SelectSilently = 0xEAC9910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftTalentPointViewModel_TypeDefinitionIndex = 84465u;
#pragma pack(push, 1)
class MechCraftTalentPointViewModel : public ::Sofa::Core::ObservableObject {
public:
    using Factory = ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel__Factory;
    ::Sofa::Core::SimpleCommand* m_MoveCommand; // 0x18
    ::Sofa::Core::SimpleCommand* m_SelectCommand; // 0x20
    ::GMDIBFIGIEG* m_Model_k_u_BackingField; // 0x28
    ::Il2CppObject* OnMoveRequested; // 0x30
    ::Il2CppObject* OnSelectRequested; // 0x38
    ::Sofa::Core::SimpleCommand* m_SelectSilentlyCommand; // 0x40
    ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointState m_State; // 0x48
    ::System::Boolean m_AreUnlockConditionsSatisfied; // 0x4C
    ::System::Boolean m_IsActive; // 0x4D
    ::System::Boolean m_HasEnoughCoin; // 0x4E
    ::System::Boolean m_WillAutoUnlock_k_u_BackingField; // 0x4F
    ::System::Boolean m_IsPrePointUnlocked; // 0x50
    ::System::Boolean m_IsSelected; // 0x51
    ::System::Boolean m_CanActivate; // 0x52
    ::std::uint8_t _tail_pad_0x53[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GMDIBFIGIEG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAC9970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GMDIBFIGIEG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GMDIBFIGIEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Model = ::GMDIBFIGIEG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Model { static constexpr ::std::uintptr_t rva = 0xEAC82A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Model"; using Fn = Fn_get_Model; };
    ::GMDIBFIGIEG* get_Model(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_MODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GMDIBFIGIEG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_MODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Identifier = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0xEAC82B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::System::UInt32 get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RequiredWorkshopLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequiredWorkshopLevel { static constexpr ::std::uintptr_t rva = 0xEAC8300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequiredWorkshopLevel"; using Fn = Fn_get_RequiredWorkshopLevel; };
    ::System::UInt32 get_RequiredWorkshopLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_REQUIREDWORKSHOPLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_REQUIREDWORKSHOPLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Price = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Price { static constexpr ::std::uintptr_t rva = 0xEAC8360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Price"; using Fn = Fn_get_Price; };
    ::System::UInt32 get_Price(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_PRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_PRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectIDList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectIDList { static constexpr ::std::uintptr_t rva = 0xEAC83C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectIDList"; using Fn = Fn_get_EffectIDList; };
    ::Il2CppObject* get_EffectIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_EFFECTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_EFFECTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0xEAC8420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsActive { static constexpr ::std::uintptr_t rva = 0xEAC8460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsActive"; using Fn = Fn_set_IsActive; };
    ::System::Void set_IsActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_SET_ISACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_SET_ISACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSelected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelected { static constexpr ::std::uintptr_t rva = 0xEAC84D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelected"; using Fn = Fn_get_IsSelected; };
    ::System::Boolean get_IsSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_ISSELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_ISSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSelected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSelected { static constexpr ::std::uintptr_t rva = 0xEAC8510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSelected"; using Fn = Fn_set_IsSelected; };
    ::System::Void set_IsSelected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_SET_ISSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_SET_ISSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPrePointUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPrePointUnlocked { static constexpr ::std::uintptr_t rva = 0xEAC8580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPrePointUnlocked"; using Fn = Fn_get_IsPrePointUnlocked; };
    ::System::Boolean get_IsPrePointUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_ISPREPOINTUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_ISPREPOINTUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPrePointUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPrePointUnlocked { static constexpr ::std::uintptr_t rva = 0xEAC85C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPrePointUnlocked"; using Fn = Fn_set_IsPrePointUnlocked; };
    ::System::Void set_IsPrePointUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_SET_ISPREPOINTUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_SET_ISPREPOINTUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AreUnlockConditionsSatisfied = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreUnlockConditionsSatisfied { static constexpr ::std::uintptr_t rva = 0xEAC8650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreUnlockConditionsSatisfied"; using Fn = Fn_get_AreUnlockConditionsSatisfied; };
    ::System::Boolean get_AreUnlockConditionsSatisfied(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_AREUNLOCKCONDITIONSSATISFIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_AREUNLOCKCONDITIONSSATISFIED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AreUnlockConditionsSatisfied = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AreUnlockConditionsSatisfied { static constexpr ::std::uintptr_t rva = 0xEAC8690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreUnlockConditionsSatisfied"; using Fn = Fn_set_AreUnlockConditionsSatisfied; };
    ::System::Void set_AreUnlockConditionsSatisfied(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_SET_AREUNLOCKCONDITIONSSATISFIED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_SET_AREUNLOCKCONDITIONSSATISFIED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasEnoughCoin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasEnoughCoin { static constexpr ::std::uintptr_t rva = 0xEAC8720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasEnoughCoin"; using Fn = Fn_get_HasEnoughCoin; };
    ::System::Boolean get_HasEnoughCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_HASENOUGHCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_HASENOUGHCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasEnoughCoin = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasEnoughCoin { static constexpr ::std::uintptr_t rva = 0xEAC8760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasEnoughCoin"; using Fn = Fn_set_HasEnoughCoin; };
    ::System::Void set_HasEnoughCoin(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_SET_HASENOUGHCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_SET_HASENOUGHCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanActivate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanActivate { static constexpr ::std::uintptr_t rva = 0xEAC87F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanActivate"; using Fn = Fn_get_CanActivate; };
    ::System::Boolean get_CanActivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_CANACTIVATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_CANACTIVATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CanActivate = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CanActivate { static constexpr ::std::uintptr_t rva = 0xEAC8830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanActivate"; using Fn = Fn_set_CanActivate; };
    ::System::Void set_CanActivate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_SET_CANACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_SET_CANACTIVATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xEAC88C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointState, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0xEAC8900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WillAutoUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WillAutoUnlock { static constexpr ::std::uintptr_t rva = 0xEAC8990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WillAutoUnlock"; using Fn = Fn_get_WillAutoUnlock; };
    ::System::Boolean get_WillAutoUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_WILLAUTOUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_WILLAUTOUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WillAutoUnlock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_WillAutoUnlock { static constexpr ::std::uintptr_t rva = 0xEAC89A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WillAutoUnlock"; using Fn = Fn_set_WillAutoUnlock; };
    ::System::Void set_WillAutoUnlock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_SET_WILLAUTOUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_SET_WILLAUTOUNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xEAC89B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MoveCommand = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoveCommand { static constexpr ::std::uintptr_t rva = 0xEAC8A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoveCommand"; using Fn = Fn_get_MoveCommand; };
    ::CEEGMMCFCBG* get_MoveCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_MOVECOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_MOVECOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectCommand = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectCommand { static constexpr ::std::uintptr_t rva = 0xEAC8AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectCommand"; using Fn = Fn_get_SelectCommand; };
    ::CEEGMMCFCBG* get_SelectCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_SELECTCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_SELECTCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectSilentlyCommand = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectSilentlyCommand { static constexpr ::std::uintptr_t rva = 0xEAC8B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectSilentlyCommand"; using Fn = Fn_get_SelectSilentlyCommand; };
    ::CEEGMMCFCBG* get_SelectSilentlyCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_SELECTSILENTLYCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_GET_SELECTSILENTLYCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnSelectRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnSelectRequested { static constexpr ::std::uintptr_t rva = 0xEAC8C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnSelectRequested"; using Fn = Fn_add_OnSelectRequested; };
    ::System::Void add_OnSelectRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_ADD_ONSELECTREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_ADD_ONSELECTREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnSelectRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnSelectRequested { static constexpr ::std::uintptr_t rva = 0xEAC8CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnSelectRequested"; using Fn = Fn_remove_OnSelectRequested; };
    ::System::Void remove_OnSelectRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_REMOVE_ONSELECTREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_REMOVE_ONSELECTREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshModelState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshModelState { static constexpr ::std::uintptr_t rva = 0xEAC8D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshModelState"; using Fn = Fn_RefreshModelState; };
    ::System::Void RefreshModelState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_REFRESHMODELSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_REFRESHMODELSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshRuntimeState = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RefreshRuntimeState { static constexpr ::std::uintptr_t rva = 0xEAC8E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshRuntimeState"; using Fn = Fn_RefreshRuntimeState; };
    ::System::Void RefreshRuntimeState(::System::Boolean a1, ::System::Boolean a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_REFRESHRUNTIMESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_REFRESHRUNTIMESTATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PrepareAutoUnlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareAutoUnlock { static constexpr ::std::uintptr_t rva = 0xEAC9520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareAutoUnlock"; using Fn = Fn_PrepareAutoUnlock; };
    ::System::Void PrepareAutoUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_PREPAREAUTOUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_PREPAREAUTOUNLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PerformAutoUnlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PerformAutoUnlock { static constexpr ::std::uintptr_t rva = 0xEAC9650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PerformAutoUnlock"; using Fn = Fn_PerformAutoUnlock; };
    ::System::Void PerformAutoUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_PERFORMAUTOUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_PERFORMAUTOUNLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnMove = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnMove { static constexpr ::std::uintptr_t rva = 0xEAC9780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMove"; using Fn = Fn_m_OnMove; };
    ::System::Void m_OnMove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_ONMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_ONMOVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnSelect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnSelect { static constexpr ::std::uintptr_t rva = 0xEAC97E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSelect"; using Fn = Fn_m_OnSelect; };
    ::System::Void m_OnSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_ONSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_ONSELECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SelectSilently = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SelectSilently { static constexpr ::std::uintptr_t rva = 0xEAC9910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SelectSilently"; using Fn = Fn_m_SelectSilently; };
    ::System::Void m_SelectSilently(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_SELECTSILENTLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTVIEWMODEL_SELECTSILENTLY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftTalentPointViewModel) == 0x58, "MechCraftTalentPointViewModel size mismatch");
static_assert(offsetof(MechCraftTalentPointViewModel, m_MoveCommand) == 0x18, "MechCraftTalentPointViewModel.m_MoveCommand offset mismatch");
static_assert(offsetof(MechCraftTalentPointViewModel, m_SelectCommand) == 0x20, "MechCraftTalentPointViewModel.m_SelectCommand offset mismatch");
static_assert(offsetof(MechCraftTalentPointViewModel, m_Model_k_u_BackingField) == 0x28, "MechCraftTalentPointViewModel.m_Model_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftTalentPointViewModel, OnMoveRequested) == 0x30, "MechCraftTalentPointViewModel.OnMoveRequested offset mismatch");
static_assert(offsetof(MechCraftTalentPointViewModel, OnSelectRequested) == 0x38, "MechCraftTalentPointViewModel.OnSelectRequested offset mismatch");
static_assert(offsetof(MechCraftTalentPointViewModel, m_SelectSilentlyCommand) == 0x40, "MechCraftTalentPointViewModel.m_SelectSilentlyCommand offset mismatch");
static_assert(offsetof(MechCraftTalentPointViewModel, m_State) == 0x48, "MechCraftTalentPointViewModel.m_State offset mismatch");
static_assert(offsetof(MechCraftTalentPointViewModel, m_AreUnlockConditionsSatisfied) == 0x4C, "MechCraftTalentPointViewModel.m_AreUnlockConditionsSatisfied offset mismatch");
static_assert(offsetof(MechCraftTalentPointViewModel, m_IsActive) == 0x4D, "MechCraftTalentPointViewModel.m_IsActive offset mismatch");
static_assert(offsetof(MechCraftTalentPointViewModel, m_HasEnoughCoin) == 0x4E, "MechCraftTalentPointViewModel.m_HasEnoughCoin offset mismatch");
static_assert(offsetof(MechCraftTalentPointViewModel, m_WillAutoUnlock_k_u_BackingField) == 0x4F, "MechCraftTalentPointViewModel.m_WillAutoUnlock_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftTalentPointViewModel, m_IsPrePointUnlocked) == 0x50, "MechCraftTalentPointViewModel.m_IsPrePointUnlocked offset mismatch");
static_assert(offsetof(MechCraftTalentPointViewModel, m_IsSelected) == 0x51, "MechCraftTalentPointViewModel.m_IsSelected offset mismatch");
static_assert(offsetof(MechCraftTalentPointViewModel, m_CanActivate) == 0x52, "MechCraftTalentPointViewModel.m_CanActivate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
