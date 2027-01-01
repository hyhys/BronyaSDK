#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BattleAssetPreload__AssetPreloadGroup.h"

#define RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xDA121D0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xDA11830)
#define RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_REGISTERALLPRELOADEFFECTS_OFFSET UNITYSDK_OFFSET(0xDA11AC0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_RELEASEINSTANCEOFTYPE_OFFSET UNITYSDK_OFFSET(0xDA124D0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_PRELOADTIMELINE_OFFSET UNITYSDK_OFFSET(0xDA12630)
#define RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_RELEASETIMELINE_OFFSET UNITYSDK_OFFSET(0xDA12310)
#define RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_UPDATEBATTLEMODEL_OFFSET UNITYSDK_OFFSET(0xDA118F0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_COMPUTEPRELOADITEMFLAG_OFFSET UNITYSDK_OFFSET(0xDA129F0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_GETDEFAULTBATTLEMODELPATH_OFFSET UNITYSDK_OFFSET(0xDA12C40)
#define RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_GET_ISCHILDGROUP_OFFSET UNITYSDK_OFFSET(0xDA12C80)
#define RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_GET_SHOULDREMOVEWITHPARENT_OFFSET UNITYSDK_OFFSET(0xDA12C90)
#define RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_GET_PARENTGROUPID_OFFSET UNITYSDK_OFFSET(0xDA12D00)
#define RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_SET_PARENTGROUPID_OFFSET UNITYSDK_OFFSET(0xDA12D10)
#define RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_GET_BATTLEMODELITEMNAME_OFFSET UNITYSDK_OFFSET(0xDA12D20)
#define RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_GET_BATTLEMODELPATH_OFFSET UNITYSDK_OFFSET(0xDA12D30)

