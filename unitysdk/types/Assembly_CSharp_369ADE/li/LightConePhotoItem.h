#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TrainPartyBuildDIYPhotoItem.h"

#define RPG_CLIENT_TRAINPARTY_LIGHTCONEPHOTOITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF72AFA0)
#define RPG_CLIENT_TRAINPARTY_LIGHTCONEPHOTOITEM_INITDATA_OFFSET UNITYSDK_OFFSET(0xF72A9A0)
#define RPG_CLIENT_TRAINPARTY_LIGHTCONEPHOTOITEM_EQUALS_OFFSET UNITYSDK_OFFSET(0xF72AC80)
#define RPG_CLIENT_TRAINPARTY_LIGHTCONEPHOTOITEM_GETFILTERTYPEID_OFFSET UNITYSDK_OFFSET(0xF72AD10)
#define RPG_CLIENT_TRAINPARTY_LIGHTCONEPHOTOITEM_GET_REDDOTIDS_OFFSET UNITYSDK_OFFSET(0xF72AE20)
#define RPG_CLIENT_TRAINPARTY_LIGHTCONEPHOTOITEM_GET_REDDOTKEY_OFFSET UNITYSDK_OFFSET(0xF72AEA0)
#define RPG_CLIENT_TRAINPARTY_LIGHTCONEPHOTOITEM_GET_PHOTOTYPE_OFFSET UNITYSDK_OFFSET(0xF72AF10)
#define RPG_CLIENT_TRAINPARTY_LIGHTCONEPHOTOITEM_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xF72AF60)
#define RPG_CLIENT_TRAINPARTY_LIGHTCONEPHOTOITEM_SET_RARITY_OFFSET UNITYSDK_OFFSET(0xF72AF70)
#define RPG_CLIENT_TRAINPARTY_LIGHTCONEPHOTOITEM_GET_ISFARMABLE_OFFSET UNITYSDK_OFFSET(0xF72AF80)
#define RPG_CLIENT_TRAINPARTY_LIGHTCONEPHOTOITEM_SET_ISFARMABLE_OFFSET UNITYSDK_OFFSET(0xF72AF90)

