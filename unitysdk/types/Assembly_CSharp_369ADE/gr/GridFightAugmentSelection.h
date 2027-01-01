#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightProtoPendingAction.h"

#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE3F2F00)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE3F2F90)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_GET_SELECTIONCOUNT_OFFSET UNITYSDK_OFFSET(0xE3F2D00)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_GETBACKTIPS_OFFSET UNITYSDK_OFFSET(0xE3F2D50)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xE3F2E20)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_GETACTIONID_OFFSET UNITYSDK_OFFSET(0xE3F2EA0)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_GET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xE3F2EE0)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_SET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xE3F2EF0)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_GET_AFFECTEDPETPALCONFIG_OFFSET UNITYSDK_OFFSET(0xE3F32F0)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_SET_AFFECTEDPETPALCONFIG_OFFSET UNITYSDK_OFFSET(0xE3F3300)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_GET_AFFECTEDPETPALEFFECTCONFIG_OFFSET UNITYSDK_OFFSET(0xE3F3310)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_SET_AFFECTEDPETPALEFFECTCONFIG_OFFSET UNITYSDK_OFFSET(0xE3F3320)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_GET_CANUPGRADEQUALITY_OFFSET UNITYSDK_OFFSET(0xE3F3330)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_SET_CANUPGRADEQUALITY_OFFSET UNITYSDK_OFFSET(0xE3F3340)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_UPDATE_OFFSET UNITYSDK_OFFSET(0xE3F3350)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_GETMEMENTO_OFFSET UNITYSDK_OFFSET(0xE3F3540)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_SELECT_OFFSET UNITYSDK_OFFSET(0xE3F3580)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_REROLL_OFFSET UNITYSDK_OFFSET(0xE3F3700)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_ONSTART_OFFSET UNITYSDK_OFFSET(0xE3F3790)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_ONPAUSE_OFFSET UNITYSDK_OFFSET(0xE3F3890)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_ONRESUME_OFFSET UNITYSDK_OFFSET(0xE3F3900)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_ONFINISH_OFFSET UNITYSDK_OFFSET(0xE3F3A00)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_REFRESHAFFECTEDPETPAL_OFFSET UNITYSDK_OFFSET(0xE3F3060)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_MAKESELECTION_OFFSET UNITYSDK_OFFSET(0xE3F3A90)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_CTOR_B_24_0_OFFSET UNITYSDK_OFFSET(0xE3F3B20)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_UPDATE_B_25_0_OFFSET UNITYSDK_OFFSET(0xE3F3BD0)

