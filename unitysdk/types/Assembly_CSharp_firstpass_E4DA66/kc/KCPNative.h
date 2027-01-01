#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_KCPNATIVE_CTOR_OFFSET UNITYSDK_OFFSET(0xB956180)
#define MIHOYO_SDK_KCPNATIVE_IKCP_CHECK_OFFSET UNITYSDK_OFFSET(0xB955670)
#define MIHOYO_SDK_KCPNATIVE_IKCP_CREATE_OFFSET UNITYSDK_OFFSET(0xB955700)
#define MIHOYO_SDK_KCPNATIVE_IKCP_FLUSH_OFFSET UNITYSDK_OFFSET(0xB955790)
#define MIHOYO_SDK_KCPNATIVE_IKCP_GETCONV_OFFSET UNITYSDK_OFFSET(0xB955810)
#define MIHOYO_SDK_KCPNATIVE_IKCP_INPUT_OFFSET UNITYSDK_OFFSET(0xB955890)
#define MIHOYO_SDK_KCPNATIVE_IKCP_NODELAY_OFFSET UNITYSDK_OFFSET(0xB955930)
#define MIHOYO_SDK_KCPNATIVE_IKCP_PEEKSIZE_OFFSET UNITYSDK_OFFSET(0xB9559E0)
#define MIHOYO_SDK_KCPNATIVE_IKCP_RECV_OFFSET UNITYSDK_OFFSET(0xB955A60)
#define MIHOYO_SDK_KCPNATIVE_IKCP_RELEASE_OFFSET UNITYSDK_OFFSET(0xB955B00)
#define MIHOYO_SDK_KCPNATIVE_IKCP_SEND_OFFSET UNITYSDK_OFFSET(0xB955B80)
#define MIHOYO_SDK_KCPNATIVE_IKCP_SETMINRTO_OFFSET UNITYSDK_OFFSET(0xB955C20)
#define MIHOYO_SDK_KCPNATIVE_IKCP_SETMTU_OFFSET UNITYSDK_OFFSET(0xB955CA0)
#define MIHOYO_SDK_KCPNATIVE_IKCP_SETOUTPUT_OFFSET UNITYSDK_OFFSET(0xB955D30)
#define MIHOYO_SDK_KCPNATIVE_IKCP_UPDATE_OFFSET UNITYSDK_OFFSET(0xB955DC0)
#define MIHOYO_SDK_KCPNATIVE_IKCP_WAITSND_OFFSET UNITYSDK_OFFSET(0xB955E40)
#define MIHOYO_SDK_KCPNATIVE_IKCP_WNDSIZE_OFFSET UNITYSDK_OFFSET(0xB955EC0)
#define MIHOYO_SDK_KCPNATIVE_KCPCHECK_OFFSET UNITYSDK_OFFSET(0xB953B00)
#define MIHOYO_SDK_KCPNATIVE_KCPCREATE_OFFSET UNITYSDK_OFFSET(0xB952E70)
#define MIHOYO_SDK_KCPNATIVE_KCPFLUSH_OFFSET UNITYSDK_OFFSET(0xB955F50)
#define MIHOYO_SDK_KCPNATIVE_KCPGETCONV_OFFSET UNITYSDK_OFFSET(0xB955FD0)
#define MIHOYO_SDK_KCPNATIVE_KCPINPUT_OFFSET UNITYSDK_OFFSET(0xB9541E0)
#define MIHOYO_SDK_KCPNATIVE_KCPNODELAY_OFFSET UNITYSDK_OFFSET(0xB953040)
#define MIHOYO_SDK_KCPNATIVE_KCPPEEKSIZE_OFFSET UNITYSDK_OFFSET(0xB954290)
#define MIHOYO_SDK_KCPNATIVE_KCPRECV_OFFSET UNITYSDK_OFFSET(0xB954320)
#define MIHOYO_SDK_KCPNATIVE_KCPRELEASE_OFFSET UNITYSDK_OFFSET(0xB952DF0)
#define MIHOYO_SDK_KCPNATIVE_KCPSEND_OFFSET UNITYSDK_OFFSET(0xB9548D0)
#define MIHOYO_SDK_KCPNATIVE_KCPSETMINRTO_OFFSET UNITYSDK_OFFSET(0xB956060)
#define MIHOYO_SDK_KCPNATIVE_KCPSETMTU_OFFSET UNITYSDK_OFFSET(0xB9531A0)
#define MIHOYO_SDK_KCPNATIVE_KCPSETOUTPUT_OFFSET UNITYSDK_OFFSET(0xB9546B0)
#define MIHOYO_SDK_KCPNATIVE_KCPUPDATE_OFFSET UNITYSDK_OFFSET(0xB953A70)
#define MIHOYO_SDK_KCPNATIVE_KCPWAITSND_OFFSET UNITYSDK_OFFSET(0xB9560F0)
#define MIHOYO_SDK_KCPNATIVE_KCPWNDSIZE_OFFSET UNITYSDK_OFFSET(0xB953100)

