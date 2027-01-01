#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE47C080)
#define RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0xE47C0D0)
#define RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xE47C120)
#define RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GET_FRONTBACKTYPE_OFFSET UNITYSDK_OFFSET(0xE47C170)
#define RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xE47C1C0)
#define RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GET_ISEXPERT_OFFSET UNITYSDK_OFFSET(0xE47C210)
#define RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GET_TRAITIDS_OFFSET UNITYSDK_OFFSET(0xE47C250)
#define RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GET_SHOPICONPATH_OFFSET UNITYSDK_OFFSET(0xE47C2A0)
#define RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GET_HEADICONPATH_OFFSET UNITYSDK_OFFSET(0xE47C520)
#define RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GET_MINIROUNDICONPATH_OFFSET UNITYSDK_OFFSET(0xE47C710)
#define RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GET_ROUNDICONPATH_OFFSET UNITYSDK_OFFSET(0xE47C900)
#define RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GET_NAMETEXTID_OFFSET UNITYSDK_OFFSET(0xE47CAF0)
#define RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GETMINIROUNDICONPATH_OFFSET UNITYSDK_OFFSET(0xE47C760)
#define RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GETROUNDICONPATH_OFFSET UNITYSDK_OFFSET(0xE47C950)
#define RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GETEXPIREDSHOPICONPATH_OFFSET UNITYSDK_OFFSET(0xE47C2F0)
#define RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GETEXPIREDNAMETEXTID_OFFSET UNITYSDK_OFFSET(0xE47CB90)
#define RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GETEXPIREDHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xE47C570)

