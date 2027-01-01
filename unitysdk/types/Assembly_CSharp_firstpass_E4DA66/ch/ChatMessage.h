#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CHATMESSAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xB8FE3C0)
#define MIHOYO_SDK_CHATMESSAGE_GET_UID_OFFSET UNITYSDK_OFFSET(0xB8FE2E0)
#define MIHOYO_SDK_CHATMESSAGE_SET_UID_OFFSET UNITYSDK_OFFSET(0xB8FE2F0)
#define MIHOYO_SDK_CHATMESSAGE_GET_TIME_OFFSET UNITYSDK_OFFSET(0xB8FE300)
#define MIHOYO_SDK_CHATMESSAGE_SET_TIME_OFFSET UNITYSDK_OFFSET(0xB8FE310)
#define MIHOYO_SDK_CHATMESSAGE_GET_UIDTIMEMD5_OFFSET UNITYSDK_OFFSET(0xB8FE320)
#define MIHOYO_SDK_CHATMESSAGE_SET_UIDTIMEMD5_OFFSET UNITYSDK_OFFSET(0xB8FE330)
#define MIHOYO_SDK_CHATMESSAGE_GET_SPEAKERNAME_OFFSET UNITYSDK_OFFSET(0xB8FE340)
#define MIHOYO_SDK_CHATMESSAGE_SET_SPEAKERNAME_OFFSET UNITYSDK_OFFSET(0xB8FE350)
#define MIHOYO_SDK_CHATMESSAGE_GET_ISNPC_OFFSET UNITYSDK_OFFSET(0xB8FE360)
#define MIHOYO_SDK_CHATMESSAGE_SET_ISNPC_OFFSET UNITYSDK_OFFSET(0xB8FE370)
#define MIHOYO_SDK_CHATMESSAGE_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xB8FE380)
#define MIHOYO_SDK_CHATMESSAGE_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xB8FE390)
#define MIHOYO_SDK_CHATMESSAGE_GET_LANGUAGE_OFFSET UNITYSDK_OFFSET(0xB8FE3A0)
#define MIHOYO_SDK_CHATMESSAGE_SET_LANGUAGE_OFFSET UNITYSDK_OFFSET(0xB8FE3B0)

