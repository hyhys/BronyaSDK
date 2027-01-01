#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACECHATINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDBA7810)
#define RPG_CLIENT_CAKERACECHATINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xDBA7650)
#define RPG_CLIENT_CAKERACECHATINFO_INIT_OFFSET UNITYSDK_OFFSET(0xDBA7940)
#define RPG_CLIENT_CAKERACECHATINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDBA7FB0)
#define RPG_CLIENT_CAKERACECHATINFO_INITMESSAGES_OFFSET UNITYSDK_OFFSET(0xDBA7990)
#define RPG_CLIENT_CAKERACECHATINFO_INITEMOJIS_OFFSET UNITYSDK_OFFSET(0xDBA7CB0)
#define RPG_CLIENT_CAKERACECHATINFO_GETCATSPECIALMESSAGES_OFFSET UNITYSDK_OFFSET(0xDBA8180)
#define RPG_CLIENT_CAKERACECHATINFO_GETNORMALMESSAGES_OFFSET UNITYSDK_OFFSET(0xDBA8A20)
#define RPG_CLIENT_CAKERACECHATINFO_GETALLEMOJIS_OFFSET UNITYSDK_OFFSET(0xDBA8C50)
#define RPG_CLIENT_CAKERACECHATINFO_GETPLAYERUSEEMOJIS_OFFSET UNITYSDK_OFFSET(0xDBA8C90)
#define RPG_CLIENT_CAKERACECHATINFO_GETMESSAGEDATAITEM_OFFSET UNITYSDK_OFFSET(0xDBA8EC0)
#define RPG_CLIENT_CAKERACECHATINFO_GETEMOJIDATAITEM_OFFSET UNITYSDK_OFFSET(0xDBA8F70)