namespace RPG::Client {
namespace offsets {
struct GridFightExpiredRoleConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67977u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_AvatarRow = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE47C080u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE47C0D0u;
    static constexpr int kSlot_get_ID = 4;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xE47C120u;
    static constexpr int kSlot_get_Rarity = 5;
    static constexpr ::std::uintptr_t kRva_get_FrontBackType = 0xE47C170u;
    static constexpr int kSlot_get_FrontBackType = 6;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xE47C1C0u;
    static constexpr int kSlot_get_AvatarID = 8;
    static constexpr ::std::uintptr_t kRva_get_IsExpert = 0xE47C210u;
    static constexpr int kSlot_get_IsExpert = 7;
    static constexpr ::std::uintptr_t kRva_get_TraitIDs = 0xE47C250u;
    static constexpr int kSlot_get_TraitIDs = 9;
    static constexpr ::std::uintptr_t kRva_get_ShopIconPath = 0xE47C2A0u;
    static constexpr int kSlot_get_ShopIconPath = 10;
    static constexpr ::std::uintptr_t kRva_get_HeadIconPath = 0xE47C520u;
    static constexpr int kSlot_get_HeadIconPath = 11;
    static constexpr ::std::uintptr_t kRva_get_MiniRoundIconPath = 0xE47C710u;
    static constexpr int kSlot_get_MiniRoundIconPath = 12;
    static constexpr ::std::uintptr_t kRva_get_RoundIconPath = 0xE47C900u;
    static constexpr int kSlot_get_RoundIconPath = 13;
    static constexpr ::std::uintptr_t kRva_get_NameTextID = 0xE47CAF0u;
    static constexpr int kSlot_get_NameTextID = 14;
    static constexpr ::std::uintptr_t kRva_m_GetMiniRoundIconPath = 0xE47C760u;
    static constexpr ::std::uintptr_t kRva_m_GetRoundIconPath = 0xE47C950u;
    static constexpr ::std::uintptr_t kRva_m_GetExpiredShopIconPath = 0xE47C2F0u;
    static constexpr ::std::uintptr_t kRva_m_GetExpiredNameTextID = 0xE47CB90u;
    static constexpr ::std::uintptr_t kRva_m_GetExpiredHeadIconPath = 0xE47C570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightExpiredRoleConfig_TypeDefinitionIndex = 67977u;
#pragma pack(push, 1)
class GridFightExpiredRoleConfig : public ::Il2CppObject {
public:
    ::RPG::GameCore::GridFightOldRoleConfigRow* m_Row; // 0x10
    ::RPG::GameCore::AvatarRow* m_AvatarRow; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GridFightOldRoleConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE47C080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GridFightOldRoleConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightOldRoleConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE47C0D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Rarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xE47C120u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::System::UInt32 get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Rarity() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_FrontBackType = ::RPG::GameCore::GridFightPreset (*)(void*, const ::MethodInfo*);
    struct Hook_get_FrontBackType { static constexpr ::std::uintptr_t rva = 0xE47C170u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_FrontBackType"; using Fn = Fn_get_FrontBackType; };
    ::RPG::GameCore::GridFightPreset get_FrontBackType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GET_FRONTBACKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightPreset (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GET_FRONTBACKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GridFightPreset CallVirtual_get_FrontBackType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GridFightPreset>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xE47C1C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_AvatarID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_IsExpert = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExpert { static constexpr ::std::uintptr_t rva = 0xE47C210u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsExpert"; using Fn = Fn_get_IsExpert; };
    ::System::Boolean get_IsExpert(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GET_ISEXPERT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GET_ISEXPERT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsExpert() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_TraitIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitIDs { static constexpr ::std::uintptr_t rva = 0xE47C250u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_TraitIDs"; using Fn = Fn_get_TraitIDs; };
    ::Il2CppArray<::System::UInt32>* get_TraitIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GET_TRAITIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GET_TRAITIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_TraitIDs() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_ShopIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShopIconPath { static constexpr ::std::uintptr_t rva = 0xE47C2A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ShopIconPath"; using Fn = Fn_get_ShopIconPath; };
    ::System::String* get_ShopIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GET_SHOPICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GET_SHOPICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ShopIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_HeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIconPath { static constexpr ::std::uintptr_t rva = 0xE47C520u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_HeadIconPath"; using Fn = Fn_get_HeadIconPath; };
    ::System::String* get_HeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GET_HEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GET_HEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_HeadIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_MiniRoundIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiniRoundIconPath { static constexpr ::std::uintptr_t rva = 0xE47C710u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_MiniRoundIconPath"; using Fn = Fn_get_MiniRoundIconPath; };
    ::System::String* get_MiniRoundIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GET_MINIROUNDICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GET_MINIROUNDICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_MiniRoundIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_RoundIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoundIconPath { static constexpr ::std::uintptr_t rva = 0xE47C900u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_RoundIconPath"; using Fn = Fn_get_RoundIconPath; };
    ::System::String* get_RoundIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GET_ROUNDICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GET_ROUNDICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_RoundIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_NameTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameTextID { static constexpr ::std::uintptr_t rva = 0xE47CAF0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_NameTextID"; using Fn = Fn_get_NameTextID; };
    ::RPG::Client::TextID get_NameTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GET_NAMETEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GET_NAMETEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_NameTextID() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_GetMiniRoundIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetMiniRoundIconPath { static constexpr ::std::uintptr_t rva = 0xE47C760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMiniRoundIconPath"; using Fn = Fn_m_GetMiniRoundIconPath; };
    ::System::String* m_GetMiniRoundIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GETMINIROUNDICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GETMINIROUNDICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRoundIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetRoundIconPath { static constexpr ::std::uintptr_t rva = 0xE47C950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRoundIconPath"; using Fn = Fn_m_GetRoundIconPath; };
    ::System::String* m_GetRoundIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GETROUNDICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GETROUNDICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetExpiredShopIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetExpiredShopIconPath { static constexpr ::std::uintptr_t rva = 0xE47C2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetExpiredShopIconPath"; using Fn = Fn_m_GetExpiredShopIconPath; };
    ::System::String* m_GetExpiredShopIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GETEXPIREDSHOPICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GETEXPIREDSHOPICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetExpiredNameTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetExpiredNameTextID { static constexpr ::std::uintptr_t rva = 0xE47CB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetExpiredNameTextID"; using Fn = Fn_m_GetExpiredNameTextID; };
    ::RPG::Client::TextID m_GetExpiredNameTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GETEXPIREDNAMETEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GETEXPIREDNAMETEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetExpiredHeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetExpiredHeadIconPath { static constexpr ::std::uintptr_t rva = 0xE47C570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetExpiredHeadIconPath"; using Fn = Fn_m_GetExpiredHeadIconPath; };
    ::System::String* m_GetExpiredHeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GETEXPIREDHEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEXPIREDROLECONFIG_GETEXPIREDHEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightExpiredRoleConfig) == 0x20, "GridFightExpiredRoleConfig size mismatch");
static_assert(offsetof(GridFightExpiredRoleConfig, m_Row) == 0x10, "GridFightExpiredRoleConfig.m_Row offset mismatch");
static_assert(offsetof(GridFightExpiredRoleConfig, m_AvatarRow) == 0x18, "GridFightExpiredRoleConfig.m_AvatarRow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
