#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LCFEMHGIJAG_CTOR_OFFSET UNITYSDK_OFFSET(0xC5EF6F0)
#define LCFEMHGIJAG_GET_OPUID_OFFSET UNITYSDK_OFFSET(0xC5EF570)
#define LCFEMHGIJAG_SET_OPUID_OFFSET UNITYSDK_OFFSET(0xC5EF580)
#define LCFEMHGIJAG_GET_CHATMSG_OFFSET UNITYSDK_OFFSET(0xC5EF590)
#define LCFEMHGIJAG_SET_CHATMSG_OFFSET UNITYSDK_OFFSET(0xC5EF5A0)
#define LCFEMHGIJAG_GET_EMOJIID_OFFSET UNITYSDK_OFFSET(0xC5EF5B0)
#define LCFEMHGIJAG_SET_EMOJIID_OFFSET UNITYSDK_OFFSET(0xC5EF5C0)
#define LCFEMHGIJAG_GET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0xC5EF5D0)
#define LCFEMHGIJAG_SET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0xC5EF5E0)
#define LCFEMHGIJAG_GODCPFEFMIA_OFFSET UNITYSDK_OFFSET(0xC5EF5F0)
#define LCFEMHGIJAG_ODCMFEACOGK_OFFSET UNITYSDK_OFFSET(0xC5EF640)
#define LCFEMHGIJAG_LKDCHMMCKGP_OFFSET UNITYSDK_OFFSET(0xC5EF9A0)

