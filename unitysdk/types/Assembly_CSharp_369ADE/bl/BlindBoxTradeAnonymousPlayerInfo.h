#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEANONYMOUSPLAYERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDB2E380)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEANONYMOUSPLAYERINFO_CCTOR_OFFSET UNITYSDK_OFFSET(0xDB2E730)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEANONYMOUSPLAYERINFO_GET_UID_OFFSET UNITYSDK_OFFSET(0xDB2E390)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEANONYMOUSPLAYERINFO_GET_NICKNAME_OFFSET UNITYSDK_OFFSET(0xDB2E3D0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEANONYMOUSPLAYERINFO_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xDB2E520)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEANONYMOUSPLAYERINFO_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xDB2E5C0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEANONYMOUSPLAYERINFO_GET_HEADICONID_OFFSET UNITYSDK_OFFSET(0xDB2E600)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEANONYMOUSPLAYERINFO_GET_HEADICONPATH_OFFSET UNITYSDK_OFFSET(0xDB2E640)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEANONYMOUSPLAYERINFO_GET_ISMINE_OFFSET UNITYSDK_OFFSET(0xDB2E6B0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEANONYMOUSPLAYERINFO_GET_ISFRIEND_OFFSET UNITYSDK_OFFSET(0xDB2E6F0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEANONYMOUSPLAYERINFO_GETNICKNAME_OFFSET UNITYSDK_OFFSET(0xDB2E460)

namespace RPG::Client::BlindBox::Trade {
namespace offsets {
struct BlindBoxTradeAnonymousPlayerInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78451u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Instance = 0x6BD90u;
    static constexpr ::std::uint32_t kStatic_m_NicknameTextID = 0x15520u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB2E380u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDB2E730u;
    static constexpr ::std::uintptr_t kRva_get_UID = 0xDB2E390u;
    static constexpr int kSlot_get_UID = 4;
    static constexpr ::std::uintptr_t kRva_get_Nickname = 0xDB2E3D0u;
    static constexpr int kSlot_get_Nickname = 5;
    static constexpr ::std::uintptr_t kRva_get_DisplayName = 0xDB2E520u;
    static constexpr int kSlot_get_DisplayName = 6;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xDB2E5C0u;
    static constexpr int kSlot_get_Level = 7;
    static constexpr ::std::uintptr_t kRva_get_HeadIconID = 0xDB2E600u;
    static constexpr int kSlot_get_HeadIconID = 8;
    static constexpr ::std::uintptr_t kRva_get_HeadIconPath = 0xDB2E640u;
    static constexpr int kSlot_get_HeadIconPath = 9;
    static constexpr ::std::uintptr_t kRva_get_IsMine = 0xDB2E6B0u;
    static constexpr int kSlot_get_IsMine = 10;
    static constexpr ::std::uintptr_t kRva_get_IsFriend = 0xDB2E6F0u;
    static constexpr int kSlot_get_IsFriend = 11;
    static constexpr ::std::uintptr_t kRva_m_GetNickname = 0xDB2E460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxTradeAnonymousPlayerInfo_TypeDefinitionIndex = 78451u;
#pragma pack(push, 1)
class BlindBoxTradeAnonymousPlayerInfo : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::BlindBox::Trade::BlindBoxTradeAnonymousPlayerInfo** StaticGet_Instance() noexcept {
        return reinterpret_cast<::RPG::Client::BlindBox::Trade::BlindBoxTradeAnonymousPlayerInfo**>(::Il2CppClass::GetStaticFieldFromIndex(BlindBoxTradeAnonymousPlayerInfo_TypeDefinitionIndex, 0x6BD90u));
    }
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_m_NicknameTextID() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(BlindBoxTradeAnonymousPlayerInfo_TypeDefinitionIndex, 0x15520u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB2E380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEANONYMOUSPLAYERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEANONYMOUSPLAYERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDB2E730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEANONYMOUSPLAYERINFO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEANONYMOUSPLAYERINFO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_UID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UID { static constexpr ::std::uintptr_t rva = 0xDB2E390u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_UID"; using Fn = Fn_get_UID; };
    ::System::UInt32 get_UID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEANONYMOUSPLAYERINFO_GET_UID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEANONYMOUSPLAYERINFO_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_UID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Nickname = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Nickname { static constexpr ::std::uintptr_t rva = 0xDB2E3D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Nickname"; using Fn = Fn_get_Nickname; };
    ::System::String* get_Nickname(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEANONYMOUSPLAYERINFO_GET_NICKNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEANONYMOUSPLAYERINFO_GET_NICKNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Nickname() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_DisplayName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayName { static constexpr ::std::uintptr_t rva = 0xDB2E520u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_DisplayName"; using Fn = Fn_get_DisplayName; };
    ::System::String* get_DisplayName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEANONYMOUSPLAYERINFO_GET_DISPLAYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEANONYMOUSPLAYERINFO_GET_DISPLAYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_DisplayName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xDB2E5C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEANONYMOUSPLAYERINFO_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEANONYMOUSPLAYERINFO_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Level() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_HeadIconID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIconID { static constexpr ::std::uintptr_t rva = 0xDB2E600u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_HeadIconID"; using Fn = Fn_get_HeadIconID; };
    ::System::UInt32 get_HeadIconID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEANONYMOUSPLAYERINFO_GET_HEADICONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEANONYMOUSPLAYERINFO_GET_HEADICONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_HeadIconID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_HeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIconPath { static constexpr ::std::uintptr_t rva = 0xDB2E640u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_HeadIconPath"; using Fn = Fn_get_HeadIconPath; };
    ::System::String* get_HeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEANONYMOUSPLAYERINFO_GET_HEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEANONYMOUSPLAYERINFO_GET_HEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_HeadIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_IsMine = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMine { static constexpr ::std::uintptr_t rva = 0xDB2E6B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_IsMine"; using Fn = Fn_get_IsMine; };
    ::System::Boolean get_IsMine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEANONYMOUSPLAYERINFO_GET_ISMINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEANONYMOUSPLAYERINFO_GET_ISMINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsMine() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_IsFriend = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFriend { static constexpr ::std::uintptr_t rva = 0xDB2E6F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_IsFriend"; using Fn = Fn_get_IsFriend; };
    ::System::Boolean get_IsFriend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEANONYMOUSPLAYERINFO_GET_ISFRIEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEANONYMOUSPLAYERINFO_GET_ISFRIEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsFriend() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_GetNickname = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_m_GetNickname { static constexpr ::std::uintptr_t rva = 0xDB2E460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetNickname"; using Fn = Fn_m_GetNickname; };
    static ::System::String* m_GetNickname(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEANONYMOUSPLAYERINFO_GETNICKNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEANONYMOUSPLAYERINFO_GETNICKNAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxTradeAnonymousPlayerInfo) == 0x10, "BlindBoxTradeAnonymousPlayerInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Trade