namespace RPG::Client {
namespace offsets {
struct GridFightAugmentSelection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67020u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HandleUI = 0x20u;
    static constexpr ::std::size_t kField_m_AffectedPetPalConfig_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Selections = 0x30u;
    static constexpr ::std::size_t kField_m_AffectedPetPalEffectConfig_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Memento = 0x40u;
    static constexpr ::std::size_t kField_PendingSelectID = 0x48u;
    static constexpr ::std::size_t kField_m_CanUpgradeQuality_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_ActionID_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3F2F00u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE3F2F90u;
    static constexpr ::std::uintptr_t kRva_get_SelectionCount = 0xE3F2D00u;
    static constexpr ::std::uintptr_t kRva_GetBackTips = 0xE3F2D50u;
    static constexpr int kSlot_GetBackTips = 14;
    static constexpr ::std::uintptr_t kRva_get_Item = 0xE3F2E20u;
    static constexpr ::std::uintptr_t kRva_GetActionID = 0xE3F2EA0u;
    static constexpr int kSlot_GetActionID = 11;
    static constexpr ::std::uintptr_t kRva_get_ActionID = 0xE3F2EE0u;
    static constexpr ::std::uintptr_t kRva_set_ActionID = 0xE3F2EF0u;
    static constexpr ::std::uintptr_t kRva_get_AffectedPetPalConfig = 0xE3F32F0u;
    static constexpr ::std::uintptr_t kRva_set_AffectedPetPalConfig = 0xE3F3300u;
    static constexpr ::std::uintptr_t kRva_get_AffectedPetPalEffectConfig = 0xE3F3310u;
    static constexpr ::std::uintptr_t kRva_set_AffectedPetPalEffectConfig = 0xE3F3320u;
    static constexpr ::std::uintptr_t kRva_get_CanUpgradeQuality = 0xE3F3330u;
    static constexpr ::std::uintptr_t kRva_set_CanUpgradeQuality = 0xE3F3340u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE3F3350u;
    static constexpr int kSlot_Update = 12;
    static constexpr ::std::uintptr_t kRva_GetMemento = 0xE3F3540u;
    static constexpr ::std::uintptr_t kRva_Select = 0xE3F3580u;
    static constexpr ::std::uintptr_t kRva_Reroll = 0xE3F3700u;
    static constexpr ::std::uintptr_t kRva_m_OnStart = 0xE3F3790u;
    static constexpr int kSlot_m_OnStart = 6;
    static constexpr ::std::uintptr_t kRva_OnPause = 0xE3F3890u;
    static constexpr int kSlot_OnPause = 15;
    static constexpr ::std::uintptr_t kRva_OnResume = 0xE3F3900u;
    static constexpr int kSlot_OnResume = 16;
    static constexpr ::std::uintptr_t kRva_m_OnFinish = 0xE3F3A00u;
    static constexpr int kSlot_m_OnFinish = 7;
    static constexpr ::std::uintptr_t kRva_m_RefreshAffectedPetPal = 0xE3F3060u;
    static constexpr ::std::uintptr_t kRva_m_MakeSelection = 0xE3F3A90u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_24_0 = 0xE3F3B20u;
    static constexpr ::std::uintptr_t kRva_m_Update_b_u_25_0 = 0xE3F3BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightAugmentSelection_TypeDefinitionIndex = 67020u;
#pragma pack(push, 1)
class GridFightAugmentSelection : public ::RPG::Client::GridFightProtoPendingAction {
public:
    ::RPG::Client::LuaUIController* m_HandleUI; // 0x20
    ::RPG::Client::GridFightPetPalConfig* m_AffectedPetPalConfig_k_u_BackingField; // 0x28
    ::Il2CppList<::RPG::Client::GridFightAugmentSelectItem*>* m_Selections; // 0x30
    ::RPG::Client::GridFightPetPalEffectConfig* m_AffectedPetPalEffectConfig_k_u_BackingField; // 0x38
    ::Il2CppObject* m_Memento; // 0x40
    ::System::Int32 PendingSelectID; // 0x48
    ::System::Boolean m_CanUpgradeQuality_k_u_BackingField; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::System::UInt32 m_ActionID_k_u_BackingField; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3F2F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::IPFFLNPMCEG*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE3F2F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::IPFFLNPMCEG* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IPFFLNPMCEG*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_SelectionCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectionCount { static constexpr ::std::uintptr_t rva = 0xE3F2D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectionCount"; using Fn = Fn_get_SelectionCount; };
    ::System::Int32 get_SelectionCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_GET_SELECTIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_GET_SELECTIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBackTips = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBackTips { static constexpr ::std::uintptr_t rva = 0xE3F2D50u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetBackTips"; using Fn = Fn_GetBackTips; };
    ::System::String* GetBackTips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_GETBACKTIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_GETBACKTIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetBackTips() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_Item = ::RPG::Client::GridFightAugmentSelectItem* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0xE3F2E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::RPG::Client::GridFightAugmentSelectItem* get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightAugmentSelectItem* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetActionID { static constexpr ::std::uintptr_t rva = 0xE3F2EA0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetActionID"; using Fn = Fn_GetActionID; };
    ::System::UInt32 GetActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_GETACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_GETACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetActionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_ActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionID { static constexpr ::std::uintptr_t rva = 0xE3F2EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionID"; using Fn = Fn_get_ActionID; };
    ::System::UInt32 get_ActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_GET_ACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_GET_ACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActionID { static constexpr ::std::uintptr_t rva = 0xE3F2EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActionID"; using Fn = Fn_set_ActionID; };
    ::System::Void set_ActionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_SET_ACTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_SET_ACTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AffectedPetPalConfig = ::RPG::Client::GridFightPetPalConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AffectedPetPalConfig { static constexpr ::std::uintptr_t rva = 0xE3F32F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AffectedPetPalConfig"; using Fn = Fn_get_AffectedPetPalConfig; };
    ::RPG::Client::GridFightPetPalConfig* get_AffectedPetPalConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_GET_AFFECTEDPETPALCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPetPalConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_GET_AFFECTEDPETPALCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AffectedPetPalConfig = ::System::Void (*)(void*, ::RPG::Client::GridFightPetPalConfig*, const ::MethodInfo*);
    struct Hook_set_AffectedPetPalConfig { static constexpr ::std::uintptr_t rva = 0xE3F3300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AffectedPetPalConfig"; using Fn = Fn_set_AffectedPetPalConfig; };
    ::System::Void set_AffectedPetPalConfig(::RPG::Client::GridFightPetPalConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_SET_AFFECTEDPETPALCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightPetPalConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_SET_AFFECTEDPETPALCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AffectedPetPalEffectConfig = ::RPG::Client::GridFightPetPalEffectConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AffectedPetPalEffectConfig { static constexpr ::std::uintptr_t rva = 0xE3F3310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AffectedPetPalEffectConfig"; using Fn = Fn_get_AffectedPetPalEffectConfig; };
    ::RPG::Client::GridFightPetPalEffectConfig* get_AffectedPetPalEffectConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_GET_AFFECTEDPETPALEFFECTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPetPalEffectConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_GET_AFFECTEDPETPALEFFECTCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AffectedPetPalEffectConfig = ::System::Void (*)(void*, ::RPG::Client::GridFightPetPalEffectConfig*, const ::MethodInfo*);
    struct Hook_set_AffectedPetPalEffectConfig { static constexpr ::std::uintptr_t rva = 0xE3F3320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AffectedPetPalEffectConfig"; using Fn = Fn_set_AffectedPetPalEffectConfig; };
    ::System::Void set_AffectedPetPalEffectConfig(::RPG::Client::GridFightPetPalEffectConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_SET_AFFECTEDPETPALEFFECTCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightPetPalEffectConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_SET_AFFECTEDPETPALEFFECTCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanUpgradeQuality = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanUpgradeQuality { static constexpr ::std::uintptr_t rva = 0xE3F3330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanUpgradeQuality"; using Fn = Fn_get_CanUpgradeQuality; };
    ::System::Boolean get_CanUpgradeQuality(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_GET_CANUPGRADEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_GET_CANUPGRADEQUALITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CanUpgradeQuality = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CanUpgradeQuality { static constexpr ::std::uintptr_t rva = 0xE3F3340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanUpgradeQuality"; using Fn = Fn_set_CanUpgradeQuality; };
    ::System::Void set_CanUpgradeQuality(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_SET_CANUPGRADEQUALITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_SET_CANUPGRADEQUALITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE3F3350u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::CHCHAJIANIM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_GetMemento = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMemento { static constexpr ::std::uintptr_t rva = 0xE3F3540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMemento"; using Fn = Fn_GetMemento; };
    ::Il2CppObject* GetMemento(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_GETMEMENTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_GETMEMENTO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Select = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Select { static constexpr ::std::uintptr_t rva = 0xE3F3580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Select"; using Fn = Fn_Select; };
    ::System::Void Select(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_SELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_SELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reroll = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Reroll { static constexpr ::std::uintptr_t rva = 0xE3F3700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reroll"; using Fn = Fn_Reroll; };
    ::System::Void Reroll(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_REROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_REROLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStart { static constexpr ::std::uintptr_t rva = 0xE3F3790u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_OnStart"; using Fn = Fn_m_OnStart; };
    ::System::Void m_OnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_ONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnPause = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnPause { static constexpr ::std::uintptr_t rva = 0xE3F3890u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnPause"; using Fn = Fn_OnPause; };
    ::System::Void OnPause(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_ONPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_ONPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPause(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_OnResume = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnResume { static constexpr ::std::uintptr_t rva = 0xE3F3900u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnResume"; using Fn = Fn_OnResume; };
    ::System::Void OnResume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_ONRESUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_ONRESUME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnResume() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_m_OnFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFinish { static constexpr ::std::uintptr_t rva = 0xE3F3A00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_OnFinish"; using Fn = Fn_m_OnFinish; };
    ::System::Void m_OnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_ONFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_RefreshAffectedPetPal = ::System::Void (*)(void*, ::OEJKAOKHPPL*, const ::MethodInfo*);
    struct Hook_m_RefreshAffectedPetPal { static constexpr ::std::uintptr_t rva = 0xE3F3060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshAffectedPetPal"; using Fn = Fn_m_RefreshAffectedPetPal; };
    ::System::Void m_RefreshAffectedPetPal(::OEJKAOKHPPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_REFRESHAFFECTEDPETPAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OEJKAOKHPPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_REFRESHAFFECTEDPETPAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_MakeSelection = ::RPG::Client::GridFightAugmentSelectItem* (*)(void*, ::IHGANLCNHBD*, const ::MethodInfo*);
    struct Hook_m_MakeSelection { static constexpr ::std::uintptr_t rva = 0xE3F3A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MakeSelection"; using Fn = Fn_m_MakeSelection; };
    ::RPG::Client::GridFightAugmentSelectItem* m_MakeSelection(::IHGANLCNHBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_MAKESELECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightAugmentSelectItem* (*)(void*, ::IHGANLCNHBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_MAKESELECTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_24_0 = ::RPG::Client::GridFightAugmentSelectItem* (*)(void*, ::IHGANLCNHBD*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_24_0 { static constexpr ::std::uintptr_t rva = 0xE3F3B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__24_0"; using Fn = Fn_u_u_ctor_b_u_24_0; };
    ::RPG::Client::GridFightAugmentSelectItem* u_u_ctor_b_u_24_0(::IHGANLCNHBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_CTOR_B_24_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightAugmentSelectItem* (*)(void*, ::IHGANLCNHBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_CTOR_B_24_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Update_b_u_25_0 = ::RPG::Client::GridFightAugmentSelectItem* (*)(void*, ::IHGANLCNHBD*, const ::MethodInfo*);
    struct Hook_m_Update_b_u_25_0 { static constexpr ::std::uintptr_t rva = 0xE3F3BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Update>b__25_0"; using Fn = Fn_m_Update_b_u_25_0; };
    ::RPG::Client::GridFightAugmentSelectItem* m_Update_b_u_25_0(::IHGANLCNHBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_UPDATE_B_25_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightAugmentSelectItem* (*)(void*, ::IHGANLCNHBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTION_UPDATE_B_25_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightAugmentSelection) == 0x58, "GridFightAugmentSelection size mismatch");
static_assert(offsetof(GridFightAugmentSelection, m_HandleUI) == 0x20, "GridFightAugmentSelection.m_HandleUI offset mismatch");
static_assert(offsetof(GridFightAugmentSelection, m_AffectedPetPalConfig_k_u_BackingField) == 0x28, "GridFightAugmentSelection.m_AffectedPetPalConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightAugmentSelection, m_Selections) == 0x30, "GridFightAugmentSelection.m_Selections offset mismatch");
static_assert(offsetof(GridFightAugmentSelection, m_AffectedPetPalEffectConfig_k_u_BackingField) == 0x38, "GridFightAugmentSelection.m_AffectedPetPalEffectConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightAugmentSelection, m_Memento) == 0x40, "GridFightAugmentSelection.m_Memento offset mismatch");
static_assert(offsetof(GridFightAugmentSelection, PendingSelectID) == 0x48, "GridFightAugmentSelection.PendingSelectID offset mismatch");
static_assert(offsetof(GridFightAugmentSelection, m_CanUpgradeQuality_k_u_BackingField) == 0x4C, "GridFightAugmentSelection.m_CanUpgradeQuality_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightAugmentSelection, m_ActionID_k_u_BackingField) == 0x50, "GridFightAugmentSelection.m_ActionID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