namespace offsets {
struct LCFEMHGIJAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69536u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChatMsg_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EmojiId_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OpUid_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_TimeStamp_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5EF6F0u;
    static constexpr ::std::uintptr_t kRva_get_OpUid = 0xC5EF570u;
    static constexpr ::std::uintptr_t kRva_set_OpUid = 0xC5EF580u;
    static constexpr ::std::uintptr_t kRva_get_ChatMsg = 0xC5EF590u;
    static constexpr ::std::uintptr_t kRva_set_ChatMsg = 0xC5EF5A0u;
    static constexpr ::std::uintptr_t kRva_get_EmojiId = 0xC5EF5B0u;
    static constexpr ::std::uintptr_t kRva_set_EmojiId = 0xC5EF5C0u;
    static constexpr ::std::uintptr_t kRva_get_TimeStamp = 0xC5EF5D0u;
    static constexpr ::std::uintptr_t kRva_set_TimeStamp = 0xC5EF5E0u;
    static constexpr ::std::uintptr_t kRva_GODCPFEFMIA = 0xC5EF5F0u;
    static constexpr ::std::uintptr_t kRva_ODCMFEACOGK = 0xC5EF640u;
    static constexpr ::std::uintptr_t kRva_LKDCHMMCKGP = 0xC5EF9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCFEMHGIJAG_TypeDefinitionIndex = 69536u;
#pragma pack(push, 1)
class LCFEMHGIJAG : public ::Il2CppObject {
public:
    ::System::String* m_ChatMsg_k_u_BackingField; // 0x10
    ::System::UInt32 m_EmojiId_k_u_BackingField; // 0x18
    ::System::UInt32 m_OpUid_k_u_BackingField; // 0x1C
    ::System::Int64 m_TimeStamp_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::MIKGMGBHLEN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5EF6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::MIKGMGBHLEN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCFEMHGIJAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::MIKGMGBHLEN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCFEMHGIJAG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_OpUid = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpUid { static constexpr ::std::uintptr_t rva = 0xC5EF570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpUid"; using Fn = Fn_get_OpUid; };
    ::System::UInt32 get_OpUid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCFEMHGIJAG_GET_OPUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCFEMHGIJAG_GET_OPUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OpUid = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OpUid { static constexpr ::std::uintptr_t rva = 0xC5EF580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OpUid"; using Fn = Fn_set_OpUid; };
    ::System::Void set_OpUid(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCFEMHGIJAG_SET_OPUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCFEMHGIJAG_SET_OPUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChatMsg = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChatMsg { static constexpr ::std::uintptr_t rva = 0xC5EF590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChatMsg"; using Fn = Fn_get_ChatMsg; };
    ::System::String* get_ChatMsg(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCFEMHGIJAG_GET_CHATMSG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCFEMHGIJAG_GET_CHATMSG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChatMsg = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ChatMsg { static constexpr ::std::uintptr_t rva = 0xC5EF5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChatMsg"; using Fn = Fn_set_ChatMsg; };
    ::System::Void set_ChatMsg(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCFEMHGIJAG_SET_CHATMSG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCFEMHGIJAG_SET_CHATMSG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EmojiId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmojiId { static constexpr ::std::uintptr_t rva = 0xC5EF5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmojiId"; using Fn = Fn_get_EmojiId; };
    ::System::UInt32 get_EmojiId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCFEMHGIJAG_GET_EMOJIID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCFEMHGIJAG_GET_EMOJIID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EmojiId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EmojiId { static constexpr ::std::uintptr_t rva = 0xC5EF5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EmojiId"; using Fn = Fn_set_EmojiId; };
    ::System::Void set_EmojiId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCFEMHGIJAG_SET_EMOJIID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCFEMHGIJAG_SET_EMOJIID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TimeStamp = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeStamp { static constexpr ::std::uintptr_t rva = 0xC5EF5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeStamp"; using Fn = Fn_get_TimeStamp; };
    ::System::Int64 get_TimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCFEMHGIJAG_GET_TIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCFEMHGIJAG_GET_TIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TimeStamp = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_TimeStamp { static constexpr ::std::uintptr_t rva = 0xC5EF5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TimeStamp"; using Fn = Fn_set_TimeStamp; };
    ::System::Void set_TimeStamp(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCFEMHGIJAG_SET_TIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCFEMHGIJAG_SET_TIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GODCPFEFMIA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GODCPFEFMIA { static constexpr ::std::uintptr_t rva = 0xC5EF5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GODCPFEFMIA"; using Fn = Fn_GODCPFEFMIA; };
    ::System::Boolean GODCPFEFMIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCFEMHGIJAG_GODCPFEFMIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCFEMHGIJAG_GODCPFEFMIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ODCMFEACOGK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ODCMFEACOGK { static constexpr ::std::uintptr_t rva = 0xC5EF640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODCMFEACOGK"; using Fn = Fn_ODCMFEACOGK; };
    ::System::Boolean ODCMFEACOGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCFEMHGIJAG_ODCMFEACOGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCFEMHGIJAG_ODCMFEACOGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LKDCHMMCKGP = ::RPG::Client::ChatMessageData* (*)(void*, const ::MethodInfo*);
    struct Hook_LKDCHMMCKGP { static constexpr ::std::uintptr_t rva = 0xC5EF9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKDCHMMCKGP"; using Fn = Fn_LKDCHMMCKGP; };
    ::RPG::Client::ChatMessageData* LKDCHMMCKGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCFEMHGIJAG_LKDCHMMCKGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChatMessageData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCFEMHGIJAG_LKDCHMMCKGP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCFEMHGIJAG) == 0x28, "LCFEMHGIJAG size mismatch");
static_assert(offsetof(LCFEMHGIJAG, m_ChatMsg_k_u_BackingField) == 0x10, "LCFEMHGIJAG.m_ChatMsg_k_u_BackingField offset mismatch");
static_assert(offsetof(LCFEMHGIJAG, m_EmojiId_k_u_BackingField) == 0x18, "LCFEMHGIJAG.m_EmojiId_k_u_BackingField offset mismatch");
static_assert(offsetof(LCFEMHGIJAG, m_OpUid_k_u_BackingField) == 0x1C, "LCFEMHGIJAG.m_OpUid_k_u_BackingField offset mismatch");
static_assert(offsetof(LCFEMHGIJAG, m_TimeStamp_k_u_BackingField) == 0x20, "LCFEMHGIJAG.m_TimeStamp_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
