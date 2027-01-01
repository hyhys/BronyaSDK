#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CHATCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xB8FD7E0)
#define MIHOYO_SDK_CHATCONTEXT_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0xB8FD780)
#define MIHOYO_SDK_CHATCONTEXT_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0xB8FD790)
#define MIHOYO_SDK_CHATCONTEXT_GET_MESSAGES_OFFSET UNITYSDK_OFFSET(0xB8FD7A0)
#define MIHOYO_SDK_CHATCONTEXT_SET_MESSAGES_OFFSET UNITYSDK_OFFSET(0xB8FD7B0)
#define MIHOYO_SDK_CHATCONTEXT_GET_MAXCONTEXTSIZE_OFFSET UNITYSDK_OFFSET(0xB8FD7C0)
#define MIHOYO_SDK_CHATCONTEXT_SET_MAXCONTEXTSIZE_OFFSET UNITYSDK_OFFSET(0xB8FD7D0)
#define MIHOYO_SDK_CHATCONTEXT_ADDMESSAGE_OFFSET UNITYSDK_OFFSET(0xB8FD840)

namespace MiHoYo::SDK {
namespace offsets {
struct ChatContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48438u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SceneId_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Messages_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MaxContextSize_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8FD7E0u;
    static constexpr ::std::uintptr_t kRva_get_SceneId = 0xB8FD780u;
    static constexpr ::std::uintptr_t kRva_set_SceneId = 0xB8FD790u;
    static constexpr ::std::uintptr_t kRva_get_Messages = 0xB8FD7A0u;
    static constexpr ::std::uintptr_t kRva_set_Messages = 0xB8FD7B0u;
    static constexpr ::std::uintptr_t kRva_get_MaxContextSize = 0xB8FD7C0u;
    static constexpr ::std::uintptr_t kRva_set_MaxContextSize = 0xB8FD7D0u;
    static constexpr ::std::uintptr_t kRva_AddMessage = 0xB8FD840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChatContext_TypeDefinitionIndex = 48438u;
#pragma pack(push, 1)
class ChatContext : public ::Il2CppObject {
public:
    ::System::String* m_SceneId_k_u_BackingField; // 0x10
    ::Il2CppList<::MiHoYo::SDK::ChatMessage*>* m_Messages_k_u_BackingField; // 0x18
    ::System::Int32 m_MaxContextSize_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8FD7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CHATCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CHATCONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SceneId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SceneId { static constexpr ::std::uintptr_t rva = 0xB8FD780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SceneId"; using Fn = Fn_get_SceneId; };
    ::System::String* get_SceneId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CHATCONTEXT_GET_SCENEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CHATCONTEXT_GET_SCENEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SceneId = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SceneId { static constexpr ::std::uintptr_t rva = 0xB8FD790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SceneId"; using Fn = Fn_set_SceneId; };
    ::System::Void set_SceneId(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CHATCONTEXT_SET_SCENEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CHATCONTEXT_SET_SCENEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Messages = ::Il2CppList<::MiHoYo::SDK::ChatMessage*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Messages { static constexpr ::std::uintptr_t rva = 0xB8FD7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Messages"; using Fn = Fn_get_Messages; };
    ::Il2CppList<::MiHoYo::SDK::ChatMessage*>* get_Messages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CHATCONTEXT_GET_MESSAGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::MiHoYo::SDK::ChatMessage*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CHATCONTEXT_GET_MESSAGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Messages = ::System::Void (*)(void*, ::Il2CppList<::MiHoYo::SDK::ChatMessage*>*, const ::MethodInfo*);
    struct Hook_set_Messages { static constexpr ::std::uintptr_t rva = 0xB8FD7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Messages"; using Fn = Fn_set_Messages; };
    ::System::Void set_Messages(::Il2CppList<::MiHoYo::SDK::ChatMessage*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CHATCONTEXT_SET_MESSAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::MiHoYo::SDK::ChatMessage*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CHATCONTEXT_SET_MESSAGES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxContextSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxContextSize { static constexpr ::std::uintptr_t rva = 0xB8FD7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxContextSize"; using Fn = Fn_get_MaxContextSize; };
    ::System::Int32 get_MaxContextSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CHATCONTEXT_GET_MAXCONTEXTSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CHATCONTEXT_GET_MAXCONTEXTSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxContextSize = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaxContextSize { static constexpr ::std::uintptr_t rva = 0xB8FD7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxContextSize"; using Fn = Fn_set_MaxContextSize; };
    ::System::Void set_MaxContextSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CHATCONTEXT_SET_MAXCONTEXTSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CHATCONTEXT_SET_MAXCONTEXTSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddMessage = ::System::Void (*)(void*, ::MiHoYo::SDK::ChatMessage*, const ::MethodInfo*);
    struct Hook_AddMessage { static constexpr ::std::uintptr_t rva = 0xB8FD840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMessage"; using Fn = Fn_AddMessage; };
    ::System::Void AddMessage(::MiHoYo::SDK::ChatMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CHATCONTEXT_ADDMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::ChatMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CHATCONTEXT_ADDMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChatContext) == 0x28, "ChatContext size mismatch");
static_assert(offsetof(ChatContext, m_SceneId_k_u_BackingField) == 0x10, "ChatContext.m_SceneId_k_u_BackingField offset mismatch");
static_assert(offsetof(ChatContext, m_Messages_k_u_BackingField) == 0x18, "ChatContext.m_Messages_k_u_BackingField offset mismatch");
static_assert(offsetof(ChatContext, m_MaxContextSize_k_u_BackingField) == 0x20, "ChatContext.m_MaxContextSize_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
