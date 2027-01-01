#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ik/IKCPChannel.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/se/SecurityTunnel__AuthInfo.h"

#define MIHOYO_SDK_KCPCHANNEL_CTOR_OFFSET UNITYSDK_OFFSET(0xB9528C0)
#define MIHOYO_SDK_KCPCHANNEL_GET_M_NUSERDATA_OFFSET UNITYSDK_OFFSET(0xB952880)
#define MIHOYO_SDK_KCPCHANNEL_SET_M_NUSERDATA_OFFSET UNITYSDK_OFFSET(0xB952890)
#define MIHOYO_SDK_KCPCHANNEL_GET_M_NREMOTECONV_OFFSET UNITYSDK_OFFSET(0xB9528A0)
#define MIHOYO_SDK_KCPCHANNEL_SET_M_NREMOTECONV_OFFSET UNITYSDK_OFFSET(0xB9528B0)
#define MIHOYO_SDK_KCPCHANNEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xB952CC0)
#define MIHOYO_SDK_KCPCHANNEL_HANDLECONNNECT_OFFSET UNITYSDK_OFFSET(0xB9529F0)
#define MIHOYO_SDK_KCPCHANNEL_CONNECT_OFFSET UNITYSDK_OFFSET(0xB953230)
#define MIHOYO_SDK_KCPCHANNEL_DISCONNECT_OFFSET UNITYSDK_OFFSET(0xB952DE0)
#define MIHOYO_SDK_KCPCHANNEL_HANDLETIMEOUT_OFFSET UNITYSDK_OFFSET(0xB953780)
#define MIHOYO_SDK_KCPCHANNEL_UPDATE_OFFSET UNITYSDK_OFFSET(0xB953860)
#define MIHOYO_SDK_KCPCHANNEL_HANDLERECV_OFFSET UNITYSDK_OFFSET(0xB953B90)
#define MIHOYO_SDK_KCPCHANNEL_START_OFFSET UNITYSDK_OFFSET(0xB9543C0)
#define MIHOYO_SDK_KCPCHANNEL_OUTPUT_OFFSET UNITYSDK_OFFSET(0xB9543D0)
#define MIHOYO_SDK_KCPCHANNEL_SETOUTPUT_OFFSET UNITYSDK_OFFSET(0xB952F00)
#define MIHOYO_SDK_KCPCHANNEL_KCPOUTPUT_OFFSET UNITYSDK_OFFSET(0xB952790)
#define MIHOYO_SDK_KCPCHANNEL_KCPSEND_OFFSET UNITYSDK_OFFSET(0xB954830)
#define MIHOYO_SDK_KCPCHANNEL_SEND_OFFSET UNITYSDK_OFFSET(0xB9536E0)

