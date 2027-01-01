#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BattleAssetPreload__CharacterPreloadGroupBas.h"

#define RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xDA08A00)
#define RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_GET_ISDYNAMICPRELOAD_OFFSET UNITYSDK_OFFSET(0xDA07990)
#define RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_GET_BATTLEEVENTID_OFFSET UNITYSDK_OFFSET(0xDA07A10)
#define RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_ONINITIALIZE_OFFSET UNITYSDK_OFFSET(0xDA07A20)
#define RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_COLLECTRESOURCEIMPL_OFFSET UNITYSDK_OFFSET(0xDA08240)
#define RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_UPDATEBATTLEMODEL_OFFSET UNITYSDK_OFFSET(0xDA08480)
#define RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_UPDATEBATTLEMODELPRELOADTYPE_OFFSET UNITYSDK_OFFSET(0xDA084E0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_REFRESHINADVENTURE_OFFSET UNITYSDK_OFFSET(0xDA085C0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_REFRESHBEFOREENTERBATTLE_OFFSET UNITYSDK_OFFSET(0xDA08630)
#define RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_REFRESHAFTERENTERBATTLE_OFFSET UNITYSDK_OFFSET(0xDA08750)
#define RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_GETDEFAULTBATTLEMODELPATH_OFFSET UNITYSDK_OFFSET(0xDA08870)
#define RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_MAPASSETPATH_OFFSET UNITYSDK_OFFSET(0xDA08900)
#define RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_INITAVATAR_OFFSET UNITYSDK_OFFSET(0xDA07ED0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_JSONCONFIGPATHTOPRELOADNAME_OFFSET UNITYSDK_OFFSET(0xDA07DB0)