namespace MiHoYo::SDK {
namespace offsets {
struct ChatMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48440u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Content_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Time_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Uid_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Language_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_UidTimeMd5_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_SpeakerName_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsNPC_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8FE3C0u;
    static constexpr ::std::uintptr_t kRva_get_Uid = 0xB8FE2E0u;
    static constexpr ::std::uintptr_t kRva_set_Uid = 0xB8FE2F0u;
    static constexpr ::std::uintptr_t kRva_get_Time = 0xB8FE300u;
    static constexpr ::std::uintptr_t kRva_set_Time = 0xB8FE310u;
    static constexpr ::std::uintptr_t kRva_get_UidTimeMd5 = 0xB8FE320u;
    static constexpr ::std::uintptr_t kRva_set_UidTimeMd5 = 0xB8FE330u;
    static constexpr ::std::uintptr_t kRva_get_SpeakerName = 0xB8FE340u;
    static constexpr ::std::uintptr_t kRva_set_SpeakerName = 0xB8FE350u;
    static constexpr ::std::uintptr_t kRva_get_IsNPC = 0xB8FE360u;
    static constexpr ::std::uintptr_t kRva_set_IsNPC = 0xB8FE370u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xB8FE380u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xB8FE390u;
    static constexpr ::std::uintptr_t kRva_get_Language = 0xB8FE3A0u;
    static constexpr ::std::uintptr_t kRva_set_Language = 0xB8FE3B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChatMessage_TypeDefinitionIndex = 48440u;
#pragma pack(push, 1)
class ChatMessage : public ::Il2CppObject {
public:
    ::System::String* m_Content_k_u_BackingField; // 0x10
    ::System::String* m_Time_k_u_BackingField; // 0x18
    ::System::String* m_Uid_k_u_BackingField; // 0x20
    ::System::String* m_Language_k_u_BackingField; // 0x28
    ::System::String* m_UidTimeMd5_k_u_BackingField; // 0x30
    ::System::String* m_SpeakerName_k_u_BackingField; // 0x38
    ::System::Boolean m_IsNPC_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8FE3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CHATMESSAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CHATMESSAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Uid = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Uid { static constexpr ::std::uintptr_t rva = 0xB8FE2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Uid"; using Fn = Fn_get_Uid; };
    ::System::String* get_Uid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CHATMESSAGE_GET_UID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CHATMESSAGE_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Uid = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Uid { static constexpr ::std::uintptr_t rva = 0xB8FE2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Uid"; using Fn = Fn_set_Uid; };
    ::System::Void set_Uid(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CHATMESSAGE_SET_UID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CHATMESSAGE_SET_UID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Time = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Time { static constexpr ::std::uintptr_t rva = 0xB8FE300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Time"; using Fn = Fn_get_Time; };
    ::System::String* get_Time(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CHATMESSAGE_GET_TIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CHATMESSAGE_GET_TIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Time = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Time { static constexpr ::std::uintptr_t rva = 0xB8FE310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Time"; using Fn = Fn_set_Time; };
    ::System::Void set_Time(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CHATMESSAGE_SET_TIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CHATMESSAGE_SET_TIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UidTimeMd5 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UidTimeMd5 { static constexpr ::std::uintptr_t rva = 0xB8FE320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UidTimeMd5"; using Fn = Fn_get_UidTimeMd5; };
    ::System::String* get_UidTimeMd5(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CHATMESSAGE_GET_UIDTIMEMD5_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CHATMESSAGE_GET_UIDTIMEMD5_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UidTimeMd5 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_UidTimeMd5 { static constexpr ::std::uintptr_t rva = 0xB8FE330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UidTimeMd5"; using Fn = Fn_set_UidTimeMd5; };
    ::System::Void set_UidTimeMd5(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CHATMESSAGE_SET_UIDTIMEMD5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CHATMESSAGE_SET_UIDTIMEMD5_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpeakerName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpeakerName { static constexpr ::std::uintptr_t rva = 0xB8FE340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpeakerName"; using Fn = Fn_get_SpeakerName; };
    ::System::String* get_SpeakerName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CHATMESSAGE_GET_SPEAKERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CHATMESSAGE_GET_SPEAKERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpeakerName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SpeakerName { static constexpr ::std::uintptr_t rva = 0xB8FE350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpeakerName"; using Fn = Fn_set_SpeakerName; };
    ::System::Void set_SpeakerName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CHATMESSAGE_SET_SPEAKERNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CHATMESSAGE_SET_SPEAKERNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNPC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNPC { static constexpr ::std::uintptr_t rva = 0xB8FE360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNPC"; using Fn = Fn_get_IsNPC; };
    ::System::Boolean get_IsNPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CHATMESSAGE_GET_ISNPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CHATMESSAGE_GET_ISNPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNPC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNPC { static constexpr ::std::uintptr_t rva = 0xB8FE370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNPC"; using Fn = Fn_set_IsNPC; };
    ::System::Void set_IsNPC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CHATMESSAGE_SET_ISNPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CHATMESSAGE_SET_ISNPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Content = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xB8FE380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::System::String* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CHATMESSAGE_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CHATMESSAGE_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xB8FE390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CHATMESSAGE_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CHATMESSAGE_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Language = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Language { static constexpr ::std::uintptr_t rva = 0xB8FE3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Language"; using Fn = Fn_get_Language; };
    ::System::String* get_Language(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CHATMESSAGE_GET_LANGUAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CHATMESSAGE_GET_LANGUAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Language = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Language { static constexpr ::std::uintptr_t rva = 0xB8FE3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Language"; using Fn = Fn_set_Language; };
    ::System::Void set_Language(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CHATMESSAGE_SET_LANGUAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CHATMESSAGE_SET_LANGUAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChatMessage) == 0x48, "ChatMessage size mismatch");
static_assert(offsetof(ChatMessage, m_Content_k_u_BackingField) == 0x10, "ChatMessage.m_Content_k_u_BackingField offset mismatch");
static_assert(offsetof(ChatMessage, m_Time_k_u_BackingField) == 0x18, "ChatMessage.m_Time_k_u_BackingField offset mismatch");
static_assert(offsetof(ChatMessage, m_Uid_k_u_BackingField) == 0x20, "ChatMessage.m_Uid_k_u_BackingField offset mismatch");
static_assert(offsetof(ChatMessage, m_Language_k_u_BackingField) == 0x28, "ChatMessage.m_Language_k_u_BackingField offset mismatch");
static_assert(offsetof(ChatMessage, m_UidTimeMd5_k_u_BackingField) == 0x30, "ChatMessage.m_UidTimeMd5_k_u_BackingField offset mismatch");
static_assert(offsetof(ChatMessage, m_SpeakerName_k_u_BackingField) == 0x38, "ChatMessage.m_SpeakerName_k_u_BackingField offset mismatch");
static_assert(offsetof(ChatMessage, m_IsNPC_k_u_BackingField) == 0x40, "ChatMessage.m_IsNPC_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