namespace RPG::Client {
namespace offsets {
struct CakeRaceChatInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65656u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EmojiList = 0x10u;
    static constexpr ::std::size_t kField_m_EmojiDict = 0x18u;
    static constexpr ::std::size_t kField_m_MessageDict = 0x20u;
    static constexpr ::std::size_t kField_m_NormalMessageList = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBA7810u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBA7650u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDBA7940u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDBA7FB0u;
    static constexpr ::std::uintptr_t kRva_m_InitMessages = 0xDBA7990u;
    static constexpr ::std::uintptr_t kRva_m_InitEmojis = 0xDBA7CB0u;
    static constexpr ::std::uintptr_t kRva_GetCatSpecialMessages = 0xDBA8180u;
    static constexpr ::std::uintptr_t kRva_GetNormalMessages = 0xDBA8A20u;
    static constexpr ::std::uintptr_t kRva_GetAllEmojis = 0xDBA8C50u;
    static constexpr ::std::uintptr_t kRva_GetPlayerUseEmojis = 0xDBA8C90u;
    static constexpr ::std::uintptr_t kRva_GetMessageDataItem = 0xDBA8EC0u;
    static constexpr ::std::uintptr_t kRva_GetEmojiDataItem = 0xDBA8F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceChatInfo_TypeDefinitionIndex = 65656u;
#pragma pack(push, 1)
class CakeRaceChatInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::CakeRaceChatInfo__u_u_c;
    ::Il2CppList<::RPG::Client::CakeRaceChatEmojiDataItem*>* m_EmojiList; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::CakeRaceChatEmojiDataItem*>* m_EmojiDict; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::CakeRaceChatMessageDataItem*>* m_MessageDict; // 0x20
    ::Il2CppList<::RPG::Client::CakeRaceChatMessageDataItem*>* m_NormalMessageList; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBA7810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECHATINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECHATINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRaceChatInfo* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBA7650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRaceChatInfo* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECHATINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceChatInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECHATINFO_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDBA7940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECHATINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECHATINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDBA7FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECHATINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECHATINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitMessages = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitMessages { static constexpr ::std::uintptr_t rva = 0xDBA7990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMessages"; using Fn = Fn_m_InitMessages; };
    ::System::Void m_InitMessages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECHATINFO_INITMESSAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECHATINFO_INITMESSAGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitEmojis = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitEmojis { static constexpr ::std::uintptr_t rva = 0xDBA7CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitEmojis"; using Fn = Fn_m_InitEmojis; };
    ::System::Void m_InitEmojis(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECHATINFO_INITEMOJIS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECHATINFO_INITEMOJIS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCatSpecialMessages = ::Il2CppList<::RPG::Client::CakeRaceChatMessageDataItem*>* (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_GetCatSpecialMessages { static constexpr ::std::uintptr_t rva = 0xDBA8180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCatSpecialMessages"; using Fn = Fn_GetCatSpecialMessages; };
    ::Il2CppList<::RPG::Client::CakeRaceChatMessageDataItem*>* GetCatSpecialMessages(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECHATINFO_GETCATSPECIALMESSAGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::CakeRaceChatMessageDataItem*>* (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECHATINFO_GETCATSPECIALMESSAGES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNormalMessages = ::Il2CppList<::RPG::Client::CakeRaceChatMessageDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNormalMessages { static constexpr ::std::uintptr_t rva = 0xDBA8A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNormalMessages"; using Fn = Fn_GetNormalMessages; };
    ::Il2CppList<::RPG::Client::CakeRaceChatMessageDataItem*>* GetNormalMessages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECHATINFO_GETNORMALMESSAGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::CakeRaceChatMessageDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECHATINFO_GETNORMALMESSAGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllEmojis = ::Il2CppList<::RPG::Client::CakeRaceChatEmojiDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllEmojis { static constexpr ::std::uintptr_t rva = 0xDBA8C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllEmojis"; using Fn = Fn_GetAllEmojis; };
    ::Il2CppList<::RPG::Client::CakeRaceChatEmojiDataItem*>* GetAllEmojis(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECHATINFO_GETALLEMOJIS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::CakeRaceChatEmojiDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECHATINFO_GETALLEMOJIS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPlayerUseEmojis = ::Il2CppList<::RPG::Client::CakeRaceChatEmojiDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPlayerUseEmojis { static constexpr ::std::uintptr_t rva = 0xDBA8C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerUseEmojis"; using Fn = Fn_GetPlayerUseEmojis; };
    ::Il2CppList<::RPG::Client::CakeRaceChatEmojiDataItem*>* GetPlayerUseEmojis(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECHATINFO_GETPLAYERUSEEMOJIS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::CakeRaceChatEmojiDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECHATINFO_GETPLAYERUSEEMOJIS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMessageDataItem = ::RPG::Client::CakeRaceChatMessageDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMessageDataItem { static constexpr ::std::uintptr_t rva = 0xDBA8EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMessageDataItem"; using Fn = Fn_GetMessageDataItem; };
    ::RPG::Client::CakeRaceChatMessageDataItem* GetMessageDataItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECHATINFO_GETMESSAGEDATAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceChatMessageDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECHATINFO_GETMESSAGEDATAITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEmojiDataItem = ::RPG::Client::CakeRaceChatEmojiDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEmojiDataItem { static constexpr ::std::uintptr_t rva = 0xDBA8F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEmojiDataItem"; using Fn = Fn_GetEmojiDataItem; };
    ::RPG::Client::CakeRaceChatEmojiDataItem* GetEmojiDataItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECHATINFO_GETEMOJIDATAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceChatEmojiDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECHATINFO_GETEMOJIDATAITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceChatInfo) == 0x30, "CakeRaceChatInfo size mismatch");
static_assert(offsetof(CakeRaceChatInfo, m_EmojiList) == 0x10, "CakeRaceChatInfo.m_EmojiList offset mismatch");
static_assert(offsetof(CakeRaceChatInfo, m_EmojiDict) == 0x18, "CakeRaceChatInfo.m_EmojiDict offset mismatch");
static_assert(offsetof(CakeRaceChatInfo, m_MessageDict) == 0x20, "CakeRaceChatInfo.m_MessageDict offset mismatch");
static_assert(offsetof(CakeRaceChatInfo, m_NormalMessageList) == 0x28, "CakeRaceChatInfo.m_NormalMessageList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
