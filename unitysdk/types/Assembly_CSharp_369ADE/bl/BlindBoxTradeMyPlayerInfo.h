#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDB37AD0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_GET_UID_OFFSET UNITYSDK_OFFSET(0xDB37AE0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_SET_UID_OFFSET UNITYSDK_OFFSET(0xDB37AF0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_GET_NICKNAME_OFFSET UNITYSDK_OFFSET(0xDB37B00)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_SET_NICKNAME_OFFSET UNITYSDK_OFFSET(0xDB37B10)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xDB37B20)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xDB37B60)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xDB37B70)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_GET_HEADICONID_OFFSET UNITYSDK_OFFSET(0xDB37B80)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_SET_HEADICONID_OFFSET UNITYSDK_OFFSET(0xDB37B90)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_GET_HEADICONPATH_OFFSET UNITYSDK_OFFSET(0xDB37BA0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_GET_ISMINE_OFFSET UNITYSDK_OFFSET(0xDB37C30)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_SET_ISMINE_OFFSET UNITYSDK_OFFSET(0xDB37C40)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_GET_ISFRIEND_OFFSET UNITYSDK_OFFSET(0xDB37C50)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_CREATEFROMSERVER_OFFSET UNITYSDK_OFFSET(0xDB37C90)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_CREATEFROMLOCAL_OFFSET UNITYSDK_OFFSET(0xDB37E40)

