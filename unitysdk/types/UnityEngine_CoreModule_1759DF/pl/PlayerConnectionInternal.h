#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define UNITYENGINE_PLAYERCONNECTIONINTERNAL_CTOR_OFFSET UNITYSDK_OFFSET(0x215B07D0)
#define UNITYENGINE_PLAYERCONNECTIONINTERNAL_UNITYENGINE_IPLAYEREDITORCONNECTIONNATIVE_SENDMESSAGE_OFFSET UNITYSDK_OFFSET(0x215B1230)
#define UNITYENGINE_PLAYERCONNECTIONINTERNAL_UNITYENGINE_IPLAYEREDITORCONNECTIONNATIVE_TRYSENDMESSAGE_OFFSET UNITYSDK_OFFSET(0x215B1450)
#define UNITYENGINE_PLAYERCONNECTIONINTERNAL_UNITYENGINE_IPLAYEREDITORCONNECTIONNATIVE_POLL_OFFSET UNITYSDK_OFFSET(0x215B1860)
#define UNITYENGINE_PLAYERCONNECTIONINTERNAL_UNITYENGINE_IPLAYEREDITORCONNECTIONNATIVE_REGISTERINTERNAL_OFFSET UNITYSDK_OFFSET(0x215B0A50)
#define UNITYENGINE_PLAYERCONNECTIONINTERNAL_UNITYENGINE_IPLAYEREDITORCONNECTIONNATIVE_UNREGISTERINTERNAL_OFFSET UNITYSDK_OFFSET(0x215B0F20)
#define UNITYENGINE_PLAYERCONNECTIONINTERNAL_UNITYENGINE_IPLAYEREDITORCONNECTIONNATIVE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x215B07C0)
#define UNITYENGINE_PLAYERCONNECTIONINTERNAL_UNITYENGINE_IPLAYEREDITORCONNECTIONNATIVE_ISCONNECTED_OFFSET UNITYSDK_OFFSET(0x215B0720)
#define UNITYENGINE_PLAYERCONNECTIONINTERNAL_UNITYENGINE_IPLAYEREDITORCONNECTIONNATIVE_DISCONNECTALL_OFFSET UNITYSDK_OFFSET(0x215B18E0)
#define UNITYENGINE_PLAYERCONNECTIONINTERNAL_ISCONNECTED_OFFSET UNITYSDK_OFFSET(0x215B5F80)
#define UNITYENGINE_PLAYERCONNECTIONINTERNAL_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x215B5F70)
#define UNITYENGINE_PLAYERCONNECTIONINTERNAL_REGISTERINTERNAL_OFFSET UNITYSDK_OFFSET(0x215B5F50)
#define UNITYENGINE_PLAYERCONNECTIONINTERNAL_UNREGISTERINTERNAL_OFFSET UNITYSDK_OFFSET(0x215B5F60)
#define UNITYENGINE_PLAYERCONNECTIONINTERNAL_SENDMESSAGE_OFFSET UNITYSDK_OFFSET(0x215B5F20)
#define UNITYENGINE_PLAYERCONNECTIONINTERNAL_TRYSENDMESSAGE_OFFSET UNITYSDK_OFFSET(0x215B5F30)
#define UNITYENGINE_PLAYERCONNECTIONINTERNAL_POLLINTERNAL_OFFSET UNITYSDK_OFFSET(0x215B5F40)
#define UNITYENGINE_PLAYERCONNECTIONINTERNAL_DISCONNECTALL_OFFSET UNITYSDK_OFFSET(0x215B5F90)