namespace RPG::Client::TrainParty {
namespace offsets {
struct LightConePhotoItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77676u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsFarmable_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_Rarity_k_u_BackingField = 0x8Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF72AFA0u;
    static constexpr ::std::uintptr_t kRva_InitData = 0xF72A9A0u;
    static constexpr int kSlot_InitData = 5;
    static constexpr ::std::uintptr_t kRva_Equals = 0xF72AC80u;
    static constexpr int kSlot_Equals = 7;
    static constexpr ::std::uintptr_t kRva_GetFilterTypeID = 0xF72AD10u;
    static constexpr int kSlot_GetFilterTypeID = 12;
    static constexpr ::std::uintptr_t kRva_get_u_ReddotIDs = 0xF72AE20u;
    static constexpr int kSlot_get_u_ReddotIDs = 8;
    static constexpr ::std::uintptr_t kRva_get_ReddotKey = 0xF72AEA0u;
    static constexpr int kSlot_get_ReddotKey = 10;
    static constexpr ::std::uintptr_t kRva_get_PhotoType = 0xF72AF10u;
    static constexpr int kSlot_get_PhotoType = 13;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xF72AF60u;
    static constexpr ::std::uintptr_t kRva_set_Rarity = 0xF72AF70u;
    static constexpr ::std::uintptr_t kRva_get_IsFarmable = 0xF72AF80u;
    static constexpr ::std::uintptr_t kRva_set_IsFarmable = 0xF72AF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightConePhotoItem_TypeDefinitionIndex = 77676u;
#pragma pack(push, 1)
class LightConePhotoItem : public ::RPG::Client::TrainParty::TrainPartyBuildDIYPhotoItem {
public:
    ::System::Boolean m_IsFarmable_k_u_BackingField; // 0x88
    ::std::uint8_t _pad_0x89[0x3];
    ::System::UInt32 m_Rarity_k_u_BackingField; // 0x8C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF72AFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_LIGHTCONEPHOTOITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_LIGHTCONEPHOTOITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitData { static constexpr ::std::uintptr_t rva = 0xF72A9A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitData"; using Fn = Fn_InitData; };
    ::System::Void InitData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_LIGHTCONEPHOTOITEM_INITDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_LIGHTCONEPHOTOITEM_INITDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitData() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xF72AC80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::TrainParty::TrainPartyBuildDIYItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_LIGHTCONEPHOTOITEM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_LIGHTCONEPHOTOITEM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::TrainParty::TrainPartyBuildDIYItem* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_GetFilterTypeID = ::System::UInt32 (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildDIYPhotoItemFilterType, const ::MethodInfo*);
    struct Hook_GetFilterTypeID { static constexpr ::std::uintptr_t rva = 0xF72AD10u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetFilterTypeID"; using Fn = Fn_GetFilterTypeID; };
    ::System::UInt32 GetFilterTypeID(::RPG::Client::TrainParty::TrainPartyBuildDIYPhotoItemFilterType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_LIGHTCONEPHOTOITEM_GETFILTERTYPEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildDIYPhotoItemFilterType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_LIGHTCONEPHOTOITEM_GETFILTERTYPEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetFilterTypeID(::RPG::Client::TrainParty::TrainPartyBuildDIYPhotoItemFilterType a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_get_u_ReddotIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ReddotIDs { static constexpr ::std::uintptr_t rva = 0xF72AE20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get__ReddotIDs"; using Fn = Fn_get_u_ReddotIDs; };
    ::Il2CppObject* get_u_ReddotIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_LIGHTCONEPHOTOITEM_GET_REDDOTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_LIGHTCONEPHOTOITEM_GET_REDDOTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_u_ReddotIDs() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_ReddotKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReddotKey { static constexpr ::std::uintptr_t rva = 0xF72AEA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ReddotKey"; using Fn = Fn_get_ReddotKey; };
    ::System::String* get_ReddotKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_LIGHTCONEPHOTOITEM_GET_REDDOTKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_LIGHTCONEPHOTOITEM_GET_REDDOTKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ReddotKey() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_PhotoType = ::CLLBJDEJFNF__KNIOENBHPNO__MMDINLOMAGA (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhotoType { static constexpr ::std::uintptr_t rva = 0xF72AF10u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_PhotoType"; using Fn = Fn_get_PhotoType; };
    ::CLLBJDEJFNF__KNIOENBHPNO__MMDINLOMAGA get_PhotoType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_LIGHTCONEPHOTOITEM_GET_PHOTOTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CLLBJDEJFNF__KNIOENBHPNO__MMDINLOMAGA (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_LIGHTCONEPHOTOITEM_GET_PHOTOTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLLBJDEJFNF__KNIOENBHPNO__MMDINLOMAGA CallVirtual_get_PhotoType() {
        return ::unitysdk::invoke_virtual<::CLLBJDEJFNF__KNIOENBHPNO__MMDINLOMAGA>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_Rarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xF72AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::System::UInt32 get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_LIGHTCONEPHOTOITEM_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_LIGHTCONEPHOTOITEM_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rarity = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Rarity { static constexpr ::std::uintptr_t rva = 0xF72AF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rarity"; using Fn = Fn_set_Rarity; };
    ::System::Void set_Rarity(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_LIGHTCONEPHOTOITEM_SET_RARITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_LIGHTCONEPHOTOITEM_SET_RARITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFarmable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFarmable { static constexpr ::std::uintptr_t rva = 0xF72AF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFarmable"; using Fn = Fn_get_IsFarmable; };
    ::System::Boolean get_IsFarmable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_LIGHTCONEPHOTOITEM_GET_ISFARMABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_LIGHTCONEPHOTOITEM_GET_ISFARMABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFarmable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFarmable { static constexpr ::std::uintptr_t rva = 0xF72AF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFarmable"; using Fn = Fn_set_IsFarmable; };
    ::System::Void set_IsFarmable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_LIGHTCONEPHOTOITEM_SET_ISFARMABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_LIGHTCONEPHOTOITEM_SET_ISFARMABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightConePhotoItem) == 0x90, "LightConePhotoItem size mismatch");
static_assert(offsetof(LightConePhotoItem, m_IsFarmable_k_u_BackingField) == 0x88, "LightConePhotoItem.m_IsFarmable_k_u_BackingField offset mismatch");
static_assert(offsetof(LightConePhotoItem, m_Rarity_k_u_BackingField) == 0x8C, "LightConePhotoItem.m_Rarity_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