namespace RPG::Client {
namespace offsets {
struct BattleAssetPreload__RtCharacterPreloadGroupBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62076u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PreloadConfig = 0x68u;
    static constexpr ::std::size_t kField_m_CharacterConfig = 0x70u;
    static constexpr ::std::size_t kField_m_TimelinePaths = 0x78u;
    static constexpr ::std::size_t kField_m_BattleModelItemName = 0x80u;
    static constexpr ::std::size_t kField_m_BattleModelPath = 0x88u;
    static constexpr ::std::size_t kField_m_ParentGroupID_k_u_BackingField = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA121D0u;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xDA11830u;
    static constexpr int kSlot_m_OnDispose = 25;
    static constexpr ::std::uintptr_t kRva_m_RegisterAllPreloadEffects = 0xDA11AC0u;
    static constexpr ::std::uintptr_t kRva_ReleaseInstanceOfType = 0xDA124D0u;
    static constexpr int kSlot_ReleaseInstanceOfType = 34;
    static constexpr ::std::uintptr_t kRva_PreloadTimeLine = 0xDA12630u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseTimeline = 0xDA12310u;
    static constexpr ::std::uintptr_t kRva_UpdateBattleModel = 0xDA118F0u;
    static constexpr int kSlot_UpdateBattleModel = 35;
    static constexpr ::std::uintptr_t kRva_m_ComputePreloadItemFlag = 0xDA129F0u;
    static constexpr int kSlot_m_ComputePreloadItemFlag = 36;
    static constexpr ::std::uintptr_t kRva_m_GetDefaultBattleModelPath = 0xDA12C40u;
    static constexpr int kSlot_m_GetDefaultBattleModelPath = 37;
    static constexpr ::std::uintptr_t kRva_get_IsChildGroup = 0xDA12C80u;
    static constexpr ::std::uintptr_t kRva_get_ShouldRemoveWithParent = 0xDA12C90u;
    static constexpr ::std::uintptr_t kRva_get_ParentGroupID = 0xDA12D00u;
    static constexpr ::std::uintptr_t kRva_set_ParentGroupID = 0xDA12D10u;
    static constexpr ::std::uintptr_t kRva_get_BattleModelItemName = 0xDA12D20u;
    static constexpr ::std::uintptr_t kRva_get_BattleModelPath = 0xDA12D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleAssetPreload__RtCharacterPreloadGroupBase_TypeDefinitionIndex = 62076u;
#pragma pack(push, 1)
class BattleAssetPreload__RtCharacterPreloadGroupBase : public ::RPG::Client::BattleAssetPreload__AssetPreloadGroup {
public:
    ::RPG::GameCore::CharacterPreloadConfigBase* m_PreloadConfig; // 0x68
    ::RPG::GameCore::RtCharacterConfig* m_CharacterConfig; // 0x70
    ::Il2CppList<::System::String*>* m_TimelinePaths; // 0x78
    ::System::String* m_BattleModelItemName; // 0x80
    ::System::String* m_BattleModelPath; // 0x88
    ::System::UInt32 m_ParentGroupID_k_u_BackingField; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA121D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xDA11830u; static constexpr int slot = 25; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_m_RegisterAllPreloadEffects = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterAllPreloadEffects { static constexpr ::std::uintptr_t rva = 0xDA11AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterAllPreloadEffects"; using Fn = Fn_m_RegisterAllPreloadEffects; };
    ::System::Void m_RegisterAllPreloadEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_REGISTERALLPRELOADEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_REGISTERALLPRELOADEFFECTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReleaseInstanceOfType = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReleaseInstanceOfType { static constexpr ::std::uintptr_t rva = 0xDA124D0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "ReleaseInstanceOfType"; using Fn = Fn_ReleaseInstanceOfType; };
    ::System::Void ReleaseInstanceOfType(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_RELEASEINSTANCEOFTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_RELEASEINSTANCEOFTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ReleaseInstanceOfType(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_PreloadTimeLine = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PreloadTimeLine { static constexpr ::std::uintptr_t rva = 0xDA12630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreloadTimeLine"; using Fn = Fn_PreloadTimeLine; };
    ::System::Void PreloadTimeLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_PRELOADTIMELINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_PRELOADTIMELINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReleaseTimeline = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleaseTimeline { static constexpr ::std::uintptr_t rva = 0xDA12310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseTimeline"; using Fn = Fn_m_ReleaseTimeline; };
    ::System::Void m_ReleaseTimeline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_RELEASETIMELINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_RELEASETIMELINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateBattleModel = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_UpdateBattleModel { static constexpr ::std::uintptr_t rva = 0xDA118F0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "UpdateBattleModel"; using Fn = Fn_UpdateBattleModel; };
    ::System::Void UpdateBattleModel(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_UPDATEBATTLEMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_UPDATEBATTLEMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateBattleModel(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_m_ComputePreloadItemFlag = ::RPG::GameCore::PreloadItemFlag (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ComputePreloadItemFlag { static constexpr ::std::uintptr_t rva = 0xDA129F0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "_ComputePreloadItemFlag"; using Fn = Fn_m_ComputePreloadItemFlag; };
    ::RPG::GameCore::PreloadItemFlag m_ComputePreloadItemFlag(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_COMPUTEPRELOADITEMFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PreloadItemFlag (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_COMPUTEPRELOADITEMFLAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::PreloadItemFlag CallVirtual_m_ComputePreloadItemFlag(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::PreloadItemFlag>(reinterpret_cast<::Il2CppObject*>(this), 36, a1);
    }
    using Fn_m_GetDefaultBattleModelPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetDefaultBattleModelPath { static constexpr ::std::uintptr_t rva = 0xDA12C40u; static constexpr int slot = 37; static constexpr ::std::string_view name = "_GetDefaultBattleModelPath"; using Fn = Fn_m_GetDefaultBattleModelPath; };
    ::System::String* m_GetDefaultBattleModelPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_GETDEFAULTBATTLEMODELPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_GETDEFAULTBATTLEMODELPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_m_GetDefaultBattleModelPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_get_IsChildGroup = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsChildGroup { static constexpr ::std::uintptr_t rva = 0xDA12C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsChildGroup"; using Fn = Fn_get_IsChildGroup; };
    ::System::Boolean get_IsChildGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_GET_ISCHILDGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_GET_ISCHILDGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShouldRemoveWithParent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldRemoveWithParent { static constexpr ::std::uintptr_t rva = 0xDA12C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldRemoveWithParent"; using Fn = Fn_get_ShouldRemoveWithParent; };
    ::System::Boolean get_ShouldRemoveWithParent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_GET_SHOULDREMOVEWITHPARENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_GET_SHOULDREMOVEWITHPARENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParentGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentGroupID { static constexpr ::std::uintptr_t rva = 0xDA12D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParentGroupID"; using Fn = Fn_get_ParentGroupID; };
    ::System::UInt32 get_ParentGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_GET_PARENTGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_GET_PARENTGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParentGroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ParentGroupID { static constexpr ::std::uintptr_t rva = 0xDA12D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParentGroupID"; using Fn = Fn_set_ParentGroupID; };
    ::System::Void set_ParentGroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_SET_PARENTGROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_SET_PARENTGROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleModelItemName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleModelItemName { static constexpr ::std::uintptr_t rva = 0xDA12D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleModelItemName"; using Fn = Fn_get_BattleModelItemName; };
    ::System::String* get_BattleModelItemName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_GET_BATTLEMODELITEMNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_GET_BATTLEMODELITEMNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleModelPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleModelPath { static constexpr ::std::uintptr_t rva = 0xDA12D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleModelPath"; using Fn = Fn_get_BattleModelPath; };
    ::System::String* get_BattleModelPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_GET_BATTLEMODELPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_RTCHARACTERPRELOADGROUPBASE_GET_BATTLEMODELPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleAssetPreload__RtCharacterPreloadGroupBase) == 0x98, "BattleAssetPreload__RtCharacterPreloadGroupBase size mismatch");
static_assert(offsetof(BattleAssetPreload__RtCharacterPreloadGroupBase, m_PreloadConfig) == 0x68, "BattleAssetPreload__RtCharacterPreloadGroupBase.m_PreloadConfig offset mismatch");
static_assert(offsetof(BattleAssetPreload__RtCharacterPreloadGroupBase, m_CharacterConfig) == 0x70, "BattleAssetPreload__RtCharacterPreloadGroupBase.m_CharacterConfig offset mismatch");
static_assert(offsetof(BattleAssetPreload__RtCharacterPreloadGroupBase, m_TimelinePaths) == 0x78, "BattleAssetPreload__RtCharacterPreloadGroupBase.m_TimelinePaths offset mismatch");
static_assert(offsetof(BattleAssetPreload__RtCharacterPreloadGroupBase, m_BattleModelItemName) == 0x80, "BattleAssetPreload__RtCharacterPreloadGroupBase.m_BattleModelItemName offset mismatch");
static_assert(offsetof(BattleAssetPreload__RtCharacterPreloadGroupBase, m_BattleModelPath) == 0x88, "BattleAssetPreload__RtCharacterPreloadGroupBase.m_BattleModelPath offset mismatch");
static_assert(offsetof(BattleAssetPreload__RtCharacterPreloadGroupBase, m_ParentGroupID_k_u_BackingField) == 0x90, "BattleAssetPreload__RtCharacterPreloadGroupBase.m_ParentGroupID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
