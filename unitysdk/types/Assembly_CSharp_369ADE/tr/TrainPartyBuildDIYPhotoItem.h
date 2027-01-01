#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TrainPartyBuildDIYItem.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYPHOTOITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF729870)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYPHOTOITEM_INITDATA_OFFSET UNITYSDK_OFFSET(0xF729340)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYPHOTOITEM_EQUALS_OFFSET UNITYSDK_OFFSET(0xF7362C0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYPHOTOITEM_SYNC_OFFSET UNITYSDK_OFFSET(0xF736440)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYPHOTOITEM_GETFILTERTYPEID_OFFSET UNITYSDK_OFFSET(0xF736550)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYPHOTOITEM_INITTAGFLAGS_OFFSET UNITYSDK_OFFSET(0xF7365A0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYPHOTOITEM_GET_REDDOTID_OFFSET UNITYSDK_OFFSET(0xF7367A0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYPHOTOITEM_GET_ISACTIVITY_OFFSET UNITYSDK_OFFSET(0xF7367F0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYPHOTOITEM_GET_SHOWICONPATH_OFFSET UNITYSDK_OFFSET(0xF736830)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYPHOTOITEM_SET_SHOWICONPATH_OFFSET UNITYSDK_OFFSET(0xF736840)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYPHOTOITEM_GET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xF736850)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYPHOTOITEM_SET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xF736860)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyBuildDIYPhotoItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77680u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ShowIconPath_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_UniqueID_k_u_BackingField = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF729870u;
    static constexpr ::std::uintptr_t kRva_InitData = 0xF729340u;
    static constexpr int kSlot_InitData = 5;
    static constexpr ::std::uintptr_t kRva_Equals = 0xF7362C0u;
    static constexpr int kSlot_Equals = 7;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF736440u;
    static constexpr ::std::uintptr_t kRva_GetFilterTypeID = 0xF736550u;
    static constexpr int kSlot_GetFilterTypeID = 12;
    static constexpr ::std::uintptr_t kRva_m_InitTagFlags = 0xF7365A0u;
    static constexpr int kSlot_m_InitTagFlags = 6;
    static constexpr ::std::uintptr_t kRva_get_ReddotID = 0xF7367A0u;
    static constexpr int kSlot_get_ReddotID = 9;
    static constexpr ::std::uintptr_t kRva_get_IsActivity = 0xF7367F0u;
    static constexpr int kSlot_get_IsActivity = 11;
    static constexpr ::std::uintptr_t kRva_get_ShowIconPath = 0xF736830u;
    static constexpr ::std::uintptr_t kRva_set_ShowIconPath = 0xF736840u;
    static constexpr ::std::uintptr_t kRva_get_UniqueID = 0xF736850u;
    static constexpr ::std::uintptr_t kRva_set_UniqueID = 0xF736860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyBuildDIYPhotoItem_TypeDefinitionIndex = 77680u;
#pragma pack(push, 1)
class TrainPartyBuildDIYPhotoItem : public ::RPG::Client::TrainParty::TrainPartyBuildDIYItem {
public:
    ::System::String* m_ShowIconPath_k_u_BackingField; // 0x78
    ::System::UInt32 m_UniqueID_k_u_BackingField; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF729870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYPHOTOITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYPHOTOITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitData { static constexpr ::std::uintptr_t rva = 0xF729340u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitData"; using Fn = Fn_InitData; };
    ::System::Void InitData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYPHOTOITEM_INITDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYPHOTOITEM_INITDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitData() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xF7362C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::TrainParty::TrainPartyBuildDIYItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYPHOTOITEM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYPHOTOITEM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::TrainParty::TrainPartyBuildDIYItem* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF736440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYPHOTOITEM_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYPHOTOITEM_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFilterTypeID = ::System::UInt32 (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildDIYPhotoItemFilterType, const ::MethodInfo*);
    struct Hook_GetFilterTypeID { static constexpr ::std::uintptr_t rva = 0xF736550u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetFilterTypeID"; using Fn = Fn_GetFilterTypeID; };
    ::System::UInt32 GetFilterTypeID(::RPG::Client::TrainParty::TrainPartyBuildDIYPhotoItemFilterType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYPHOTOITEM_GETFILTERTYPEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildDIYPhotoItemFilterType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYPHOTOITEM_GETFILTERTYPEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetFilterTypeID(::RPG::Client::TrainParty::TrainPartyBuildDIYPhotoItemFilterType a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_m_InitTagFlags = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitTagFlags { static constexpr ::std::uintptr_t rva = 0xF7365A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_InitTagFlags"; using Fn = Fn_m_InitTagFlags; };
    ::System::Void m_InitTagFlags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYPHOTOITEM_INITTAGFLAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYPHOTOITEM_INITTAGFLAGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitTagFlags() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_ReddotID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReddotID { static constexpr ::std::uintptr_t rva = 0xF7367A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_ReddotID"; using Fn = Fn_get_ReddotID; };
    ::System::UInt32 get_ReddotID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYPHOTOITEM_GET_REDDOTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYPHOTOITEM_GET_REDDOTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ReddotID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_IsActivity = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActivity { static constexpr ::std::uintptr_t rva = 0xF7367F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_IsActivity"; using Fn = Fn_get_IsActivity; };
    ::System::Boolean get_IsActivity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYPHOTOITEM_GET_ISACTIVITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYPHOTOITEM_GET_ISACTIVITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsActivity() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_ShowIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowIconPath { static constexpr ::std::uintptr_t rva = 0xF736830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowIconPath"; using Fn = Fn_get_ShowIconPath; };
    ::System::String* get_ShowIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYPHOTOITEM_GET_SHOWICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYPHOTOITEM_GET_SHOWICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ShowIconPath { static constexpr ::std::uintptr_t rva = 0xF736840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowIconPath"; using Fn = Fn_set_ShowIconPath; };
    ::System::Void set_ShowIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYPHOTOITEM_SET_SHOWICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYPHOTOITEM_SET_SHOWICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UniqueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueID { static constexpr ::std::uintptr_t rva = 0xF736850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UniqueID"; using Fn = Fn_get_UniqueID; };
    ::System::UInt32 get_UniqueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYPHOTOITEM_GET_UNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYPHOTOITEM_GET_UNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UniqueID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UniqueID { static constexpr ::std::uintptr_t rva = 0xF736860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UniqueID"; using Fn = Fn_set_UniqueID; };
    ::System::Void set_UniqueID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYPHOTOITEM_SET_UNIQUEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYPHOTOITEM_SET_UNIQUEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyBuildDIYPhotoItem) == 0x88, "TrainPartyBuildDIYPhotoItem size mismatch");
static_assert(offsetof(TrainPartyBuildDIYPhotoItem, m_ShowIconPath_k_u_BackingField) == 0x78, "TrainPartyBuildDIYPhotoItem.m_ShowIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyBuildDIYPhotoItem, m_UniqueID_k_u_BackingField) == 0x80, "TrainPartyBuildDIYPhotoItem.m_UniqueID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
