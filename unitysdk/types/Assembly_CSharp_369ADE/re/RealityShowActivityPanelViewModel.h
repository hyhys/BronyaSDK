#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD77E280)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_ADD_BADGECHANGED_OFFSET UNITYSDK_OFFSET(0xD77EB20)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_REMOVE_BADGECHANGED_OFFSET UNITYSDK_OFFSET(0xD77EB80)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_GET_ISSHOWBADGEBUTTON_OFFSET UNITYSDK_OFFSET(0xD77EBE0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_SET_ISSHOWBADGEBUTTON_OFFSET UNITYSDK_OFFSET(0xD77EBF0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_GET_BADGEPROGRESS_OFFSET UNITYSDK_OFFSET(0xD77EC00)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_SET_BADGEPROGRESS_OFFSET UNITYSDK_OFFSET(0xD77EC10)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_GET_ISBADGEOBTAINED_OFFSET UNITYSDK_OFFSET(0xD77EC20)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_SET_ISBADGEOBTAINED_OFFSET UNITYSDK_OFFSET(0xD77EC30)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_GET_MONSTERIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xD77EC40)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_GET_OPENENTRANCE_OFFSET UNITYSDK_OFFSET(0xD77EC50)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_GET_OPENLIMITTIMEREWARD_OFFSET UNITYSDK_OFFSET(0xD77EC60)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_GET_OPENBADGEINFO_OFFSET UNITYSDK_OFFSET(0xD77EC70)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD77EC80)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_ONBADGEPROGRESSCHANGED_OFFSET UNITYSDK_OFFSET(0xD77ED90)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_REFRESHBADGE_OFFSET UNITYSDK_OFFSET(0xD77E9C0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_PICKMONSTERIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xD77E560)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_ONOPENENTRANCE_OFFSET UNITYSDK_OFFSET(0xD77EE00)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_ONOPENLIMITTIMEREWARD_OFFSET UNITYSDK_OFFSET(0xD77EED0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_ONOPENBADGEINFO_OFFSET UNITYSDK_OFFSET(0xD77EF20)

