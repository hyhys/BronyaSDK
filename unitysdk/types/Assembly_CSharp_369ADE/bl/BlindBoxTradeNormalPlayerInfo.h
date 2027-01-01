#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDB37F90)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_GET_UID_OFFSET UNITYSDK_OFFSET(0xDB37FA0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_SET_UID_OFFSET UNITYSDK_OFFSET(0xDB37FB0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_GET_NICKNAME_OFFSET UNITYSDK_OFFSET(0xDB37FC0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_SET_NICKNAME_OFFSET UNITYSDK_OFFSET(0xDB37FD0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xDB37FE0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xDB38020)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xDB38030)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_GET_HEADICONID_OFFSET UNITYSDK_OFFSET(0xDB38040)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_SET_HEADICONID_OFFSET UNITYSDK_OFFSET(0xDB38050)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_GET_HEADICONPATH_OFFSET UNITYSDK_OFFSET(0xDB38060)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_GET_ISMINE_OFFSET UNITYSDK_OFFSET(0xDB380F0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_SET_ISMINE_OFFSET UNITYSDK_OFFSET(0xDB38100)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_GET_ISFRIEND_OFFSET UNITYSDK_OFFSET(0xDB38110)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_CREATEFROMSERVER_OFFSET UNITYSDK_OFFSET(0xDB38150)