namespace MiHoYo::SDK {
namespace offsets {
struct KCPChannel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47985u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_socketUdp = 0x58u;
    static constexpr ::std::size_t kField_m_kcpStream = 0x60u;
    static constexpr ::std::size_t kField_m_remoteEndPoint = 0x68u;
    static constexpr ::std::size_t kField_m_bIsConnected = 0x70u;
    static constexpr ::std::size_t kField__m_nUserData_k_u_BackingField = 0x74u;
    static constexpr ::std::size_t kField_m_nWndSize = 0x78u;
    static constexpr ::std::size_t kField_m_nLastRecvTime = 0x7Cu;
    static constexpr ::std::size_t kField_m_nMtu = 0x80u;
    static constexpr ::std::size_t kField_m_kcpNative = 0x88u;
    static constexpr ::std::size_t kField__m_nRemoteConv_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_nTimeoutMillisec = 0x94u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9528C0u;
    static constexpr ::std::uintptr_t kRva_get_m_nUserData = 0xB952880u;
    static constexpr ::std::uintptr_t kRva_set_m_nUserData = 0xB952890u;
    static constexpr ::std::uintptr_t kRva_get_m_nRemoteConv = 0xB9528A0u;
    static constexpr ::std::uintptr_t kRva_set_m_nRemoteConv = 0xB9528B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xB952CC0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_HandleConnnect = 0xB9529F0u;
    static constexpr ::std::uintptr_t kRva_Connect = 0xB953230u;
    static constexpr ::std::uintptr_t kRva_Disconnect = 0xB952DE0u;
    static constexpr ::std::uintptr_t kRva_HandleTimeout = 0xB953780u;
    static constexpr ::std::uintptr_t kRva_Update = 0xB953860u;
    static constexpr int kSlot_Update = 9;
    static constexpr ::std::uintptr_t kRva_HandleRecv = 0xB953B90u;
    static constexpr int kSlot_HandleRecv = 7;
    static constexpr ::std::uintptr_t kRva_Start = 0xB9543C0u;
    static constexpr int kSlot_Start = 4;
    static constexpr ::std::uintptr_t kRva_Output = 0xB9543D0u;
    static constexpr int kSlot_Output = 5;
    static constexpr ::std::uintptr_t kRva_SetOutput = 0xB952F00u;
    static constexpr ::std::uintptr_t kRva_KcpOutput = 0xB952790u;
    static constexpr ::std::uintptr_t kRva_KcpSend = 0xB954830u;
    static constexpr ::std::uintptr_t kRva_Send = 0xB9536E0u;
    static constexpr int kSlot_Send = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCPChannel_TypeDefinitionIndex = 47985u;
#pragma pack(push, 1)
class KCPChannel : public ::MiHoYo::SDK::IKCPChannel {
public:
    using u_u_O = ::MiHoYo::SDK::KCPChannel__u_u_O;
    ::System::Net::Sockets::Socket* m_socketUdp; // 0x58
    ::System::IO::MemoryStream* m_kcpStream; // 0x60
    ::System::Net::IPEndPoint* m_remoteEndPoint; // 0x68
    ::System::Boolean m_bIsConnected; // 0x70
    ::std::uint8_t _pad_0x71[0x3];
    ::System::UInt32 _m_nUserData_k_u_BackingField; // 0x74
    ::System::Int32 m_nWndSize; // 0x78
    ::System::UInt32 m_nLastRecvTime; // 0x7C
    ::System::Int32 m_nMtu; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::System::IntPtr m_kcpNative; // 0x88
    ::System::UInt32 _m_nRemoteConv_k_u_BackingField; // 0x90
    ::System::Int32 m_nTimeoutMillisec; // 0x94
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Net::Sockets::Socket*, ::System::Net::IPEndPoint*, ::MiHoYo::SDK::SecurityTunnel__AuthInfo, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9528C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Net::Sockets::Socket* a2, ::System::Net::IPEndPoint* a3, ::MiHoYo::SDK::SecurityTunnel__AuthInfo a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPCHANNEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Net::Sockets::Socket*, ::System::Net::IPEndPoint*, ::MiHoYo::SDK::SecurityTunnel__AuthInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPCHANNEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_m_nUserData = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_m_nUserData { static constexpr ::std::uintptr_t rva = 0xB952880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_m_nUserData"; using Fn = Fn_get_m_nUserData; };
    ::System::UInt32 get_m_nUserData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPCHANNEL_GET_M_NUSERDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPCHANNEL_GET_M_NUSERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_m_nUserData = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_m_nUserData { static constexpr ::std::uintptr_t rva = 0xB952890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_m_nUserData"; using Fn = Fn_set_m_nUserData; };
    ::System::Void set_m_nUserData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPCHANNEL_SET_M_NUSERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPCHANNEL_SET_M_NUSERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_m_nRemoteConv = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_m_nRemoteConv { static constexpr ::std::uintptr_t rva = 0xB9528A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_m_nRemoteConv"; using Fn = Fn_get_m_nRemoteConv; };
    ::System::UInt32 get_m_nRemoteConv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPCHANNEL_GET_M_NREMOTECONV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPCHANNEL_GET_M_NREMOTECONV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_m_nRemoteConv = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_m_nRemoteConv { static constexpr ::std::uintptr_t rva = 0xB9528B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_m_nRemoteConv"; using Fn = Fn_set_m_nRemoteConv; };
    ::System::Void set_m_nRemoteConv(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPCHANNEL_SET_M_NREMOTECONV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPCHANNEL_SET_M_NREMOTECONV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xB952CC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPCHANNEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPCHANNEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HandleConnnect = ::System::Void (*)(void*, ::System::UInt32, ::MiHoYo::SDK::SecurityTunnel__AuthInfo, const ::MethodInfo*);
    struct Hook_HandleConnnect { static constexpr ::std::uintptr_t rva = 0xB9529F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleConnnect"; using Fn = Fn_HandleConnnect; };
    ::System::Void HandleConnnect(::System::UInt32 a1, ::MiHoYo::SDK::SecurityTunnel__AuthInfo a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPCHANNEL_HANDLECONNNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::MiHoYo::SDK::SecurityTunnel__AuthInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPCHANNEL_HANDLECONNNECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Connect = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__AuthInfo, const ::MethodInfo*);
    struct Hook_Connect { static constexpr ::std::uintptr_t rva = 0xB953230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Connect"; using Fn = Fn_Connect; };
    ::System::Void Connect(::MiHoYo::SDK::SecurityTunnel__AuthInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPCHANNEL_CONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__AuthInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPCHANNEL_CONNECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Disconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Disconnect { static constexpr ::std::uintptr_t rva = 0xB952DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Disconnect"; using Fn = Fn_Disconnect; };
    ::System::Void Disconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPCHANNEL_DISCONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPCHANNEL_DISCONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HandleTimeout = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HandleTimeout { static constexpr ::std::uintptr_t rva = 0xB953780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleTimeout"; using Fn = Fn_HandleTimeout; };
    ::System::Boolean HandleTimeout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPCHANNEL_HANDLETIMEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPCHANNEL_HANDLETIMEOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xB953860u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPCHANNEL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPCHANNEL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_HandleRecv = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HandleRecv { static constexpr ::std::uintptr_t rva = 0xB953B90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HandleRecv"; using Fn = Fn_HandleRecv; };
    ::System::Void HandleRecv(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPCHANNEL_HANDLERECV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPCHANNEL_HANDLERECV_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_HandleRecv(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xB9543C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPCHANNEL_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPCHANNEL_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Output = ::System::Void (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_Output { static constexpr ::std::uintptr_t rva = 0xB9543D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Output"; using Fn = Fn_Output; };
    ::System::Void Output(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPCHANNEL_OUTPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPCHANNEL_OUTPUT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Output(::System::IntPtr a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_SetOutput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetOutput { static constexpr ::std::uintptr_t rva = 0xB952F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOutput"; using Fn = Fn_SetOutput; };
    ::System::Void SetOutput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPCHANNEL_SETOUTPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPCHANNEL_SETOUTPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KcpOutput = ::System::Int32 (*)(::System::IntPtr, ::System::Int32, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_KcpOutput { static constexpr ::std::uintptr_t rva = 0xB952790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KcpOutput"; using Fn = Fn_KcpOutput; };
    static ::System::Int32 KcpOutput(::System::IntPtr a1, ::System::Int32 a2, ::System::IntPtr a3, ::System::IntPtr a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPCHANNEL_KCPOUTPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int32, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPCHANNEL_KCPOUTPUT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KcpSend = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KcpSend { static constexpr ::std::uintptr_t rva = 0xB954830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KcpSend"; using Fn = Fn_KcpSend; };
    ::System::Void KcpSend(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPCHANNEL_KCPSEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPCHANNEL_KCPSEND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Send = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Send { static constexpr ::std::uintptr_t rva = 0xB9536E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Send"; using Fn = Fn_Send; };
    ::System::Void Send(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPCHANNEL_SEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPCHANNEL_SEND_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Send(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCPChannel) == 0x98, "KCPChannel size mismatch");
static_assert(offsetof(KCPChannel, m_socketUdp) == 0x58, "KCPChannel.m_socketUdp offset mismatch");
static_assert(offsetof(KCPChannel, m_kcpStream) == 0x60, "KCPChannel.m_kcpStream offset mismatch");
static_assert(offsetof(KCPChannel, m_remoteEndPoint) == 0x68, "KCPChannel.m_remoteEndPoint offset mismatch");
static_assert(offsetof(KCPChannel, m_bIsConnected) == 0x70, "KCPChannel.m_bIsConnected offset mismatch");
static_assert(offsetof(KCPChannel, _m_nUserData_k_u_BackingField) == 0x74, "KCPChannel._m_nUserData_k_u_BackingField offset mismatch");
static_assert(offsetof(KCPChannel, m_nWndSize) == 0x78, "KCPChannel.m_nWndSize offset mismatch");
static_assert(offsetof(KCPChannel, m_nLastRecvTime) == 0x7C, "KCPChannel.m_nLastRecvTime offset mismatch");
static_assert(offsetof(KCPChannel, m_nMtu) == 0x80, "KCPChannel.m_nMtu offset mismatch");
static_assert(offsetof(KCPChannel, m_kcpNative) == 0x88, "KCPChannel.m_kcpNative offset mismatch");
static_assert(offsetof(KCPChannel, _m_nRemoteConv_k_u_BackingField) == 0x90, "KCPChannel._m_nRemoteConv_k_u_BackingField offset mismatch");
static_assert(offsetof(KCPChannel, m_nTimeoutMillisec) == 0x94, "KCPChannel.m_nTimeoutMillisec offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
