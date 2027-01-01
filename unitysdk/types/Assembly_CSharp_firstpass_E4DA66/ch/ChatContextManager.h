#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CHATCONTEXTMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xB8FE180)
#define MIHOYO_SDK_CHATCONTEXTMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0xB8FE210)
#define MIHOYO_SDK_CHATCONTEXTMANAGER_SETCONTEXT_OFFSET UNITYSDK_OFFSET(0xB8FD980)
#define MIHOYO_SDK_CHATCONTEXTMANAGER_ADDMESSAGE_OFFSET UNITYSDK_OFFSET(0xB8FDB40)
#define MIHOYO_SDK_CHATCONTEXTMANAGER_GETCONTEXT_OFFSET UNITYSDK_OFFSET(0xB8FDE00)
#define MIHOYO_SDK_CHATCONTEXTMANAGER_GETMESSAGE_OFFSET UNITYSDK_OFFSET(0xB8FDEB0)
#define MIHOYO_SDK_CHATCONTEXTMANAGER_CLEARCONTEXT_OFFSET UNITYSDK_OFFSET(0xB8FE0C0)
#define MIHOYO_SDK_CHATCONTEXTMANAGER_CLEARALL_OFFSET UNITYSDK_OFFSET(0xB8FE120)

namespace MiHoYo::SDK {
namespace offsets {
struct ChatContextManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48439u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__contexts = 0x10u;
    static constexpr ::std::uint32_t kStatic_Instance = 0xD390u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8FE180u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB8FE210u;
    static constexpr ::std::uintptr_t kRva_SetContext = 0xB8FD980u;
    static constexpr ::std::uintptr_t kRva_AddMessage = 0xB8FDB40u;
    static constexpr ::std::uintptr_t kRva_GetContext = 0xB8FDE00u;
    static constexpr ::std::uintptr_t kRva_GetMessage_ = 0xB8FDEB0u;
    static constexpr ::std::uintptr_t kRva_ClearContext = 0xB8FE0C0u;
    static constexpr ::std::uintptr_t kRva_ClearAll = 0xB8FE120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChatContextManager_TypeDefinitionIndex = 48439u;
#pragma pack(push, 1)
class ChatContextManager : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::ChatContext*>* _contexts; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::ChatContextManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ChatContextManager**>(::Il2CppClass::GetStaticFieldFromIndex(ChatContextManager_TypeDefinitionIndex, 0xD390u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8FE180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CHATCONTEXTMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CHATCONTEXTMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB8FE210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CHATCONTEXTMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CHATCONTEXTMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetContext = ::System::Void (*)(void*, ::System::String*, ::Il2CppList<::MiHoYo::SDK::ChatMessage*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetContext { static constexpr ::std::uintptr_t rva = 0xB8FD980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetContext"; using Fn = Fn_SetContext; };
    ::System::Void SetContext(::System::String* a1, ::Il2CppList<::MiHoYo::SDK::ChatMessage*>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CHATCONTEXTMANAGER_SETCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppList<::MiHoYo::SDK::ChatMessage*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CHATCONTEXTMANAGER_SETCONTEXT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddMessage = ::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::ChatMessage*, const ::MethodInfo*);
    struct Hook_AddMessage { static constexpr ::std::uintptr_t rva = 0xB8FDB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMessage"; using Fn = Fn_AddMessage; };
    ::System::Void AddMessage(::System::String* a1, ::MiHoYo::SDK::ChatMessage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CHATCONTEXTMANAGER_ADDMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::ChatMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CHATCONTEXTMANAGER_ADDMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetContext = ::MiHoYo::SDK::ChatContext* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetContext { static constexpr ::std::uintptr_t rva = 0xB8FDE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContext"; using Fn = Fn_GetContext; };
    ::MiHoYo::SDK::ChatContext* GetContext(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CHATCONTEXTMANAGER_GETCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ChatContext* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CHATCONTEXTMANAGER_GETCONTEXT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMessage_ = ::MiHoYo::SDK::ChatMessage* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetMessage_ { static constexpr ::std::uintptr_t rva = 0xB8FDEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMessage"; using Fn = Fn_GetMessage_; };
    ::MiHoYo::SDK::ChatMessage* GetMessage_(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CHATCONTEXTMANAGER_GETMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ChatMessage* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CHATCONTEXTMANAGER_GETMESSAGE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearContext = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ClearContext { static constexpr ::std::uintptr_t rva = 0xB8FE0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearContext"; using Fn = Fn_ClearContext; };
    ::System::Void ClearContext(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CHATCONTEXTMANAGER_CLEARCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CHATCONTEXTMANAGER_CLEARCONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAll { static constexpr ::std::uintptr_t rva = 0xB8FE120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAll"; using Fn = Fn_ClearAll; };
    ::System::Void ClearAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CHATCONTEXTMANAGER_CLEARALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CHATCONTEXTMANAGER_CLEARALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChatContextManager) == 0x18, "ChatContextManager size mismatch");
static_assert(offsetof(ChatContextManager, _contexts) == 0x10, "ChatContextManager._contexts offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
