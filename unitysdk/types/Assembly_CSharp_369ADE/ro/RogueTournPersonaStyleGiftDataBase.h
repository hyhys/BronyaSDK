#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_CTOR_OFFSET UNITYSDK_OFFSET(0xF446220)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_INITFROMEXCEL_OFFSET UNITYSDK_OFFSET(0xF446410)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_INITFROMROW_OFFSET UNITYSDK_OFFSET(0xF446690)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_GETDESCUNDERLINEPARAMINFO_OFFSET UNITYSDK_OFFSET(0xF453700)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_GET_GIFTID_OFFSET UNITYSDK_OFFSET(0xF45B510)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_SET_GIFTID_OFFSET UNITYSDK_OFFSET(0xF45B520)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xF45B530)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_SET_RARITY_OFFSET UNITYSDK_OFFSET(0xF45B540)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF45B550)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_SET_NAME_OFFSET UNITYSDK_OFFSET(0xF45B560)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF45B570)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF45B580)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_GET_ISSHOWINMENU_OFFSET UNITYSDK_OFFSET(0xF45B590)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_SET_ISSHOWINMENU_OFFSET UNITYSDK_OFFSET(0xF45B5A0)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_GET_DESC_OFFSET UNITYSDK_OFFSET(0xF453650)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaStyleGiftDataBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70901u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Rarity_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DescText = 0x20u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsShowInMenu_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_GiftID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF446220u;
    static constexpr ::std::uintptr_t kRva_m_InitFromExcel = 0xF446410u;
    static constexpr ::std::uintptr_t kRva_m_InitFromRow = 0xF446690u;
    static constexpr int kSlot_m_InitFromRow = 11;
    static constexpr ::std::uintptr_t kRva_GetDescUnderlineParamInfo = 0xF453700u;
    static constexpr int kSlot_GetDescUnderlineParamInfo = 10;
    static constexpr ::std::uintptr_t kRva_get_GiftID = 0xF45B510u;
    static constexpr int kSlot_get_GiftID = 4;
    static constexpr ::std::uintptr_t kRva_set_GiftID = 0xF45B520u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xF45B530u;
    static constexpr int kSlot_get_Rarity = 8;
    static constexpr ::std::uintptr_t kRva_set_Rarity = 0xF45B540u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF45B550u;
    static constexpr int kSlot_get_Name = 5;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xF45B560u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xF45B570u;
    static constexpr int kSlot_get_IconPath = 6;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xF45B580u;
    static constexpr ::std::uintptr_t kRva_get_IsShowInMenu = 0xF45B590u;
    static constexpr int kSlot_get_IsShowInMenu = 7;
    static constexpr ::std::uintptr_t kRva_set_IsShowInMenu = 0xF45B5A0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xF453650u;
    static constexpr int kSlot_get_Desc = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaStyleGiftDataBase_TypeDefinitionIndex = 70901u;
#pragma pack(push, 1)
class RogueTournPersonaStyleGiftDataBase : public ::Il2CppObject {
public:
    ::System::String* m_IconPath_k_u_BackingField; // 0x10
    ::RPG::Client::RogueTournPersonaStyleGiftRarityData* m_Rarity_k_u_BackingField; // 0x18
    ::GNIGKPBJFOO* m_DescText; // 0x20
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x28
    ::System::Boolean m_IsShowInMenu_k_u_BackingField; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::UInt32 m_GiftID_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF446220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitFromExcel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitFromExcel { static constexpr ::std::uintptr_t rva = 0xF446410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitFromExcel"; using Fn = Fn_m_InitFromExcel; };
    ::System::Boolean m_InitFromExcel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_INITFROMEXCEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_INITFROMEXCEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitFromRow = ::System::Void (*)(void*, ::JEBLBMDOOML*, const ::MethodInfo*);
    struct Hook_m_InitFromRow { static constexpr ::std::uintptr_t rva = 0xF446690u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_InitFromRow"; using Fn = Fn_m_InitFromRow; };
    ::System::Void m_InitFromRow(::JEBLBMDOOML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_INITFROMROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JEBLBMDOOML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_INITFROMROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitFromRow(::JEBLBMDOOML* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_GetDescUnderlineParamInfo = ::RPG::Client::RogueTournUnderlineParamInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDescUnderlineParamInfo { static constexpr ::std::uintptr_t rva = 0xF453700u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetDescUnderlineParamInfo"; using Fn = Fn_GetDescUnderlineParamInfo; };
    ::RPG::Client::RogueTournUnderlineParamInfo* GetDescUnderlineParamInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_GETDESCUNDERLINEPARAMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournUnderlineParamInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_GETDESCUNDERLINEPARAMINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueTournUnderlineParamInfo* CallVirtual_GetDescUnderlineParamInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueTournUnderlineParamInfo*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_GiftID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GiftID { static constexpr ::std::uintptr_t rva = 0xF45B510u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_GiftID"; using Fn = Fn_get_GiftID; };
    ::System::UInt32 get_GiftID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_GET_GIFTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_GET_GIFTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_GiftID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_GiftID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GiftID { static constexpr ::std::uintptr_t rva = 0xF45B520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GiftID"; using Fn = Fn_set_GiftID; };
    ::System::Void set_GiftID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_SET_GIFTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_SET_GIFTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rarity = ::RPG::Client::RogueTournPersonaStyleGiftRarityData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xF45B530u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::RPG::Client::RogueTournPersonaStyleGiftRarityData* get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_GET_RARITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaStyleGiftRarityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueTournPersonaStyleGiftRarityData* CallVirtual_get_Rarity() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueTournPersonaStyleGiftRarityData*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_Rarity = ::System::Void (*)(void*, ::RPG::Client::RogueTournPersonaStyleGiftRarityData*, const ::MethodInfo*);
    struct Hook_set_Rarity { static constexpr ::std::uintptr_t rva = 0xF45B540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rarity"; using Fn = Fn_set_Rarity; };
    ::System::Void set_Rarity(::RPG::Client::RogueTournPersonaStyleGiftRarityData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_SET_RARITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueTournPersonaStyleGiftRarityData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_SET_RARITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF45B550u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xF45B560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xF45B570u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xF45B580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShowInMenu = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowInMenu { static constexpr ::std::uintptr_t rva = 0xF45B590u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsShowInMenu"; using Fn = Fn_get_IsShowInMenu; };
    ::System::Boolean get_IsShowInMenu(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_GET_ISSHOWINMENU_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_GET_ISSHOWINMENU_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShowInMenu() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_IsShowInMenu = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowInMenu { static constexpr ::std::uintptr_t rva = 0xF45B5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowInMenu"; using Fn = Fn_set_IsShowInMenu; };
    ::System::Void set_IsShowInMenu(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_SET_ISSHOWINMENU_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_SET_ISSHOWINMENU_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xF453650u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATABASE_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Desc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaStyleGiftDataBase) == 0x40, "RogueTournPersonaStyleGiftDataBase size mismatch");
static_assert(offsetof(RogueTournPersonaStyleGiftDataBase, m_IconPath_k_u_BackingField) == 0x10, "RogueTournPersonaStyleGiftDataBase.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaStyleGiftDataBase, m_Rarity_k_u_BackingField) == 0x18, "RogueTournPersonaStyleGiftDataBase.m_Rarity_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaStyleGiftDataBase, m_DescText) == 0x20, "RogueTournPersonaStyleGiftDataBase.m_DescText offset mismatch");
static_assert(offsetof(RogueTournPersonaStyleGiftDataBase, m_Name_k_u_BackingField) == 0x28, "RogueTournPersonaStyleGiftDataBase.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaStyleGiftDataBase, m_IsShowInMenu_k_u_BackingField) == 0x38, "RogueTournPersonaStyleGiftDataBase.m_IsShowInMenu_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaStyleGiftDataBase, m_GiftID_k_u_BackingField) == 0x3C, "RogueTournPersonaStyleGiftDataBase.m_GiftID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