namespace RPG::Client::BlindBox::Trade {
namespace offsets {
struct BlindBoxTradeMyPlayerInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78453u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Nickname_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsMine_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_HeadIconID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_UID_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB37AD0u;
    static constexpr ::std::uintptr_t kRva_get_UID = 0xDB37AE0u;
    static constexpr int kSlot_get_UID = 4;
    static constexpr ::std::uintptr_t kRva_set_UID = 0xDB37AF0u;
    static constexpr ::std::uintptr_t kRva_get_Nickname = 0xDB37B00u;
    static constexpr int kSlot_get_Nickname = 5;
    static constexpr ::std::uintptr_t kRva_set_Nickname = 0xDB37B10u;
    static constexpr ::std::uintptr_t kRva_get_DisplayName = 0xDB37B20u;
    static constexpr int kSlot_get_DisplayName = 6;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xDB37B60u;
    static constexpr int kSlot_get_Level = 7;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xDB37B70u;
    static constexpr ::std::uintptr_t kRva_get_HeadIconID = 0xDB37B80u;
    static constexpr int kSlot_get_HeadIconID = 8;
    static constexpr ::std::uintptr_t kRva_set_HeadIconID = 0xDB37B90u;
    static constexpr ::std::uintptr_t kRva_get_HeadIconPath = 0xDB37BA0u;
    static constexpr int kSlot_get_HeadIconPath = 9;
    static constexpr ::std::uintptr_t kRva_get_IsMine = 0xDB37C30u;
    static constexpr int kSlot_get_IsMine = 10;
    static constexpr ::std::uintptr_t kRva_set_IsMine = 0xDB37C40u;
    static constexpr ::std::uintptr_t kRva_get_IsFriend = 0xDB37C50u;
    static constexpr int kSlot_get_IsFriend = 11;
    static constexpr ::std::uintptr_t kRva_CreateFromServer = 0xDB37C90u;
    static constexpr ::std::uintptr_t kRva_CreateFromLocal = 0xDB37E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxTradeMyPlayerInfo_TypeDefinitionIndex = 78453u;
#pragma pack(push, 1)
class BlindBoxTradeMyPlayerInfo : public ::Il2CppObject {
public:
    ::System::String* m_Nickname_k_u_BackingField; // 0x10
    ::System::Boolean m_IsMine_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 m_Level_k_u_BackingField; // 0x1C
    ::System::UInt32 m_HeadIconID_k_u_BackingField; // 0x20
    ::System::UInt32 m_UID_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB37AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UID { static constexpr ::std::uintptr_t rva = 0xDB37AE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_UID"; using Fn = Fn_get_UID; };
    ::System::UInt32 get_UID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_GET_UID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_UID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_UID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UID { static constexpr ::std::uintptr_t rva = 0xDB37AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UID"; using Fn = Fn_set_UID; };
    ::System::Void set_UID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_SET_UID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_SET_UID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Nickname = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Nickname { static constexpr ::std::uintptr_t rva = 0xDB37B00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Nickname"; using Fn = Fn_get_Nickname; };
    ::System::String* get_Nickname(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_GET_NICKNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_GET_NICKNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Nickname() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Nickname = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Nickname { static constexpr ::std::uintptr_t rva = 0xDB37B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Nickname"; using Fn = Fn_set_Nickname; };
    ::System::Void set_Nickname(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_SET_NICKNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_SET_NICKNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayName { static constexpr ::std::uintptr_t rva = 0xDB37B20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_DisplayName"; using Fn = Fn_get_DisplayName; };
    ::System::String* get_DisplayName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_GET_DISPLAYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_GET_DISPLAYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_DisplayName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xDB37B60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Level() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xDB37B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HeadIconID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIconID { static constexpr ::std::uintptr_t rva = 0xDB37B80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_HeadIconID"; using Fn = Fn_get_HeadIconID; };
    ::System::UInt32 get_HeadIconID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_GET_HEADICONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_GET_HEADICONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_HeadIconID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_HeadIconID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HeadIconID { static constexpr ::std::uintptr_t rva = 0xDB37B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HeadIconID"; using Fn = Fn_set_HeadIconID; };
    ::System::Void set_HeadIconID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_SET_HEADICONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_SET_HEADICONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIconPath { static constexpr ::std::uintptr_t rva = 0xDB37BA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_HeadIconPath"; using Fn = Fn_get_HeadIconPath; };
    ::System::String* get_HeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_GET_HEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_GET_HEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_HeadIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_IsMine = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMine { static constexpr ::std::uintptr_t rva = 0xDB37C30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_IsMine"; using Fn = Fn_get_IsMine; };
    ::System::Boolean get_IsMine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_GET_ISMINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_GET_ISMINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsMine() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_IsMine = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsMine { static constexpr ::std::uintptr_t rva = 0xDB37C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsMine"; using Fn = Fn_set_IsMine; };
    ::System::Void set_IsMine(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_SET_ISMINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_SET_ISMINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFriend = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFriend { static constexpr ::std::uintptr_t rva = 0xDB37C50u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_IsFriend"; using Fn = Fn_get_IsFriend; };
    ::System::Boolean get_IsFriend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_GET_ISFRIEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_GET_ISFRIEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsFriend() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_CreateFromServer = ::RPG::Client::BlindBox::Trade::BlindBoxTradeMyPlayerInfo* (*)(::MKGODFLGEAM*, const ::MethodInfo*);
    struct Hook_CreateFromServer { static constexpr ::std::uintptr_t rva = 0xDB37C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromServer"; using Fn = Fn_CreateFromServer; };
    static ::RPG::Client::BlindBox::Trade::BlindBoxTradeMyPlayerInfo* CreateFromServer(::MKGODFLGEAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_CREATEFROMSERVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Trade::BlindBoxTradeMyPlayerInfo* (*)(::MKGODFLGEAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_CREATEFROMSERVER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateFromLocal = ::RPG::Client::BlindBox::Trade::BlindBoxTradeMyPlayerInfo* (*)(const ::MethodInfo*);
    struct Hook_CreateFromLocal { static constexpr ::std::uintptr_t rva = 0xDB37E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromLocal"; using Fn = Fn_CreateFromLocal; };
    static ::RPG::Client::BlindBox::Trade::BlindBoxTradeMyPlayerInfo* CreateFromLocal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_CREATEFROMLOCAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Trade::BlindBoxTradeMyPlayerInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEMYPLAYERINFO_CREATEFROMLOCAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxTradeMyPlayerInfo) == 0x28, "BlindBoxTradeMyPlayerInfo size mismatch");
static_assert(offsetof(BlindBoxTradeMyPlayerInfo, m_Nickname_k_u_BackingField) == 0x10, "BlindBoxTradeMyPlayerInfo.m_Nickname_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxTradeMyPlayerInfo, m_IsMine_k_u_BackingField) == 0x18, "BlindBoxTradeMyPlayerInfo.m_IsMine_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxTradeMyPlayerInfo, m_Level_k_u_BackingField) == 0x1C, "BlindBoxTradeMyPlayerInfo.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxTradeMyPlayerInfo, m_HeadIconID_k_u_BackingField) == 0x20, "BlindBoxTradeMyPlayerInfo.m_HeadIconID_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxTradeMyPlayerInfo, m_UID_k_u_BackingField) == 0x24, "BlindBoxTradeMyPlayerInfo.m_UID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Trade