namespace RPG::Client::BlindBox::Trade {
namespace offsets {
struct BlindBoxTradeNormalPlayerInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78454u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Nickname_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_UID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_HeadIconID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsMine_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB37F90u;
    static constexpr ::std::uintptr_t kRva_get_UID = 0xDB37FA0u;
    static constexpr int kSlot_get_UID = 4;
    static constexpr ::std::uintptr_t kRva_set_UID = 0xDB37FB0u;
    static constexpr ::std::uintptr_t kRva_get_Nickname = 0xDB37FC0u;
    static constexpr int kSlot_get_Nickname = 5;
    static constexpr ::std::uintptr_t kRva_set_Nickname = 0xDB37FD0u;
    static constexpr ::std::uintptr_t kRva_get_DisplayName = 0xDB37FE0u;
    static constexpr int kSlot_get_DisplayName = 6;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xDB38020u;
    static constexpr int kSlot_get_Level = 7;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xDB38030u;
    static constexpr ::std::uintptr_t kRva_get_HeadIconID = 0xDB38040u;
    static constexpr int kSlot_get_HeadIconID = 8;
    static constexpr ::std::uintptr_t kRva_set_HeadIconID = 0xDB38050u;
    static constexpr ::std::uintptr_t kRva_get_HeadIconPath = 0xDB38060u;
    static constexpr int kSlot_get_HeadIconPath = 9;
    static constexpr ::std::uintptr_t kRva_get_IsMine = 0xDB380F0u;
    static constexpr int kSlot_get_IsMine = 10;
    static constexpr ::std::uintptr_t kRva_set_IsMine = 0xDB38100u;
    static constexpr ::std::uintptr_t kRva_get_IsFriend = 0xDB38110u;
    static constexpr int kSlot_get_IsFriend = 11;
    static constexpr ::std::uintptr_t kRva_CreateFromServer = 0xDB38150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxTradeNormalPlayerInfo_TypeDefinitionIndex = 78454u;
#pragma pack(push, 1)
class BlindBoxTradeNormalPlayerInfo : public ::Il2CppObject {
public:
    ::System::String* m_Nickname_k_u_BackingField; // 0x10
    ::System::UInt32 m_UID_k_u_BackingField; // 0x18
    ::System::UInt32 m_Level_k_u_BackingField; // 0x1C
    ::System::UInt32 m_HeadIconID_k_u_BackingField; // 0x20
    ::System::Boolean m_IsMine_k_u_BackingField; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB37F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UID { static constexpr ::std::uintptr_t rva = 0xDB37FA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_UID"; using Fn = Fn_get_UID; };
    ::System::UInt32 get_UID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_GET_UID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_UID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_UID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UID { static constexpr ::std::uintptr_t rva = 0xDB37FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UID"; using Fn = Fn_set_UID; };
    ::System::Void set_UID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_SET_UID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_SET_UID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Nickname = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Nickname { static constexpr ::std::uintptr_t rva = 0xDB37FC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Nickname"; using Fn = Fn_get_Nickname; };
    ::System::String* get_Nickname(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_GET_NICKNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_GET_NICKNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Nickname() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Nickname = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Nickname { static constexpr ::std::uintptr_t rva = 0xDB37FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Nickname"; using Fn = Fn_set_Nickname; };
    ::System::Void set_Nickname(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_SET_NICKNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_SET_NICKNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayName { static constexpr ::std::uintptr_t rva = 0xDB37FE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_DisplayName"; using Fn = Fn_get_DisplayName; };
    ::System::String* get_DisplayName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_GET_DISPLAYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_GET_DISPLAYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_DisplayName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xDB38020u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Level() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xDB38030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HeadIconID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIconID { static constexpr ::std::uintptr_t rva = 0xDB38040u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_HeadIconID"; using Fn = Fn_get_HeadIconID; };
    ::System::UInt32 get_HeadIconID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_GET_HEADICONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_GET_HEADICONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_HeadIconID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_HeadIconID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HeadIconID { static constexpr ::std::uintptr_t rva = 0xDB38050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HeadIconID"; using Fn = Fn_set_HeadIconID; };
    ::System::Void set_HeadIconID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_SET_HEADICONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_SET_HEADICONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIconPath { static constexpr ::std::uintptr_t rva = 0xDB38060u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_HeadIconPath"; using Fn = Fn_get_HeadIconPath; };
    ::System::String* get_HeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_GET_HEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_GET_HEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_HeadIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_IsMine = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMine { static constexpr ::std::uintptr_t rva = 0xDB380F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_IsMine"; using Fn = Fn_get_IsMine; };
    ::System::Boolean get_IsMine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_GET_ISMINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_GET_ISMINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsMine() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_IsMine = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsMine { static constexpr ::std::uintptr_t rva = 0xDB38100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsMine"; using Fn = Fn_set_IsMine; };
    ::System::Void set_IsMine(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_SET_ISMINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_SET_ISMINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFriend = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFriend { static constexpr ::std::uintptr_t rva = 0xDB38110u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_IsFriend"; using Fn = Fn_get_IsFriend; };
    ::System::Boolean get_IsFriend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_GET_ISFRIEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_GET_ISFRIEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsFriend() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_CreateFromServer = ::RPG::Client::BlindBox::Trade::BlindBoxTradeNormalPlayerInfo* (*)(::MKGODFLGEAM*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateFromServer { static constexpr ::std::uintptr_t rva = 0xDB38150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromServer"; using Fn = Fn_CreateFromServer; };
    static ::RPG::Client::BlindBox::Trade::BlindBoxTradeNormalPlayerInfo* CreateFromServer(::MKGODFLGEAM* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_CREATEFROMSERVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Trade::BlindBoxTradeNormalPlayerInfo* (*)(::MKGODFLGEAM*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADENORMALPLAYERINFO_CREATEFROMSERVER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxTradeNormalPlayerInfo) == 0x28, "BlindBoxTradeNormalPlayerInfo size mismatch");
static_assert(offsetof(BlindBoxTradeNormalPlayerInfo, m_Nickname_k_u_BackingField) == 0x10, "BlindBoxTradeNormalPlayerInfo.m_Nickname_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxTradeNormalPlayerInfo, m_UID_k_u_BackingField) == 0x18, "BlindBoxTradeNormalPlayerInfo.m_UID_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxTradeNormalPlayerInfo, m_Level_k_u_BackingField) == 0x1C, "BlindBoxTradeNormalPlayerInfo.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxTradeNormalPlayerInfo, m_HeadIconID_k_u_BackingField) == 0x20, "BlindBoxTradeNormalPlayerInfo.m_HeadIconID_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxTradeNormalPlayerInfo, m_IsMine_k_u_BackingField) == 0x24, "BlindBoxTradeNormalPlayerInfo.m_IsMine_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Trade