namespace RPG::Client {
namespace offsets {
struct BattleAssetPreload__BattleEventAssetPreloadGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62062u;
    static constexpr ::std::size_t kSize = 0xF8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EffectPreloadConfig = 0xD0u;
    static constexpr ::std::size_t kField_m_AppendEffectPreloadConfig = 0xD8u;
    static constexpr ::std::size_t kField_m_BattleEventConfig = 0xE0u;
    static constexpr ::std::size_t kField_m_Avatar = 0xE8u;
    static constexpr ::std::size_t kField_m_BattleEventRow = 0xF0u;
    static constexpr ::std::uint32_t kStatic_m_RegexJsonConfigPathToPreloadName = 0x64050u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA08A00u;
    static constexpr ::std::uintptr_t kRva_get_IsDynamicPreload = 0xDA07990u;
    static constexpr ::std::uintptr_t kRva_get_BattleEventID = 0xDA07A10u;
    static constexpr ::std::uintptr_t kRva_m_OnInitialize = 0xDA07A20u;
    static constexpr int kSlot_m_OnInitialize = 24;
    static constexpr ::std::uintptr_t kRva_m_CollectResourceImpl = 0xDA08240u;
    static constexpr int kSlot_m_CollectResourceImpl = 26;
    static constexpr ::std::uintptr_t kRva_UpdateBattleModel = 0xDA08480u;
    static constexpr int kSlot_UpdateBattleModel = 42;
    static constexpr ::std::uintptr_t kRva_m_UpdateBattleModelPreloadType = 0xDA084E0u;
    static constexpr ::std::uintptr_t kRva_RefreshInAdventure = 0xDA085C0u;
    static constexpr int kSlot_RefreshInAdventure = 14;
    static constexpr ::std::uintptr_t kRva_RefreshBeforeEnterBattle = 0xDA08630u;
    static constexpr int kSlot_RefreshBeforeEnterBattle = 17;
    static constexpr ::std::uintptr_t kRva_RefreshAfterEnterBattle = 0xDA08750u;
    static constexpr int kSlot_RefreshAfterEnterBattle = 18;
    static constexpr ::std::uintptr_t kRva_m_GetDefaultBattleModelPath = 0xDA08870u;
    static constexpr int kSlot_m_GetDefaultBattleModelPath = 44;
    static constexpr ::std::uintptr_t kRva_MapAssetPath = 0xDA08900u;
    static constexpr int kSlot_MapAssetPath = 6;
    static constexpr ::std::uintptr_t kRva_m_InitAvatar = 0xDA07ED0u;
    static constexpr ::std::uintptr_t kRva_JsonConfigPathToPreloadName = 0xDA07DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleAssetPreload__BattleEventAssetPreloadGroup_TypeDefinitionIndex = 62062u;
#pragma pack(push, 1)
class BattleAssetPreload__BattleEventAssetPreloadGroup : public ::RPG::Client::BattleAssetPreload__CharacterPreloadGroupBase {
public:
    ::RPG::GameCore::BattleEventEffectsPreloadList* m_EffectPreloadConfig; // 0xD0
    ::RPG::GameCore::BattleEventEffectsPreloadList* m_AppendEffectPreloadConfig; // 0xD8
    ::RPG::GameCore::BattleEventConfig* m_BattleEventConfig; // 0xE0
    ::RPG::AvatarSystem::IAvatar* m_Avatar; // 0xE8
    ::RPG::GameCore::BattleEventRow* m_BattleEventRow; // 0xF0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_m_RegexJsonConfigPathToPreloadName() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(BattleAssetPreload__BattleEventAssetPreloadGroup_TypeDefinitionIndex, 0x64050u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA08A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDynamicPreload = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDynamicPreload { static constexpr ::std::uintptr_t rva = 0xDA07990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDynamicPreload"; using Fn = Fn_get_IsDynamicPreload; };
    ::System::Boolean get_IsDynamicPreload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_GET_ISDYNAMICPRELOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_GET_ISDYNAMICPRELOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleEventID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleEventID { static constexpr ::std::uintptr_t rva = 0xDA07A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleEventID"; using Fn = Fn_get_BattleEventID; };
    ::System::UInt32 get_BattleEventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_GET_BATTLEEVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_GET_BATTLEEVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitialize { static constexpr ::std::uintptr_t rva = 0xDA07A20u; static constexpr int slot = 24; static constexpr ::std::string_view name = "_OnInitialize"; using Fn = Fn_m_OnInitialize; };
    ::System::Void m_OnInitialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_ONINITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_ONINITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_m_CollectResourceImpl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CollectResourceImpl { static constexpr ::std::uintptr_t rva = 0xDA08240u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CollectResourceImpl"; using Fn = Fn_m_CollectResourceImpl; };
    ::System::Void m_CollectResourceImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_COLLECTRESOURCEIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_COLLECTRESOURCEIMPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CollectResourceImpl() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_UpdateBattleModel = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_UpdateBattleModel { static constexpr ::std::uintptr_t rva = 0xDA08480u; static constexpr int slot = 42; static constexpr ::std::string_view name = "UpdateBattleModel"; using Fn = Fn_UpdateBattleModel; };
    ::System::Void UpdateBattleModel(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_UPDATEBATTLEMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_UPDATEBATTLEMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateBattleModel(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42, a1);
    }
    using Fn_m_UpdateBattleModelPreloadType = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateBattleModelPreloadType { static constexpr ::std::uintptr_t rva = 0xDA084E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateBattleModelPreloadType"; using Fn = Fn_m_UpdateBattleModelPreloadType; };
    ::System::Void m_UpdateBattleModelPreloadType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_UPDATEBATTLEMODELPRELOADTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_UPDATEBATTLEMODELPRELOADTYPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshInAdventure = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshInAdventure { static constexpr ::std::uintptr_t rva = 0xDA085C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "RefreshInAdventure"; using Fn = Fn_RefreshInAdventure; };
    ::System::Void RefreshInAdventure(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_REFRESHINADVENTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_REFRESHINADVENTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshInAdventure() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_RefreshBeforeEnterBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshBeforeEnterBattle { static constexpr ::std::uintptr_t rva = 0xDA08630u; static constexpr int slot = 17; static constexpr ::std::string_view name = "RefreshBeforeEnterBattle"; using Fn = Fn_RefreshBeforeEnterBattle; };
    ::System::Void RefreshBeforeEnterBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_REFRESHBEFOREENTERBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_REFRESHBEFOREENTERBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshBeforeEnterBattle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_RefreshAfterEnterBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAfterEnterBattle { static constexpr ::std::uintptr_t rva = 0xDA08750u; static constexpr int slot = 18; static constexpr ::std::string_view name = "RefreshAfterEnterBattle"; using Fn = Fn_RefreshAfterEnterBattle; };
    ::System::Void RefreshAfterEnterBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_REFRESHAFTERENTERBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_REFRESHAFTERENTERBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshAfterEnterBattle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_m_GetDefaultBattleModelPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetDefaultBattleModelPath { static constexpr ::std::uintptr_t rva = 0xDA08870u; static constexpr int slot = 44; static constexpr ::std::string_view name = "_GetDefaultBattleModelPath"; using Fn = Fn_m_GetDefaultBattleModelPath; };
    ::System::String* m_GetDefaultBattleModelPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_GETDEFAULTBATTLEMODELPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_GETDEFAULTBATTLEMODELPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_m_GetDefaultBattleModelPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_MapAssetPath = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MapAssetPath { static constexpr ::std::uintptr_t rva = 0xDA08900u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MapAssetPath"; using Fn = Fn_MapAssetPath; };
    ::System::String* MapAssetPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_MAPASSETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_MAPASSETPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_MapAssetPath(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_m_InitAvatar = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAvatar { static constexpr ::std::uintptr_t rva = 0xDA07ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAvatar"; using Fn = Fn_m_InitAvatar; };
    ::System::Void m_InitAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_INITAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_INITAVATAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JsonConfigPathToPreloadName = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_JsonConfigPathToPreloadName { static constexpr ::std::uintptr_t rva = 0xDA07DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JsonConfigPathToPreloadName"; using Fn = Fn_JsonConfigPathToPreloadName; };
    static ::System::String* JsonConfigPathToPreloadName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_JSONCONFIGPATHTOPRELOADNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUP_JSONCONFIGPATHTOPRELOADNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleAssetPreload__BattleEventAssetPreloadGroup) == 0xF8, "BattleAssetPreload__BattleEventAssetPreloadGroup size mismatch");
static_assert(offsetof(BattleAssetPreload__BattleEventAssetPreloadGroup, m_EffectPreloadConfig) == 0xD0, "BattleAssetPreload__BattleEventAssetPreloadGroup.m_EffectPreloadConfig offset mismatch");
static_assert(offsetof(BattleAssetPreload__BattleEventAssetPreloadGroup, m_AppendEffectPreloadConfig) == 0xD8, "BattleAssetPreload__BattleEventAssetPreloadGroup.m_AppendEffectPreloadConfig offset mismatch");
static_assert(offsetof(BattleAssetPreload__BattleEventAssetPreloadGroup, m_BattleEventConfig) == 0xE0, "BattleAssetPreload__BattleEventAssetPreloadGroup.m_BattleEventConfig offset mismatch");
static_assert(offsetof(BattleAssetPreload__BattleEventAssetPreloadGroup, m_Avatar) == 0xE8, "BattleAssetPreload__BattleEventAssetPreloadGroup.m_Avatar offset mismatch");
static_assert(offsetof(BattleAssetPreload__BattleEventAssetPreloadGroup, m_BattleEventRow) == 0xF0, "BattleAssetPreload__BattleEventAssetPreloadGroup.m_BattleEventRow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
