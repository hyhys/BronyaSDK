#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/kc/KCPErrorCode.h"

#define MIHOYO_SDK_IKCPCHANNEL_CTOR_OFFSET UNITYSDK_OFFSET(0xB950010)
#define MIHOYO_SDK_IKCPCHANNEL_GET_ERROR_OFFSET UNITYSDK_OFFSET(0xB94F820)
#define MIHOYO_SDK_IKCPCHANNEL_SET_ERROR_OFFSET UNITYSDK_OFFSET(0xB94F830)
#define MIHOYO_SDK_IKCPCHANNEL_GET_REMOTEADDRESS_OFFSET UNITYSDK_OFFSET(0xB94F840)
#define MIHOYO_SDK_IKCPCHANNEL_SET_REMOTEADDRESS_OFFSET UNITYSDK_OFFSET(0xB94F850)
#define MIHOYO_SDK_IKCPCHANNEL_ADD_CONNECTCALLBACK_OFFSET UNITYSDK_OFFSET(0xB94F860)
#define MIHOYO_SDK_IKCPCHANNEL_REMOVE_CONNECTCALLBACK_OFFSET UNITYSDK_OFFSET(0xB94F8C0)
#define MIHOYO_SDK_IKCPCHANNEL_ADD_DISCONNECTCALLBACK_OFFSET UNITYSDK_OFFSET(0xB94F920)
#define MIHOYO_SDK_IKCPCHANNEL_REMOVE_DISCONNECTCALLBACK_OFFSET UNITYSDK_OFFSET(0xB94F980)
#define MIHOYO_SDK_IKCPCHANNEL_ADD_ERRORCALLBACK_OFFSET UNITYSDK_OFFSET(0xB94F9E0)
#define MIHOYO_SDK_IKCPCHANNEL_REMOVE_ERRORCALLBACK_OFFSET UNITYSDK_OFFSET(0xB94FA40)
#define MIHOYO_SDK_IKCPCHANNEL_ADD_LOGCALLBACK_OFFSET UNITYSDK_OFFSET(0xB94FAA0)
#define MIHOYO_SDK_IKCPCHANNEL_REMOVE_LOGCALLBACK_OFFSET UNITYSDK_OFFSET(0xB94FB00)
#define MIHOYO_SDK_IKCPCHANNEL_ADD_READCALLBACK_OFFSET UNITYSDK_OFFSET(0xB94FB60)
#define MIHOYO_SDK_IKCPCHANNEL_REMOVE_READCALLBACK_OFFSET UNITYSDK_OFFSET(0xB94FBC0)
#define MIHOYO_SDK_IKCPCHANNEL_ADD_TIMEOUTCALLBACK_OFFSET UNITYSDK_OFFSET(0xB94FC20)
#define MIHOYO_SDK_IKCPCHANNEL_REMOVE_TIMEOUTCALLBACK_OFFSET UNITYSDK_OFFSET(0xB94FC60)
#define MIHOYO_SDK_IKCPCHANNEL_ADD_TIMEOUTRECVMSGCALLBACK_OFFSET UNITYSDK_OFFSET(0xB94FCA0)
#define MIHOYO_SDK_IKCPCHANNEL_REMOVE_TIMEOUTRECVMSGCALLBACK_OFFSET UNITYSDK_OFFSET(0xB94FCE0)
#define MIHOYO_SDK_IKCPCHANNEL_ONCONNECTTIMEOUT_OFFSET UNITYSDK_OFFSET(0xB94FD20)
#define MIHOYO_SDK_IKCPCHANNEL_ONRECVMSGTIMEOUT_OFFSET UNITYSDK_OFFSET(0xB94FDB0)
#define MIHOYO_SDK_IKCPCHANNEL_ONCONNECT_OFFSET UNITYSDK_OFFSET(0xB94FDD0)
#define MIHOYO_SDK_IKCPCHANNEL_ONDISCONNECT_OFFSET UNITYSDK_OFFSET(0xB94FEF0)
#define MIHOYO_SDK_IKCPCHANNEL_ONREAD_OFFSET UNITYSDK_OFFSET(0xB94FFD0)
#define MIHOYO_SDK_IKCPCHANNEL_ONERROR_OFFSET UNITYSDK_OFFSET(0xB94FFF0)
#define MIHOYO_SDK_IKCPCHANNEL_ONLOG_OFFSET UNITYSDK_OFFSET(0xB94FD90)

