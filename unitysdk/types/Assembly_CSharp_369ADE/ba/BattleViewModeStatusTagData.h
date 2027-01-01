#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BattleViewModeStatusTagData__BattleViewModeE.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_BATTLEVIEWMODESTATUSTAGDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDA75460)
#define RPG_CLIENT_BATTLEVIEWMODESTATUSTAGDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDA753D0)
#define RPG_CLIENT_BATTLEVIEWMODESTATUSTAGDATA_REFRESHENTITY_OFFSET UNITYSDK_OFFSET(0xDA75470)
#define RPG_CLIENT_BATTLEVIEWMODESTATUSTAGDATA_RESET_OFFSET UNITYSDK_OFFSET(0xDA755C0)
#define RPG_CLIENT_BATTLEVIEWMODESTATUSTAGDATA_TRYREFRESHTEAMLIGHTSUPPORT_OFFSET UNITYSDK_OFFSET(0xDA75610)
#define RPG_CLIENT_BATTLEVIEWMODESTATUSTAGDATA_TRYREFRESHCHARACTERCONFIG_OFFSET UNITYSDK_OFFSET(0xDA756D0)
#define RPG_CLIENT_BATTLEVIEWMODESTATUSTAGDATA_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xDA757D0)
#define RPG_CLIENT_BATTLEVIEWMODESTATUSTAGDATA_GET_EXTRAEFFECTID_OFFSET UNITYSDK_OFFSET(0xDA75820)
#define RPG_CLIENT_BATTLEVIEWMODESTATUSTAGDATA_SET_EXTRAEFFECTID_OFFSET UNITYSDK_OFFSET(0xDA75830)
#define RPG_CLIENT_BATTLEVIEWMODESTATUSTAGDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xDA75840)
#define RPG_CLIENT_BATTLEVIEWMODESTATUSTAGDATA_GET_PREFABLOADMETAINDEX_OFFSET UNITYSDK_OFFSET(0xDA75980)
#define RPG_CLIENT_BATTLEVIEWMODESTATUSTAGDATA_GET_EXTRAEFFECTROW_OFFSET UNITYSDK_OFFSET(0xDA75920)

namespace RPG::Client {
namespace offsets {
struct BattleViewModeStatusTagData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75339u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ExtraEffectID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_StatusTagType = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA75460u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDA753D0u;
    static constexpr ::std::uintptr_t kRva_RefreshEntity = 0xDA75470u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xDA755C0u;
    static constexpr ::std::uintptr_t kRva_TryRefreshTeamLightSupport = 0xDA75610u;
    static constexpr ::std::uintptr_t kRva_TryRefreshCharacterConfig = 0xDA756D0u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xDA757D0u;
    static constexpr ::std::uintptr_t kRva_get_ExtraEffectID = 0xDA75820u;
    static constexpr ::std::uintptr_t kRva_set_ExtraEffectID = 0xDA75830u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xDA75840u;
    static constexpr ::std::uintptr_t kRva_get_PrefabLoadMetaIndex = 0xDA75980u;
    static constexpr ::std::uintptr_t kRva_get_u_ExtraEffectRow = 0xDA75920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleViewModeStatusTagData_TypeDefinitionIndex = 75339u;
#pragma pack(push, 1)
class BattleViewModeStatusTagData : public ::Il2CppObject {
public:
    using BattleViewModeExtraEffectStatusTagType = ::RPG::Client::BattleViewModeStatusTagData__BattleViewModeExtraEffectStatusTagType;
    ::System::UInt32 m_ExtraEffectID_k_u_BackingField; // 0x10
    ::RPG::Client::BattleViewModeStatusTagData__BattleViewModeExtraEffectStatusTagType m_StatusTagType; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA75460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODESTATUSTAGDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODESTATUSTAGDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::BattleViewModeStatusTagData* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDA753D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::BattleViewModeStatusTagData* Create(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODESTATUSTAGDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleViewModeStatusTagData* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODESTATUSTAGDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RefreshEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_RefreshEntity { static constexpr ::std::uintptr_t rva = 0xDA75470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshEntity"; using Fn = Fn_RefreshEntity; };
    ::System::Void RefreshEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODESTATUSTAGDATA_REFRESHENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODESTATUSTAGDATA_REFRESHENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xDA755C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODESTATUSTAGDATA_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODESTATUSTAGDATA_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryRefreshTeamLightSupport = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_TryRefreshTeamLightSupport { static constexpr ::std::uintptr_t rva = 0xDA75610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRefreshTeamLightSupport"; using Fn = Fn_TryRefreshTeamLightSupport; };
    ::System::Boolean TryRefreshTeamLightSupport(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODESTATUSTAGDATA_TRYREFRESHTEAMLIGHTSUPPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODESTATUSTAGDATA_TRYREFRESHTEAMLIGHTSUPPORT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryRefreshCharacterConfig = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_TryRefreshCharacterConfig { static constexpr ::std::uintptr_t rva = 0xDA756D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRefreshCharacterConfig"; using Fn = Fn_TryRefreshCharacterConfig; };
    ::System::Boolean TryRefreshCharacterConfig(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODESTATUSTAGDATA_TRYREFRESHCHARACTERCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODESTATUSTAGDATA_TRYREFRESHCHARACTERCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xDA757D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODESTATUSTAGDATA_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODESTATUSTAGDATA_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtraEffectID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraEffectID { static constexpr ::std::uintptr_t rva = 0xDA75820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraEffectID"; using Fn = Fn_get_ExtraEffectID; };
    ::System::UInt32 get_ExtraEffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODESTATUSTAGDATA_GET_EXTRAEFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODESTATUSTAGDATA_GET_EXTRAEFFECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExtraEffectID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ExtraEffectID { static constexpr ::std::uintptr_t rva = 0xDA75830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtraEffectID"; using Fn = Fn_set_ExtraEffectID; };
    ::System::Void set_ExtraEffectID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODESTATUSTAGDATA_SET_EXTRAEFFECTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODESTATUSTAGDATA_SET_EXTRAEFFECTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xDA75840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODESTATUSTAGDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODESTATUSTAGDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrefabLoadMetaIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabLoadMetaIndex { static constexpr ::std::uintptr_t rva = 0xDA75980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefabLoadMetaIndex"; using Fn = Fn_get_PrefabLoadMetaIndex; };
    ::System::UInt32 get_PrefabLoadMetaIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODESTATUSTAGDATA_GET_PREFABLOADMETAINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODESTATUSTAGDATA_GET_PREFABLOADMETAINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ExtraEffectRow = ::RPG::GameCore::ExtraEffectRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ExtraEffectRow { static constexpr ::std::uintptr_t rva = 0xDA75920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ExtraEffectRow"; using Fn = Fn_get_u_ExtraEffectRow; };
    ::RPG::GameCore::ExtraEffectRow* get_u_ExtraEffectRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODESTATUSTAGDATA_GET_EXTRAEFFECTROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ExtraEffectRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODESTATUSTAGDATA_GET_EXTRAEFFECTROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleViewModeStatusTagData) == 0x18, "BattleViewModeStatusTagData size mismatch");
static_assert(offsetof(BattleViewModeStatusTagData, m_ExtraEffectID_k_u_BackingField) == 0x10, "BattleViewModeStatusTagData.m_ExtraEffectID_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleViewModeStatusTagData, m_StatusTagType) == 0x14, "BattleViewModeStatusTagData.m_StatusTagType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