namespace MiHoYo::SDK {
namespace offsets {
struct KCPNative_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47995u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB956180u;
    static constexpr ::std::uintptr_t kRva_ikcp_check = 0xB955670u;
    static constexpr ::std::uintptr_t kRva_ikcp_create = 0xB955700u;
    static constexpr ::std::uintptr_t kRva_ikcp_flush = 0xB955790u;
    static constexpr ::std::uintptr_t kRva_ikcp_getconv = 0xB955810u;
    static constexpr ::std::uintptr_t kRva_ikcp_input = 0xB955890u;
    static constexpr ::std::uintptr_t kRva_ikcp_nodelay = 0xB955930u;
    static constexpr ::std::uintptr_t kRva_ikcp_peeksize = 0xB9559E0u;
    static constexpr ::std::uintptr_t kRva_ikcp_recv = 0xB955A60u;
    static constexpr ::std::uintptr_t kRva_ikcp_release = 0xB955B00u;
    static constexpr ::std::uintptr_t kRva_ikcp_send = 0xB955B80u;
    static constexpr ::std::uintptr_t kRva_ikcp_setminrto = 0xB955C20u;
    static constexpr ::std::uintptr_t kRva_ikcp_setmtu = 0xB955CA0u;
    static constexpr ::std::uintptr_t kRva_ikcp_setoutput = 0xB955D30u;
    static constexpr ::std::uintptr_t kRva_ikcp_update = 0xB955DC0u;
    static constexpr ::std::uintptr_t kRva_ikcp_waitsnd = 0xB955E40u;
    static constexpr ::std::uintptr_t kRva_ikcp_wndsize = 0xB955EC0u;
    static constexpr ::std::uintptr_t kRva_KcpCheck = 0xB953B00u;
    static constexpr ::std::uintptr_t kRva_KcpCreate = 0xB952E70u;
    static constexpr ::std::uintptr_t kRva_KcpFlush = 0xB955F50u;
    static constexpr ::std::uintptr_t kRva_KcpGetconv = 0xB955FD0u;
    static constexpr ::std::uintptr_t kRva_KcpInput = 0xB9541E0u;
    static constexpr ::std::uintptr_t kRva_KcpNodelay = 0xB953040u;
    static constexpr ::std::uintptr_t kRva_KcpPeeksize = 0xB954290u;
    static constexpr ::std::uintptr_t kRva_KcpRecv = 0xB954320u;
    static constexpr ::std::uintptr_t kRva_KcpRelease = 0xB952DF0u;
    static constexpr ::std::uintptr_t kRva_KcpSend = 0xB9548D0u;
    static constexpr ::std::uintptr_t kRva_KcpSetminrto = 0xB956060u;
    static constexpr ::std::uintptr_t kRva_KcpSetmtu = 0xB9531A0u;
    static constexpr ::std::uintptr_t kRva_KcpSetoutput = 0xB9546B0u;
    static constexpr ::std::uintptr_t kRva_KcpUpdate = 0xB953A70u;
    static constexpr ::std::uintptr_t kRva_KcpWaitsnd = 0xB9560F0u;
    static constexpr ::std::uintptr_t kRva_KcpWndsize = 0xB953100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCPNative_TypeDefinitionIndex = 47995u;
#pragma pack(push, 1)
class KCPNative : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB956180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPNATIVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPNATIVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ikcp_check = ::System::UInt32 (*)(::System::IntPtr, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ikcp_check { static constexpr ::std::uintptr_t rva = 0xB955670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ikcp_check"; using Fn = Fn_ikcp_check; };
    static ::System::UInt32 ikcp_check(::System::IntPtr a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPNATIVE_IKCP_CHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::IntPtr, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPNATIVE_IKCP_CHECK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ikcp_create = ::System::IntPtr (*)(::System::UInt32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_ikcp_create { static constexpr ::std::uintptr_t rva = 0xB955700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ikcp_create"; using Fn = Fn_ikcp_create; };
    static ::System::IntPtr ikcp_create(::System::UInt32 a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPNATIVE_IKCP_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::UInt32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPNATIVE_IKCP_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ikcp_flush = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_ikcp_flush { static constexpr ::std::uintptr_t rva = 0xB955790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ikcp_flush"; using Fn = Fn_ikcp_flush; };
    static ::System::Void ikcp_flush(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPNATIVE_IKCP_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPNATIVE_IKCP_FLUSH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ikcp_getconv = ::System::UInt32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_ikcp_getconv { static constexpr ::std::uintptr_t rva = 0xB955810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ikcp_getconv"; using Fn = Fn_ikcp_getconv; };
    static ::System::UInt32 ikcp_getconv(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPNATIVE_IKCP_GETCONV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPNATIVE_IKCP_GETCONV_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ikcp_input = ::System::Int32 (*)(::System::IntPtr, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ikcp_input { static constexpr ::std::uintptr_t rva = 0xB955890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ikcp_input"; using Fn = Fn_ikcp_input; };
    static ::System::Int32 ikcp_input(::System::IntPtr a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPNATIVE_IKCP_INPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPNATIVE_IKCP_INPUT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ikcp_nodelay = ::System::Int32 (*)(::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ikcp_nodelay { static constexpr ::std::uintptr_t rva = 0xB955930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ikcp_nodelay"; using Fn = Fn_ikcp_nodelay; };
    static ::System::Int32 ikcp_nodelay(::System::IntPtr a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPNATIVE_IKCP_NODELAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPNATIVE_IKCP_NODELAY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ikcp_peeksize = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_ikcp_peeksize { static constexpr ::std::uintptr_t rva = 0xB9559E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ikcp_peeksize"; using Fn = Fn_ikcp_peeksize; };
    static ::System::Int32 ikcp_peeksize(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPNATIVE_IKCP_PEEKSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPNATIVE_IKCP_PEEKSIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ikcp_recv = ::System::Int32 (*)(::System::IntPtr, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ikcp_recv { static constexpr ::std::uintptr_t rva = 0xB955A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ikcp_recv"; using Fn = Fn_ikcp_recv; };
    static ::System::Int32 ikcp_recv(::System::IntPtr a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPNATIVE_IKCP_RECV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPNATIVE_IKCP_RECV_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ikcp_release = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_ikcp_release { static constexpr ::std::uintptr_t rva = 0xB955B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ikcp_release"; using Fn = Fn_ikcp_release; };
    static ::System::Void ikcp_release(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPNATIVE_IKCP_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPNATIVE_IKCP_RELEASE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ikcp_send = ::System::Int32 (*)(::System::IntPtr, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ikcp_send { static constexpr ::std::uintptr_t rva = 0xB955B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ikcp_send"; using Fn = Fn_ikcp_send; };
    static ::System::Int32 ikcp_send(::System::IntPtr a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPNATIVE_IKCP_SEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPNATIVE_IKCP_SEND_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ikcp_setminrto = ::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_ikcp_setminrto { static constexpr ::std::uintptr_t rva = 0xB955C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ikcp_setminrto"; using Fn = Fn_ikcp_setminrto; };
    static ::System::Void ikcp_setminrto(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPNATIVE_IKCP_SETMINRTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPNATIVE_IKCP_SETMINRTO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ikcp_setmtu = ::System::Int32 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_ikcp_setmtu { static constexpr ::std::uintptr_t rva = 0xB955CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ikcp_setmtu"; using Fn = Fn_ikcp_setmtu; };
    static ::System::Int32 ikcp_setmtu(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPNATIVE_IKCP_SETMTU_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPNATIVE_IKCP_SETMTU_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ikcp_setoutput = ::System::Void (*)(::System::IntPtr, ::MiHoYo::SDK::KcpOutput*, const ::MethodInfo*);
    struct Hook_ikcp_setoutput { static constexpr ::std::uintptr_t rva = 0xB955D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ikcp_setoutput"; using Fn = Fn_ikcp_setoutput; };
    static ::System::Void ikcp_setoutput(::System::IntPtr a1, ::MiHoYo::SDK::KcpOutput* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPNATIVE_IKCP_SETOUTPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::MiHoYo::SDK::KcpOutput*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPNATIVE_IKCP_SETOUTPUT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ikcp_update = ::System::Void (*)(::System::IntPtr, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ikcp_update { static constexpr ::std::uintptr_t rva = 0xB955DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ikcp_update"; using Fn = Fn_ikcp_update; };
    static ::System::Void ikcp_update(::System::IntPtr a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPNATIVE_IKCP_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPNATIVE_IKCP_UPDATE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ikcp_waitsnd = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_ikcp_waitsnd { static constexpr ::std::uintptr_t rva = 0xB955E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ikcp_waitsnd"; using Fn = Fn_ikcp_waitsnd; };
    static ::System::Int32 ikcp_waitsnd(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPNATIVE_IKCP_WAITSND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPNATIVE_IKCP_WAITSND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ikcp_wndsize = ::System::Int32 (*)(::System::IntPtr, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ikcp_wndsize { static constexpr ::std::uintptr_t rva = 0xB955EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ikcp_wndsize"; using Fn = Fn_ikcp_wndsize; };
    static ::System::Int32 ikcp_wndsize(::System::IntPtr a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPNATIVE_IKCP_WNDSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPNATIVE_IKCP_WNDSIZE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KcpCheck = ::System::UInt32 (*)(::System::IntPtr, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KcpCheck { static constexpr ::std::uintptr_t rva = 0xB953B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KcpCheck"; using Fn = Fn_KcpCheck; };
    static ::System::UInt32 KcpCheck(::System::IntPtr a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPNATIVE_KCPCHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::IntPtr, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPNATIVE_KCPCHECK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KcpCreate = ::System::IntPtr (*)(::System::UInt32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_KcpCreate { static constexpr ::std::uintptr_t rva = 0xB952E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KcpCreate"; using Fn = Fn_KcpCreate; };
    static ::System::IntPtr KcpCreate(::System::UInt32 a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPNATIVE_KCPCREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::UInt32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPNATIVE_KCPCREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KcpFlush = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_KcpFlush { static constexpr ::std::uintptr_t rva = 0xB955F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KcpFlush"; using Fn = Fn_KcpFlush; };
    static ::System::Void KcpFlush(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPNATIVE_KCPFLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPNATIVE_KCPFLUSH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_KcpGetconv = ::System::UInt32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_KcpGetconv { static constexpr ::std::uintptr_t rva = 0xB955FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KcpGetconv"; using Fn = Fn_KcpGetconv; };
    static ::System::UInt32 KcpGetconv(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPNATIVE_KCPGETCONV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPNATIVE_KCPGETCONV_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KcpInput = ::System::Int32 (*)(::System::IntPtr, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_KcpInput { static constexpr ::std::uintptr_t rva = 0xB9541E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KcpInput"; using Fn = Fn_KcpInput; };
    static ::System::Int32 KcpInput(::System::IntPtr a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPNATIVE_KCPINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPNATIVE_KCPINPUT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KcpNodelay = ::System::Int32 (*)(::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_KcpNodelay { static constexpr ::std::uintptr_t rva = 0xB953040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KcpNodelay"; using Fn = Fn_KcpNodelay; };
    static ::System::Int32 KcpNodelay(::System::IntPtr a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPNATIVE_KCPNODELAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPNATIVE_KCPNODELAY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_KcpPeeksize = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_KcpPeeksize { static constexpr ::std::uintptr_t rva = 0xB954290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KcpPeeksize"; using Fn = Fn_KcpPeeksize; };
    static ::System::Int32 KcpPeeksize(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPNATIVE_KCPPEEKSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPNATIVE_KCPPEEKSIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KcpRecv = ::System::Int32 (*)(::System::IntPtr, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KcpRecv { static constexpr ::std::uintptr_t rva = 0xB954320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KcpRecv"; using Fn = Fn_KcpRecv; };
    static ::System::Int32 KcpRecv(::System::IntPtr a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPNATIVE_KCPRECV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPNATIVE_KCPRECV_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KcpRelease = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_KcpRelease { static constexpr ::std::uintptr_t rva = 0xB952DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KcpRelease"; using Fn = Fn_KcpRelease; };
    static ::System::Void KcpRelease(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPNATIVE_KCPRELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPNATIVE_KCPRELEASE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_KcpSend = ::System::Int32 (*)(::System::IntPtr, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KcpSend { static constexpr ::std::uintptr_t rva = 0xB9548D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KcpSend"; using Fn = Fn_KcpSend; };
    static ::System::Int32 KcpSend(::System::IntPtr a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPNATIVE_KCPSEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPNATIVE_KCPSEND_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KcpSetminrto = ::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_KcpSetminrto { static constexpr ::std::uintptr_t rva = 0xB956060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KcpSetminrto"; using Fn = Fn_KcpSetminrto; };
    static ::System::Void KcpSetminrto(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPNATIVE_KCPSETMINRTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPNATIVE_KCPSETMINRTO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KcpSetmtu = ::System::Int32 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_KcpSetmtu { static constexpr ::std::uintptr_t rva = 0xB9531A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KcpSetmtu"; using Fn = Fn_KcpSetmtu; };
    static ::System::Int32 KcpSetmtu(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPNATIVE_KCPSETMTU_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPNATIVE_KCPSETMTU_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KcpSetoutput = ::System::Void (*)(::System::IntPtr, ::MiHoYo::SDK::KcpOutput*, const ::MethodInfo*);
    struct Hook_KcpSetoutput { static constexpr ::std::uintptr_t rva = 0xB9546B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KcpSetoutput"; using Fn = Fn_KcpSetoutput; };
    static ::System::Void KcpSetoutput(::System::IntPtr a1, ::MiHoYo::SDK::KcpOutput* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPNATIVE_KCPSETOUTPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::MiHoYo::SDK::KcpOutput*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPNATIVE_KCPSETOUTPUT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KcpUpdate = ::System::Void (*)(::System::IntPtr, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KcpUpdate { static constexpr ::std::uintptr_t rva = 0xB953A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KcpUpdate"; using Fn = Fn_KcpUpdate; };
    static ::System::Void KcpUpdate(::System::IntPtr a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPNATIVE_KCPUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPNATIVE_KCPUPDATE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KcpWaitsnd = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_KcpWaitsnd { static constexpr ::std::uintptr_t rva = 0xB9560F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KcpWaitsnd"; using Fn = Fn_KcpWaitsnd; };
    static ::System::Int32 KcpWaitsnd(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPNATIVE_KCPWAITSND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPNATIVE_KCPWAITSND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KcpWndsize = ::System::Int32 (*)(::System::IntPtr, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_KcpWndsize { static constexpr ::std::uintptr_t rva = 0xB953100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KcpWndsize"; using Fn = Fn_KcpWndsize; };
    static ::System::Int32 KcpWndsize(::System::IntPtr a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPNATIVE_KCPWNDSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPNATIVE_KCPWNDSIZE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCPNative) == 0x10, "KCPNative size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