namespace UnityEngine {
namespace offsets {
struct PlayerConnectionInternal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4234u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215B07D0u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_IPlayerEditorConnectionNative_SendMessage = 0x215B1230u;
    static constexpr int kSlot_UnityEngine_IPlayerEditorConnectionNative_SendMessage = 6;
    static constexpr ::std::uintptr_t kRva_UnityEngine_IPlayerEditorConnectionNative_TrySendMessage = 0x215B1450u;
    static constexpr int kSlot_UnityEngine_IPlayerEditorConnectionNative_TrySendMessage = 7;
    static constexpr ::std::uintptr_t kRva_UnityEngine_IPlayerEditorConnectionNative_Poll = 0x215B1860u;
    static constexpr int kSlot_UnityEngine_IPlayerEditorConnectionNative_Poll = 8;
    static constexpr ::std::uintptr_t kRva_UnityEngine_IPlayerEditorConnectionNative_RegisterInternal = 0x215B0A50u;
    static constexpr int kSlot_UnityEngine_IPlayerEditorConnectionNative_RegisterInternal = 9;
    static constexpr ::std::uintptr_t kRva_UnityEngine_IPlayerEditorConnectionNative_UnregisterInternal = 0x215B0F20u;
    static constexpr int kSlot_UnityEngine_IPlayerEditorConnectionNative_UnregisterInternal = 10;
    static constexpr ::std::uintptr_t kRva_UnityEngine_IPlayerEditorConnectionNative_Initialize = 0x215B07C0u;
    static constexpr int kSlot_UnityEngine_IPlayerEditorConnectionNative_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_UnityEngine_IPlayerEditorConnectionNative_IsConnected = 0x215B0720u;
    static constexpr int kSlot_UnityEngine_IPlayerEditorConnectionNative_IsConnected = 11;
    static constexpr ::std::uintptr_t kRva_UnityEngine_IPlayerEditorConnectionNative_DisconnectAll = 0x215B18E0u;
    static constexpr int kSlot_UnityEngine_IPlayerEditorConnectionNative_DisconnectAll = 5;
    static constexpr ::std::uintptr_t kRva_IsConnected = 0x215B5F80u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x215B5F70u;
    static constexpr ::std::uintptr_t kRva_RegisterInternal = 0x215B5F50u;
    static constexpr ::std::uintptr_t kRva_UnregisterInternal = 0x215B5F60u;
    static constexpr ::std::uintptr_t kRva_SendMessage_ = 0x215B5F20u;
    static constexpr ::std::uintptr_t kRva_TrySendMessage = 0x215B5F30u;
    static constexpr ::std::uintptr_t kRva_PollInternal = 0x215B5F40u;
    static constexpr ::std::uintptr_t kRva_DisconnectAll = 0x215B5F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerConnectionInternal_TypeDefinitionIndex = 4234u;
#pragma pack(push, 1)
class PlayerConnectionInternal : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215B07D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYERCONNECTIONINTERNAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYERCONNECTIONINTERNAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnityEngine_IPlayerEditorConnectionNative_SendMessage = ::System::Void (*)(void*, ::System::Guid, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_UnityEngine_IPlayerEditorConnectionNative_SendMessage { static constexpr ::std::uintptr_t rva = 0x215B1230u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UnityEngine.IPlayerEditorConnectionNative.SendMessage"; using Fn = Fn_UnityEngine_IPlayerEditorConnectionNative_SendMessage; };
    ::System::Void UnityEngine_IPlayerEditorConnectionNative_SendMessage(::System::Guid a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYERCONNECTIONINTERNAL_UNITYENGINE_IPLAYEREDITORCONNECTIONNATIVE_SENDMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Guid, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYERCONNECTIONINTERNAL_UNITYENGINE_IPLAYEREDITORCONNECTIONNATIVE_SENDMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_UnityEngine_IPlayerEditorConnectionNative_SendMessage(::System::Guid a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_UnityEngine_IPlayerEditorConnectionNative_TrySendMessage = ::System::Boolean (*)(void*, ::System::Guid, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_UnityEngine_IPlayerEditorConnectionNative_TrySendMessage { static constexpr ::std::uintptr_t rva = 0x215B1450u; static constexpr int slot = 7; static constexpr ::std::string_view name = "UnityEngine.IPlayerEditorConnectionNative.TrySendMessage"; using Fn = Fn_UnityEngine_IPlayerEditorConnectionNative_TrySendMessage; };
    ::System::Boolean UnityEngine_IPlayerEditorConnectionNative_TrySendMessage(::System::Guid a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYERCONNECTIONINTERNAL_UNITYENGINE_IPLAYEREDITORCONNECTIONNATIVE_TRYSENDMESSAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Guid, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYERCONNECTIONINTERNAL_UNITYENGINE_IPLAYEREDITORCONNECTIONNATIVE_TRYSENDMESSAGE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_UnityEngine_IPlayerEditorConnectionNative_TrySendMessage(::System::Guid a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_UnityEngine_IPlayerEditorConnectionNative_Poll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_IPlayerEditorConnectionNative_Poll { static constexpr ::std::uintptr_t rva = 0x215B1860u; static constexpr int slot = 8; static constexpr ::std::string_view name = "UnityEngine.IPlayerEditorConnectionNative.Poll"; using Fn = Fn_UnityEngine_IPlayerEditorConnectionNative_Poll; };
    ::System::Void UnityEngine_IPlayerEditorConnectionNative_Poll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYERCONNECTIONINTERNAL_UNITYENGINE_IPLAYEREDITORCONNECTIONNATIVE_POLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYERCONNECTIONINTERNAL_UNITYENGINE_IPLAYEREDITORCONNECTIONNATIVE_POLL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnityEngine_IPlayerEditorConnectionNative_Poll() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_UnityEngine_IPlayerEditorConnectionNative_RegisterInternal = ::System::Void (*)(void*, ::System::Guid, const ::MethodInfo*);
    struct Hook_UnityEngine_IPlayerEditorConnectionNative_RegisterInternal { static constexpr ::std::uintptr_t rva = 0x215B0A50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "UnityEngine.IPlayerEditorConnectionNative.RegisterInternal"; using Fn = Fn_UnityEngine_IPlayerEditorConnectionNative_RegisterInternal; };
    ::System::Void UnityEngine_IPlayerEditorConnectionNative_RegisterInternal(::System::Guid a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYERCONNECTIONINTERNAL_UNITYENGINE_IPLAYEREDITORCONNECTIONNATIVE_REGISTERINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Guid, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYERCONNECTIONINTERNAL_UNITYENGINE_IPLAYEREDITORCONNECTIONNATIVE_REGISTERINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UnityEngine_IPlayerEditorConnectionNative_RegisterInternal(::System::Guid a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_UnityEngine_IPlayerEditorConnectionNative_UnregisterInternal = ::System::Void (*)(void*, ::System::Guid, const ::MethodInfo*);
    struct Hook_UnityEngine_IPlayerEditorConnectionNative_UnregisterInternal { static constexpr ::std::uintptr_t rva = 0x215B0F20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "UnityEngine.IPlayerEditorConnectionNative.UnregisterInternal"; using Fn = Fn_UnityEngine_IPlayerEditorConnectionNative_UnregisterInternal; };
    ::System::Void UnityEngine_IPlayerEditorConnectionNative_UnregisterInternal(::System::Guid a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYERCONNECTIONINTERNAL_UNITYENGINE_IPLAYEREDITORCONNECTIONNATIVE_UNREGISTERINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Guid, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYERCONNECTIONINTERNAL_UNITYENGINE_IPLAYEREDITORCONNECTIONNATIVE_UNREGISTERINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UnityEngine_IPlayerEditorConnectionNative_UnregisterInternal(::System::Guid a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_UnityEngine_IPlayerEditorConnectionNative_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_IPlayerEditorConnectionNative_Initialize { static constexpr ::std::uintptr_t rva = 0x215B07C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "UnityEngine.IPlayerEditorConnectionNative.Initialize"; using Fn = Fn_UnityEngine_IPlayerEditorConnectionNative_Initialize; };
    ::System::Void UnityEngine_IPlayerEditorConnectionNative_Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYERCONNECTIONINTERNAL_UNITYENGINE_IPLAYEREDITORCONNECTIONNATIVE_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYERCONNECTIONINTERNAL_UNITYENGINE_IPLAYEREDITORCONNECTIONNATIVE_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnityEngine_IPlayerEditorConnectionNative_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_UnityEngine_IPlayerEditorConnectionNative_IsConnected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_IPlayerEditorConnectionNative_IsConnected { static constexpr ::std::uintptr_t rva = 0x215B0720u; static constexpr int slot = 11; static constexpr ::std::string_view name = "UnityEngine.IPlayerEditorConnectionNative.IsConnected"; using Fn = Fn_UnityEngine_IPlayerEditorConnectionNative_IsConnected; };
    ::System::Boolean UnityEngine_IPlayerEditorConnectionNative_IsConnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYERCONNECTIONINTERNAL_UNITYENGINE_IPLAYEREDITORCONNECTIONNATIVE_ISCONNECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYERCONNECTIONINTERNAL_UNITYENGINE_IPLAYEREDITORCONNECTIONNATIVE_ISCONNECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_UnityEngine_IPlayerEditorConnectionNative_IsConnected() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_UnityEngine_IPlayerEditorConnectionNative_DisconnectAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_IPlayerEditorConnectionNative_DisconnectAll { static constexpr ::std::uintptr_t rva = 0x215B18E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "UnityEngine.IPlayerEditorConnectionNative.DisconnectAll"; using Fn = Fn_UnityEngine_IPlayerEditorConnectionNative_DisconnectAll; };
    ::System::Void UnityEngine_IPlayerEditorConnectionNative_DisconnectAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYERCONNECTIONINTERNAL_UNITYENGINE_IPLAYEREDITORCONNECTIONNATIVE_DISCONNECTALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYERCONNECTIONINTERNAL_UNITYENGINE_IPLAYEREDITORCONNECTIONNATIVE_DISCONNECTALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnityEngine_IPlayerEditorConnectionNative_DisconnectAll() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IsConnected = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsConnected { static constexpr ::std::uintptr_t rva = 0x215B5F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsConnected"; using Fn = Fn_IsConnected; };
    static ::System::Boolean IsConnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYERCONNECTIONINTERNAL_ISCONNECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYERCONNECTIONINTERNAL_ISCONNECTED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x215B5F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    static ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYERCONNECTIONINTERNAL_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYERCONNECTIONINTERNAL_INITIALIZE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RegisterInternal = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_RegisterInternal { static constexpr ::std::uintptr_t rva = 0x215B5F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterInternal"; using Fn = Fn_RegisterInternal; };
    static ::System::Void RegisterInternal(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYERCONNECTIONINTERNAL_REGISTERINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYERCONNECTIONINTERNAL_REGISTERINTERNAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnregisterInternal = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_UnregisterInternal { static constexpr ::std::uintptr_t rva = 0x215B5F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterInternal"; using Fn = Fn_UnregisterInternal; };
    static ::System::Void UnregisterInternal(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYERCONNECTIONINTERNAL_UNREGISTERINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYERCONNECTIONINTERNAL_UNREGISTERINTERNAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SendMessage_ = ::System::Void (*)(::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SendMessage_ { static constexpr ::std::uintptr_t rva = 0x215B5F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMessage"; using Fn = Fn_SendMessage_; };
    static ::System::Void SendMessage_(::System::String* a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYERCONNECTIONINTERNAL_SENDMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYERCONNECTIONINTERNAL_SENDMESSAGE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TrySendMessage = ::System::Boolean (*)(::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TrySendMessage { static constexpr ::std::uintptr_t rva = 0x215B5F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySendMessage"; using Fn = Fn_TrySendMessage; };
    static ::System::Boolean TrySendMessage(::System::String* a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYERCONNECTIONINTERNAL_TRYSENDMESSAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYERCONNECTIONINTERNAL_TRYSENDMESSAGE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PollInternal = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_PollInternal { static constexpr ::std::uintptr_t rva = 0x215B5F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PollInternal"; using Fn = Fn_PollInternal; };
    static ::System::Void PollInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYERCONNECTIONINTERNAL_POLLINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYERCONNECTIONINTERNAL_POLLINTERNAL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DisconnectAll = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DisconnectAll { static constexpr ::std::uintptr_t rva = 0x215B5F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisconnectAll"; using Fn = Fn_DisconnectAll; };
    static ::System::Void DisconnectAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYERCONNECTIONINTERNAL_DISCONNECTALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYERCONNECTIONINTERNAL_DISCONNECTALL_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerConnectionInternal) == 0x10, "PlayerConnectionInternal size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