namespace RPG::Client::ActivityRealityShow {
namespace offsets {
struct RealityShowActivityPanelViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87556u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MonsterImagePath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_OpenBadgeInfo_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_WindowService = 0x30u;
    static constexpr ::std::size_t kField_BadgeChanged = 0x38u;
    static constexpr ::std::size_t kField_m_BadgeService = 0x40u;
    static constexpr ::std::size_t kField_m_OpenEntrance_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_OpenLimitTimeReward_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_BadgeProgress_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_IsShowBadgeButton_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_IsDisposed = 0x5Du;
    static constexpr ::std::size_t kField_m_IsBadgeObtained_k_u_BackingField = 0x5Eu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD77E280u;
    static constexpr ::std::uintptr_t kRva_add_BadgeChanged = 0xD77EB20u;
    static constexpr ::std::uintptr_t kRva_remove_BadgeChanged = 0xD77EB80u;
    static constexpr ::std::uintptr_t kRva_get_IsShowBadgeButton = 0xD77EBE0u;
    static constexpr ::std::uintptr_t kRva_set_IsShowBadgeButton = 0xD77EBF0u;
    static constexpr ::std::uintptr_t kRva_get_BadgeProgress = 0xD77EC00u;
    static constexpr ::std::uintptr_t kRva_set_BadgeProgress = 0xD77EC10u;
    static constexpr ::std::uintptr_t kRva_get_IsBadgeObtained = 0xD77EC20u;
    static constexpr ::std::uintptr_t kRva_set_IsBadgeObtained = 0xD77EC30u;
    static constexpr ::std::uintptr_t kRva_get_MonsterImagePath = 0xD77EC40u;
    static constexpr ::std::uintptr_t kRva_get_OpenEntrance = 0xD77EC50u;
    static constexpr ::std::uintptr_t kRva_get_OpenLimitTimeReward = 0xD77EC60u;
    static constexpr ::std::uintptr_t kRva_get_OpenBadgeInfo = 0xD77EC70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD77EC80u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_m_OnBadgeProgressChanged = 0xD77ED90u;
    static constexpr ::std::uintptr_t kRva_m_RefreshBadge = 0xD77E9C0u;
    static constexpr ::std::uintptr_t kRva_m_PickMonsterImagePath = 0xD77E560u;
    static constexpr ::std::uintptr_t kRva_m_OnOpenEntrance = 0xD77EE00u;
    static constexpr ::std::uintptr_t kRva_m_OnOpenLimitTimeReward = 0xD77EED0u;
    static constexpr ::std::uintptr_t kRva_m_OnOpenBadgeInfo = 0xD77EF20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RealityShowActivityPanelViewModel_TypeDefinitionIndex = 87556u;
#pragma pack(push, 1)
class RealityShowActivityPanelViewModel : public ::Sofa::BaseViewModel {
public:
    ::System::String* m_MonsterImagePath_k_u_BackingField; // 0x20
    ::Sofa::Core::SimpleCommand* m_OpenBadgeInfo_k_u_BackingField; // 0x28
    ::OHOAGMMCAAC* m_WindowService; // 0x30
    ::System::Action* BadgeChanged; // 0x38
    ::LHHBMBIDKIC* m_BadgeService; // 0x40
    ::Sofa::Core::SimpleCommand* m_OpenEntrance_k_u_BackingField; // 0x48
    ::Sofa::Core::SimpleCommand* m_OpenLimitTimeReward_k_u_BackingField; // 0x50
    ::System::Single m_BadgeProgress_k_u_BackingField; // 0x58
    ::System::Boolean m_IsShowBadgeButton_k_u_BackingField; // 0x5C
    ::System::Boolean m_IsDisposed; // 0x5D
    ::System::Boolean m_IsBadgeObtained_k_u_BackingField; // 0x5E
    ::std::uint8_t _tail_pad_0x5F[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LHHBMBIDKIC*, ::OHOAGMMCAAC*, ::FHNIKPHKIOH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD77E280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LHHBMBIDKIC* a1, ::OHOAGMMCAAC* a2, ::FHNIKPHKIOH* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LHHBMBIDKIC*, ::OHOAGMMCAAC*, ::FHNIKPHKIOH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_add_BadgeChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_BadgeChanged { static constexpr ::std::uintptr_t rva = 0xD77EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_BadgeChanged"; using Fn = Fn_add_BadgeChanged; };
    ::System::Void add_BadgeChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_ADD_BADGECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_ADD_BADGECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_BadgeChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_BadgeChanged { static constexpr ::std::uintptr_t rva = 0xD77EB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_BadgeChanged"; using Fn = Fn_remove_BadgeChanged; };
    ::System::Void remove_BadgeChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_REMOVE_BADGECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_REMOVE_BADGECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShowBadgeButton = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowBadgeButton { static constexpr ::std::uintptr_t rva = 0xD77EBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowBadgeButton"; using Fn = Fn_get_IsShowBadgeButton; };
    ::System::Boolean get_IsShowBadgeButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_GET_ISSHOWBADGEBUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_GET_ISSHOWBADGEBUTTON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShowBadgeButton = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowBadgeButton { static constexpr ::std::uintptr_t rva = 0xD77EBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowBadgeButton"; using Fn = Fn_set_IsShowBadgeButton; };
    ::System::Void set_IsShowBadgeButton(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_SET_ISSHOWBADGEBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_SET_ISSHOWBADGEBUTTON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BadgeProgress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_BadgeProgress { static constexpr ::std::uintptr_t rva = 0xD77EC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BadgeProgress"; using Fn = Fn_get_BadgeProgress; };
    ::System::Single get_BadgeProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_GET_BADGEPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_GET_BADGEPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BadgeProgress = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_BadgeProgress { static constexpr ::std::uintptr_t rva = 0xD77EC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BadgeProgress"; using Fn = Fn_set_BadgeProgress; };
    ::System::Void set_BadgeProgress(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_SET_BADGEPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_SET_BADGEPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBadgeObtained = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBadgeObtained { static constexpr ::std::uintptr_t rva = 0xD77EC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBadgeObtained"; using Fn = Fn_get_IsBadgeObtained; };
    ::System::Boolean get_IsBadgeObtained(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_GET_ISBADGEOBTAINED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_GET_ISBADGEOBTAINED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsBadgeObtained = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsBadgeObtained { static constexpr ::std::uintptr_t rva = 0xD77EC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsBadgeObtained"; using Fn = Fn_set_IsBadgeObtained; };
    ::System::Void set_IsBadgeObtained(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_SET_ISBADGEOBTAINED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_SET_ISBADGEOBTAINED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MonsterImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterImagePath { static constexpr ::std::uintptr_t rva = 0xD77EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterImagePath"; using Fn = Fn_get_MonsterImagePath; };
    ::System::String* get_MonsterImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_GET_MONSTERIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_GET_MONSTERIMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OpenEntrance = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpenEntrance { static constexpr ::std::uintptr_t rva = 0xD77EC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpenEntrance"; using Fn = Fn_get_OpenEntrance; };
    ::Sofa::Core::SimpleCommand* get_OpenEntrance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_GET_OPENENTRANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_GET_OPENENTRANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OpenLimitTimeReward = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpenLimitTimeReward { static constexpr ::std::uintptr_t rva = 0xD77EC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpenLimitTimeReward"; using Fn = Fn_get_OpenLimitTimeReward; };
    ::Sofa::Core::SimpleCommand* get_OpenLimitTimeReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_GET_OPENLIMITTIMEREWARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_GET_OPENLIMITTIMEREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OpenBadgeInfo = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpenBadgeInfo { static constexpr ::std::uintptr_t rva = 0xD77EC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpenBadgeInfo"; using Fn = Fn_get_OpenBadgeInfo; };
    ::Sofa::Core::SimpleCommand* get_OpenBadgeInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_GET_OPENBADGEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_GET_OPENBADGEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD77EC80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnBadgeProgressChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBadgeProgressChanged { static constexpr ::std::uintptr_t rva = 0xD77ED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBadgeProgressChanged"; using Fn = Fn_m_OnBadgeProgressChanged; };
    ::System::Void m_OnBadgeProgressChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_ONBADGEPROGRESSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_ONBADGEPROGRESSCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshBadge = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshBadge { static constexpr ::std::uintptr_t rva = 0xD77E9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshBadge"; using Fn = Fn_m_RefreshBadge; };
    ::System::Void m_RefreshBadge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_REFRESHBADGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_REFRESHBADGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PickMonsterImagePath = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_PickMonsterImagePath { static constexpr ::std::uintptr_t rva = 0xD77E560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PickMonsterImagePath"; using Fn = Fn_m_PickMonsterImagePath; };
    static ::System::String* m_PickMonsterImagePath(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_PICKMONSTERIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_PICKMONSTERIMAGEPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_OnOpenEntrance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnOpenEntrance { static constexpr ::std::uintptr_t rva = 0xD77EE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnOpenEntrance"; using Fn = Fn_m_OnOpenEntrance; };
    ::System::Void m_OnOpenEntrance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_ONOPENENTRANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_ONOPENENTRANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnOpenLimitTimeReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnOpenLimitTimeReward { static constexpr ::std::uintptr_t rva = 0xD77EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnOpenLimitTimeReward"; using Fn = Fn_m_OnOpenLimitTimeReward; };
    ::System::Void m_OnOpenLimitTimeReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_ONOPENLIMITTIMEREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_ONOPENLIMITTIMEREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnOpenBadgeInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnOpenBadgeInfo { static constexpr ::std::uintptr_t rva = 0xD77EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnOpenBadgeInfo"; using Fn = Fn_m_OnOpenBadgeInfo; };
    ::System::Void m_OnOpenBadgeInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_ONOPENBADGEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWACTIVITYPANELVIEWMODEL_ONOPENBADGEINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RealityShowActivityPanelViewModel) == 0x60, "RealityShowActivityPanelViewModel size mismatch");
static_assert(offsetof(RealityShowActivityPanelViewModel, m_MonsterImagePath_k_u_BackingField) == 0x20, "RealityShowActivityPanelViewModel.m_MonsterImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowActivityPanelViewModel, m_OpenBadgeInfo_k_u_BackingField) == 0x28, "RealityShowActivityPanelViewModel.m_OpenBadgeInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowActivityPanelViewModel, m_WindowService) == 0x30, "RealityShowActivityPanelViewModel.m_WindowService offset mismatch");
static_assert(offsetof(RealityShowActivityPanelViewModel, BadgeChanged) == 0x38, "RealityShowActivityPanelViewModel.BadgeChanged offset mismatch");
static_assert(offsetof(RealityShowActivityPanelViewModel, m_BadgeService) == 0x40, "RealityShowActivityPanelViewModel.m_BadgeService offset mismatch");
static_assert(offsetof(RealityShowActivityPanelViewModel, m_OpenEntrance_k_u_BackingField) == 0x48, "RealityShowActivityPanelViewModel.m_OpenEntrance_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowActivityPanelViewModel, m_OpenLimitTimeReward_k_u_BackingField) == 0x50, "RealityShowActivityPanelViewModel.m_OpenLimitTimeReward_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowActivityPanelViewModel, m_BadgeProgress_k_u_BackingField) == 0x58, "RealityShowActivityPanelViewModel.m_BadgeProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowActivityPanelViewModel, m_IsShowBadgeButton_k_u_BackingField) == 0x5C, "RealityShowActivityPanelViewModel.m_IsShowBadgeButton_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowActivityPanelViewModel, m_IsDisposed) == 0x5D, "RealityShowActivityPanelViewModel.m_IsDisposed offset mismatch");
static_assert(offsetof(RealityShowActivityPanelViewModel, m_IsBadgeObtained_k_u_BackingField) == 0x5E, "RealityShowActivityPanelViewModel.m_IsBadgeObtained_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityRealityShow
