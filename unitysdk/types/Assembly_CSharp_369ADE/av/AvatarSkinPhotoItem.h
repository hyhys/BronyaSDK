#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TrainPartyBuildDIYPhotoItem.h"

#define RPG_CLIENT_TRAINPARTY_AVATARSKINPHOTOITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF72A040)
#define RPG_CLIENT_TRAINPARTY_AVATARSKINPHOTOITEM_INITDATA_OFFSET UNITYSDK_OFFSET(0xF729880)
#define RPG_CLIENT_TRAINPARTY_AVATARSKINPHOTOITEM_GETDETAILIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xF729C30)
#define RPG_CLIENT_TRAINPARTY_AVATARSKINPHOTOITEM_EQUALS_OFFSET UNITYSDK_OFFSET(0xF729C90)
#define RPG_CLIENT_TRAINPARTY_AVATARSKINPHOTOITEM_GETFILTERTYPEID_OFFSET UNITYSDK_OFFSET(0xF729D20)
#define RPG_CLIENT_TRAINPARTY_AVATARSKINPHOTOITEM_GET_REDDOTIDS_OFFSET UNITYSDK_OFFSET(0xF729EC0)
#define RPG_CLIENT_TRAINPARTY_AVATARSKINPHOTOITEM_GET_REDDOTKEY_OFFSET UNITYSDK_OFFSET(0xF729F40)
#define RPG_CLIENT_TRAINPARTY_AVATARSKINPHOTOITEM_GET_PHOTOTYPE_OFFSET UNITYSDK_OFFSET(0xF729FB0)
#define RPG_CLIENT_TRAINPARTY_AVATARSKINPHOTOITEM_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xF72A000)
#define RPG_CLIENT_TRAINPARTY_AVATARSKINPHOTOITEM_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0xF72A010)
#define RPG_CLIENT_TRAINPARTY_AVATARSKINPHOTOITEM_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xF72A020)
#define RPG_CLIENT_TRAINPARTY_AVATARSKINPHOTOITEM_SET_RARITY_OFFSET UNITYSDK_OFFSET(0xF72A030)

namespace RPG::Client::TrainParty {
namespace offsets {
struct AvatarSkinPhotoItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77675u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Rarity_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x8Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF72A040u;
    static constexpr ::std::uintptr_t kRva_InitData = 0xF729880u;
    static constexpr int kSlot_InitData = 5;
    static constexpr ::std::uintptr_t kRva_GetDetailImagePath = 0xF729C30u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xF729C90u;
    static constexpr int kSlot_Equals = 7;
    static constexpr ::std::uintptr_t kRva_GetFilterTypeID = 0xF729D20u;
    static constexpr int kSlot_GetFilterTypeID = 12;
    static constexpr ::std::uintptr_t kRva_get_u_ReddotIDs = 0xF729EC0u;
    static constexpr int kSlot_get_u_ReddotIDs = 8;
    static constexpr ::std::uintptr_t kRva_get_ReddotKey = 0xF729F40u;
    static constexpr int kSlot_get_ReddotKey = 10;
    static constexpr ::std::uintptr_t kRva_get_PhotoType = 0xF729FB0u;
    static constexpr int kSlot_get_PhotoType = 13;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xF72A000u;
    static constexpr ::std::uintptr_t kRva_set_AvatarID = 0xF72A010u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xF72A020u;
    static constexpr ::std::uintptr_t kRva_set_Rarity = 0xF72A030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarSkinPhotoItem_TypeDefinitionIndex = 77675u;
#pragma pack(push, 1)
class AvatarSkinPhotoItem : public ::RPG::Client::TrainParty::TrainPartyBuildDIYPhotoItem {
public:
    ::System::UInt32 m_Rarity_k_u_BackingField; // 0x88
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x8C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF72A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_AVATARSKINPHOTOITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_AVATARSKINPHOTOITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitData { static constexpr ::std::uintptr_t rva = 0xF729880u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitData"; using Fn = Fn_InitData; };
    ::System::Void InitData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_AVATARSKINPHOTOITEM_INITDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_AVATARSKINPHOTOITEM_INITDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitData() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetDetailImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDetailImagePath { static constexpr ::std::uintptr_t rva = 0xF729C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDetailImagePath"; using Fn = Fn_GetDetailImagePath; };
    ::System::String* GetDetailImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_AVATARSKINPHOTOITEM_GETDETAILIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_AVATARSKINPHOTOITEM_GETDETAILIMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xF729C90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::TrainParty::TrainPartyBuildDIYItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_AVATARSKINPHOTOITEM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_AVATARSKINPHOTOITEM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::TrainParty::TrainPartyBuildDIYItem* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_GetFilterTypeID = ::System::UInt32 (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildDIYPhotoItemFilterType, const ::MethodInfo*);
    struct Hook_GetFilterTypeID { static constexpr ::std::uintptr_t rva = 0xF729D20u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetFilterTypeID"; using Fn = Fn_GetFilterTypeID; };
    ::System::UInt32 GetFilterTypeID(::RPG::Client::TrainParty::TrainPartyBuildDIYPhotoItemFilterType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_AVATARSKINPHOTOITEM_GETFILTERTYPEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildDIYPhotoItemFilterType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_AVATARSKINPHOTOITEM_GETFILTERTYPEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetFilterTypeID(::RPG::Client::TrainParty::TrainPartyBuildDIYPhotoItemFilterType a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_get_u_ReddotIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ReddotIDs { static constexpr ::std::uintptr_t rva = 0xF729EC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get__ReddotIDs"; using Fn = Fn_get_u_ReddotIDs; };
    ::Il2CppObject* get_u_ReddotIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_AVATARSKINPHOTOITEM_GET_REDDOTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_AVATARSKINPHOTOITEM_GET_REDDOTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_u_ReddotIDs() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_ReddotKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReddotKey { static constexpr ::std::uintptr_t rva = 0xF729F40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ReddotKey"; using Fn = Fn_get_ReddotKey; };
    ::System::String* get_ReddotKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_AVATARSKINPHOTOITEM_GET_REDDOTKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_AVATARSKINPHOTOITEM_GET_REDDOTKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ReddotKey() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_PhotoType = ::CLLBJDEJFNF__KNIOENBHPNO__MMDINLOMAGA (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhotoType { static constexpr ::std::uintptr_t rva = 0xF729FB0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_PhotoType"; using Fn = Fn_get_PhotoType; };
    ::CLLBJDEJFNF__KNIOENBHPNO__MMDINLOMAGA get_PhotoType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_AVATARSKINPHOTOITEM_GET_PHOTOTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CLLBJDEJFNF__KNIOENBHPNO__MMDINLOMAGA (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_AVATARSKINPHOTOITEM_GET_PHOTOTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLLBJDEJFNF__KNIOENBHPNO__MMDINLOMAGA CallVirtual_get_PhotoType() {
        return ::unitysdk::invoke_virtual<::CLLBJDEJFNF__KNIOENBHPNO__MMDINLOMAGA>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xF72A000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_AVATARSKINPHOTOITEM_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_AVATARSKINPHOTOITEM_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarID { static constexpr ::std::uintptr_t rva = 0xF72A010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarID"; using Fn = Fn_set_AvatarID; };
    ::System::Void set_AvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_AVATARSKINPHOTOITEM_SET_AVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_AVATARSKINPHOTOITEM_SET_AVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xF72A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::System::UInt32 get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_AVATARSKINPHOTOITEM_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_AVATARSKINPHOTOITEM_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rarity = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Rarity { static constexpr ::std::uintptr_t rva = 0xF72A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rarity"; using Fn = Fn_set_Rarity; };
    ::System::Void set_Rarity(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_AVATARSKINPHOTOITEM_SET_RARITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_AVATARSKINPHOTOITEM_SET_RARITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarSkinPhotoItem) == 0x90, "AvatarSkinPhotoItem size mismatch");
static_assert(offsetof(AvatarSkinPhotoItem, m_Rarity_k_u_BackingField) == 0x88, "AvatarSkinPhotoItem.m_Rarity_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarSkinPhotoItem, m_AvatarID_k_u_BackingField) == 0x8C, "AvatarSkinPhotoItem.m_AvatarID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