namespace MiHoYo::SDK {
namespace offsets {
struct IKCPChannel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47983u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RemoteAddress_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_readCallback = 0x18u;
    static constexpr ::std::size_t kField_disconnectCallback = 0x20u;
    static constexpr ::std::size_t kField_logCallback = 0x28u;
    static constexpr ::std::size_t kField_timeoutRecvMsgCallback = 0x30u;
    static constexpr ::std::size_t kField_timeoutCallback = 0x38u;
    static constexpr ::std::size_t kField_errorCallback = 0x40u;
    static constexpr ::std::size_t kField_connectCallback = 0x48u;
    static constexpr ::std::size_t kField_m_Error_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB950010u;
    static constexpr ::std::uintptr_t kRva_get_Error = 0xB94F820u;
    static constexpr ::std::uintptr_t kRva_set_Error = 0xB94F830u;
    static constexpr ::std::uintptr_t kRva_get_RemoteAddress = 0xB94F840u;
    static constexpr ::std::uintptr_t kRva_set_RemoteAddress = 0xB94F850u;
    static constexpr ::std::uintptr_t kRva_add_ConnectCallback = 0xB94F860u;
    static constexpr ::std::uintptr_t kRva_remove_ConnectCallback = 0xB94F8C0u;
    static constexpr ::std::uintptr_t kRva_add_DisconnectCallback = 0xB94F920u;
    static constexpr ::std::uintptr_t kRva_remove_DisconnectCallback = 0xB94F980u;
    static constexpr ::std::uintptr_t kRva_add_ErrorCallback = 0xB94F9E0u;
    static constexpr ::std::uintptr_t kRva_remove_ErrorCallback = 0xB94FA40u;
    static constexpr ::std::uintptr_t kRva_add_LogCallback = 0xB94FAA0u;
    static constexpr ::std::uintptr_t kRva_remove_LogCallback = 0xB94FB00u;
    static constexpr ::std::uintptr_t kRva_add_ReadCallback = 0xB94FB60u;
    static constexpr ::std::uintptr_t kRva_remove_ReadCallback = 0xB94FBC0u;
    static constexpr ::std::uintptr_t kRva_add_TimeoutCallback = 0xB94FC20u;
    static constexpr ::std::uintptr_t kRva_remove_TimeoutCallback = 0xB94FC60u;
    static constexpr ::std::uintptr_t kRva_add_TimeoutRecvMsgCallback = 0xB94FCA0u;
    static constexpr ::std::uintptr_t kRva_remove_TimeoutRecvMsgCallback = 0xB94FCE0u;
    static constexpr ::std::uintptr_t kRva_OnConnectTimeout = 0xB94FD20u;
    static constexpr ::std::uintptr_t kRva_OnRecvMsgTimeout = 0xB94FDB0u;
    static constexpr ::std::uintptr_t kRva_OnConnect = 0xB94FDD0u;
    static constexpr ::std::uintptr_t kRva_OnDisconnect = 0xB94FEF0u;
    static constexpr ::std::uintptr_t kRva_OnRead = 0xB94FFD0u;
    static constexpr ::std::uintptr_t kRva_OnError = 0xB94FFF0u;
    static constexpr ::std::uintptr_t kRva_OnLog = 0xB94FD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKCPChannel_TypeDefinitionIndex = 47983u;
#pragma pack(push, 1)
class IKCPChannel : public ::Il2CppObject {
public:
    ::System::Net::IPEndPoint* m_RemoteAddress_k_u_BackingField; // 0x10
    ::Il2CppObject* readCallback; // 0x18
    ::Il2CppObject* disconnectCallback; // 0x20
    ::Il2CppObject* logCallback; // 0x28
    ::System::Action* timeoutRecvMsgCallback; // 0x30
    ::System::Action* timeoutCallback; // 0x38
    ::Il2CppObject* errorCallback; // 0x40
    ::Il2CppObject* connectCallback; // 0x48
    ::MiHoYo::SDK::KCPErrorCode m_Error_k_u_BackingField; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB950010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_IKCPCHANNEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_IKCPCHANNEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Error = ::MiHoYo::SDK::KCPErrorCode (*)(void*, const ::MethodInfo*);
    struct Hook_get_Error { static constexpr ::std::uintptr_t rva = 0xB94F820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Error"; using Fn = Fn_get_Error; };
    ::MiHoYo::SDK::KCPErrorCode get_Error(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_IKCPCHANNEL_GET_ERROR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::KCPErrorCode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_IKCPCHANNEL_GET_ERROR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Error = ::System::Void (*)(void*, ::MiHoYo::SDK::KCPErrorCode, const ::MethodInfo*);
    struct Hook_set_Error { static constexpr ::std::uintptr_t rva = 0xB94F830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Error"; using Fn = Fn_set_Error; };
    ::System::Void set_Error(::MiHoYo::SDK::KCPErrorCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_IKCPCHANNEL_SET_ERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::KCPErrorCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_IKCPCHANNEL_SET_ERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RemoteAddress = ::System::Net::IPEndPoint* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemoteAddress { static constexpr ::std::uintptr_t rva = 0xB94F840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemoteAddress"; using Fn = Fn_get_RemoteAddress; };
    ::System::Net::IPEndPoint* get_RemoteAddress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_IKCPCHANNEL_GET_REMOTEADDRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::IPEndPoint* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_IKCPCHANNEL_GET_REMOTEADDRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RemoteAddress = ::System::Void (*)(void*, ::System::Net::IPEndPoint*, const ::MethodInfo*);
    struct Hook_set_RemoteAddress { static constexpr ::std::uintptr_t rva = 0xB94F850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RemoteAddress"; using Fn = Fn_set_RemoteAddress; };
    ::System::Void set_RemoteAddress(::System::Net::IPEndPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_IKCPCHANNEL_SET_REMOTEADDRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::IPEndPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_IKCPCHANNEL_SET_REMOTEADDRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_ConnectCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_ConnectCallback { static constexpr ::std::uintptr_t rva = 0xB94F860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_ConnectCallback"; using Fn = Fn_add_ConnectCallback; };
    ::System::Void add_ConnectCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_IKCPCHANNEL_ADD_CONNECTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_IKCPCHANNEL_ADD_CONNECTCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_ConnectCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_ConnectCallback { static constexpr ::std::uintptr_t rva = 0xB94F8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_ConnectCallback"; using Fn = Fn_remove_ConnectCallback; };
    ::System::Void remove_ConnectCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_IKCPCHANNEL_REMOVE_CONNECTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_IKCPCHANNEL_REMOVE_CONNECTCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_DisconnectCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_DisconnectCallback { static constexpr ::std::uintptr_t rva = 0xB94F920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_DisconnectCallback"; using Fn = Fn_add_DisconnectCallback; };
    ::System::Void add_DisconnectCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_IKCPCHANNEL_ADD_DISCONNECTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_IKCPCHANNEL_ADD_DISCONNECTCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_DisconnectCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_DisconnectCallback { static constexpr ::std::uintptr_t rva = 0xB94F980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_DisconnectCallback"; using Fn = Fn_remove_DisconnectCallback; };
    ::System::Void remove_DisconnectCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_IKCPCHANNEL_REMOVE_DISCONNECTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_IKCPCHANNEL_REMOVE_DISCONNECTCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_ErrorCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_ErrorCallback { static constexpr ::std::uintptr_t rva = 0xB94F9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_ErrorCallback"; using Fn = Fn_add_ErrorCallback; };
    ::System::Void add_ErrorCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_IKCPCHANNEL_ADD_ERRORCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_IKCPCHANNEL_ADD_ERRORCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_ErrorCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_ErrorCallback { static constexpr ::std::uintptr_t rva = 0xB94FA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_ErrorCallback"; using Fn = Fn_remove_ErrorCallback; };
    ::System::Void remove_ErrorCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_IKCPCHANNEL_REMOVE_ERRORCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_IKCPCHANNEL_REMOVE_ERRORCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_LogCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_LogCallback { static constexpr ::std::uintptr_t rva = 0xB94FAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_LogCallback"; using Fn = Fn_add_LogCallback; };
    ::System::Void add_LogCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_IKCPCHANNEL_ADD_LOGCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_IKCPCHANNEL_ADD_LOGCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_LogCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_LogCallback { static constexpr ::std::uintptr_t rva = 0xB94FB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_LogCallback"; using Fn = Fn_remove_LogCallback; };
    ::System::Void remove_LogCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_IKCPCHANNEL_REMOVE_LOGCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_IKCPCHANNEL_REMOVE_LOGCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_ReadCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_ReadCallback { static constexpr ::std::uintptr_t rva = 0xB94FB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_ReadCallback"; using Fn = Fn_add_ReadCallback; };
    ::System::Void add_ReadCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_IKCPCHANNEL_ADD_READCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_IKCPCHANNEL_ADD_READCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_ReadCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_ReadCallback { static constexpr ::std::uintptr_t rva = 0xB94FBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_ReadCallback"; using Fn = Fn_remove_ReadCallback; };
    ::System::Void remove_ReadCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_IKCPCHANNEL_REMOVE_READCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_IKCPCHANNEL_REMOVE_READCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_TimeoutCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_TimeoutCallback { static constexpr ::std::uintptr_t rva = 0xB94FC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_TimeoutCallback"; using Fn = Fn_add_TimeoutCallback; };
    ::System::Void add_TimeoutCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_IKCPCHANNEL_ADD_TIMEOUTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_IKCPCHANNEL_ADD_TIMEOUTCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_TimeoutCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_TimeoutCallback { static constexpr ::std::uintptr_t rva = 0xB94FC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_TimeoutCallback"; using Fn = Fn_remove_TimeoutCallback; };
    ::System::Void remove_TimeoutCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_IKCPCHANNEL_REMOVE_TIMEOUTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_IKCPCHANNEL_REMOVE_TIMEOUTCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_TimeoutRecvMsgCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_TimeoutRecvMsgCallback { static constexpr ::std::uintptr_t rva = 0xB94FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_TimeoutRecvMsgCallback"; using Fn = Fn_add_TimeoutRecvMsgCallback; };
    ::System::Void add_TimeoutRecvMsgCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_IKCPCHANNEL_ADD_TIMEOUTRECVMSGCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_IKCPCHANNEL_ADD_TIMEOUTRECVMSGCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_TimeoutRecvMsgCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_TimeoutRecvMsgCallback { static constexpr ::std::uintptr_t rva = 0xB94FCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_TimeoutRecvMsgCallback"; using Fn = Fn_remove_TimeoutRecvMsgCallback; };
    ::System::Void remove_TimeoutRecvMsgCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_IKCPCHANNEL_REMOVE_TIMEOUTRECVMSGCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_IKCPCHANNEL_REMOVE_TIMEOUTRECVMSGCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnConnectTimeout = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnConnectTimeout { static constexpr ::std::uintptr_t rva = 0xB94FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnConnectTimeout"; using Fn = Fn_OnConnectTimeout; };
    ::System::Void OnConnectTimeout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_IKCPCHANNEL_ONCONNECTTIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_IKCPCHANNEL_ONCONNECTTIMEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnRecvMsgTimeout = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecvMsgTimeout { static constexpr ::std::uintptr_t rva = 0xB94FDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRecvMsgTimeout"; using Fn = Fn_OnRecvMsgTimeout; };
    ::System::Void OnRecvMsgTimeout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_IKCPCHANNEL_ONRECVMSGTIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_IKCPCHANNEL_ONRECVMSGTIMEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnConnect = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnConnect { static constexpr ::std::uintptr_t rva = 0xB94FDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnConnect"; using Fn = Fn_OnConnect; };
    ::System::Void OnConnect(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_IKCPCHANNEL_ONCONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_IKCPCHANNEL_ONCONNECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDisconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisconnect { static constexpr ::std::uintptr_t rva = 0xB94FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisconnect"; using Fn = Fn_OnDisconnect; };
    ::System::Void OnDisconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_IKCPCHANNEL_ONDISCONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_IKCPCHANNEL_ONDISCONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnRead = ::System::Void (*)(void*, ::System::IO::MemoryStream*, const ::MethodInfo*);
    struct Hook_OnRead { static constexpr ::std::uintptr_t rva = 0xB94FFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRead"; using Fn = Fn_OnRead; };
    ::System::Void OnRead(::System::IO::MemoryStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_IKCPCHANNEL_ONREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::MemoryStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_IKCPCHANNEL_ONREAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnError = ::System::Void (*)(void*, ::MiHoYo::SDK::KCPErrorCode, ::System::String*, const ::MethodInfo*);
    struct Hook_OnError { static constexpr ::std::uintptr_t rva = 0xB94FFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnError"; using Fn = Fn_OnError; };
    ::System::Void OnError(::MiHoYo::SDK::KCPErrorCode a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_IKCPCHANNEL_ONERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::KCPErrorCode, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_IKCPCHANNEL_ONERROR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnLog = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnLog { static constexpr ::std::uintptr_t rva = 0xB94FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLog"; using Fn = Fn_OnLog; };
    ::System::Void OnLog(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_IKCPCHANNEL_ONLOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_IKCPCHANNEL_ONLOG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKCPChannel) == 0x58, "IKCPChannel size mismatch");
static_assert(offsetof(IKCPChannel, m_RemoteAddress_k_u_BackingField) == 0x10, "IKCPChannel.m_RemoteAddress_k_u_BackingField offset mismatch");
static_assert(offsetof(IKCPChannel, readCallback) == 0x18, "IKCPChannel.readCallback offset mismatch");
static_assert(offsetof(IKCPChannel, disconnectCallback) == 0x20, "IKCPChannel.disconnectCallback offset mismatch");
static_assert(offsetof(IKCPChannel, logCallback) == 0x28, "IKCPChannel.logCallback offset mismatch");
static_assert(offsetof(IKCPChannel, timeoutRecvMsgCallback) == 0x30, "IKCPChannel.timeoutRecvMsgCallback offset mismatch");
static_assert(offsetof(IKCPChannel, timeoutCallback) == 0x38, "IKCPChannel.timeoutCallback offset mismatch");
static_assert(offsetof(IKCPChannel, errorCallback) == 0x40, "IKCPChannel.errorCallback offset mismatch");
static_assert(offsetof(IKCPChannel, connectCallback) == 0x48, "IKCPChannel.connectCallback offset mismatch");
static_assert(offsetof(IKCPChannel, m_Error_k_u_BackingField) == 0x50, "IKCPChannel.m_Error_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
