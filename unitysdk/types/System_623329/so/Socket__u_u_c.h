#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x212329D0)
#define SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x21232A00)
#define SYSTEM_NET_SOCKETS_SOCKET_U_U_C_BEGINSEND_B_241_0_OFFSET UNITYSDK_OFFSET(0x21232A10)
#define SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_0_OFFSET UNITYSDK_OFFSET(0x21232B00)
#define SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_1_OFFSET UNITYSDK_OFFSET(0x21232EB0)
#define SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_2_OFFSET UNITYSDK_OFFSET(0x21232FA0)
#define SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_3_OFFSET UNITYSDK_OFFSET(0x21233200)
#define SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_4_OFFSET UNITYSDK_OFFSET(0x21233490)
#define SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_5_OFFSET UNITYSDK_OFFSET(0x21233B80)
#define SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_6_OFFSET UNITYSDK_OFFSET(0x21233E10)
#define SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_7_OFFSET UNITYSDK_OFFSET(0x21233ED0)
#define SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_8_OFFSET UNITYSDK_OFFSET(0x212341B0)
#define SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_9_OFFSET UNITYSDK_OFFSET(0x21234350)
#define SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_10_OFFSET UNITYSDK_OFFSET(0x21234470)
#define SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_11_OFFSET UNITYSDK_OFFSET(0x21234720)
#define SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_12_OFFSET UNITYSDK_OFFSET(0x212348E0)
#define SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_13_OFFSET UNITYSDK_OFFSET(0x21234BC0)
#define SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_14_OFFSET UNITYSDK_OFFSET(0x21234CE0)

namespace System::Net::Sockets {
namespace offsets {
struct Socket__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2904u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_241_0 = 0x469A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x469A8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x212329D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21232A00u;
    static constexpr ::std::uintptr_t kRva_m_BeginSend_b_u_241_0 = 0x21232A10u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_309_0 = 0x21232B00u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_309_1 = 0x21232EB0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_309_2 = 0x21232FA0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_309_3 = 0x21233200u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_309_4 = 0x21233490u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_309_5 = 0x21233B80u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_309_6 = 0x21233E10u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_309_7 = 0x21233ED0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_309_8 = 0x212341B0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_309_9 = 0x21234350u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_309_10 = 0x21234470u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_309_11 = 0x21234720u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_309_12 = 0x212348E0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_309_13 = 0x21234BC0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_309_14 = 0x21234CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Socket__u_u_c_TypeDefinitionIndex = 2904u;
#pragma pack(push, 1)
class Socket__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::IOAsyncCallback** StaticGet_u_u_9_u_241_0() noexcept {
        return reinterpret_cast<::System::IOAsyncCallback**>(::Il2CppClass::GetStaticFieldFromIndex(Socket__u_u_c_TypeDefinitionIndex, 0x469A0u));
    }
    [[nodiscard]] static ::System::Net::Sockets::Socket__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::System::Net::Sockets::Socket__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(Socket__u_u_c_TypeDefinitionIndex, 0x469A8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x212329D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21232A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BeginSend_b_u_241_0 = ::System::Void (*)(void*, ::System::IOAsyncResult*, const ::MethodInfo*);
    struct Hook_m_BeginSend_b_u_241_0 { static constexpr ::std::uintptr_t rva = 0x21232A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BeginSend>b__241_0"; using Fn = Fn_m_BeginSend_b_u_241_0; };
    ::System::Void m_BeginSend_b_u_241_0(::System::IOAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_U_U_C_BEGINSEND_B_241_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IOAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_U_U_C_BEGINSEND_B_241_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_309_0 = ::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_309_0 { static constexpr ::std::uintptr_t rva = 0x21232B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__309_0"; using Fn = Fn_u_u_cctor_b_u_309_0; };
    ::System::Void u_u_cctor_b_u_309_0(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_309_1 = ::System::Void (*)(void*, ::System::IOAsyncResult*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_309_1 { static constexpr ::std::uintptr_t rva = 0x21232EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__309_1"; using Fn = Fn_u_u_cctor_b_u_309_1; };
    ::System::Void u_u_cctor_b_u_309_1(::System::IOAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IOAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_309_2 = ::System::Void (*)(void*, ::System::IOAsyncResult*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_309_2 { static constexpr ::std::uintptr_t rva = 0x21232FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__309_2"; using Fn = Fn_u_u_cctor_b_u_309_2; };
    ::System::Void u_u_cctor_b_u_309_2(::System::IOAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IOAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_309_3 = ::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_309_3 { static constexpr ::std::uintptr_t rva = 0x21233200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__309_3"; using Fn = Fn_u_u_cctor_b_u_309_3; };
    ::System::Void u_u_cctor_b_u_309_3(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_309_4 = ::System::Void (*)(void*, ::System::IOAsyncResult*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_309_4 { static constexpr ::std::uintptr_t rva = 0x21233490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__309_4"; using Fn = Fn_u_u_cctor_b_u_309_4; };
    ::System::Void u_u_cctor_b_u_309_4(::System::IOAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IOAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_309_5 = ::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_309_5 { static constexpr ::std::uintptr_t rva = 0x21233B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__309_5"; using Fn = Fn_u_u_cctor_b_u_309_5; };
    ::System::Void u_u_cctor_b_u_309_5(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_5_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_309_6 = ::System::Void (*)(void*, ::System::IOAsyncResult*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_309_6 { static constexpr ::std::uintptr_t rva = 0x21233E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__309_6"; using Fn = Fn_u_u_cctor_b_u_309_6; };
    ::System::Void u_u_cctor_b_u_309_6(::System::IOAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_6_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IOAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_6_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_309_7 = ::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_309_7 { static constexpr ::std::uintptr_t rva = 0x21233ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__309_7"; using Fn = Fn_u_u_cctor_b_u_309_7; };
    ::System::Void u_u_cctor_b_u_309_7(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_7_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_7_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_309_8 = ::System::Void (*)(void*, ::System::IOAsyncResult*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_309_8 { static constexpr ::std::uintptr_t rva = 0x212341B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__309_8"; using Fn = Fn_u_u_cctor_b_u_309_8; };
    ::System::Void u_u_cctor_b_u_309_8(::System::IOAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_8_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IOAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_8_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_309_9 = ::System::Void (*)(void*, ::System::IOAsyncResult*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_309_9 { static constexpr ::std::uintptr_t rva = 0x21234350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__309_9"; using Fn = Fn_u_u_cctor_b_u_309_9; };
    ::System::Void u_u_cctor_b_u_309_9(::System::IOAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_9_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IOAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_9_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_309_10 = ::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_309_10 { static constexpr ::std::uintptr_t rva = 0x21234470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__309_10"; using Fn = Fn_u_u_cctor_b_u_309_10; };
    ::System::Void u_u_cctor_b_u_309_10(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_10_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_10_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_309_11 = ::System::Void (*)(void*, ::System::IOAsyncResult*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_309_11 { static constexpr ::std::uintptr_t rva = 0x21234720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__309_11"; using Fn = Fn_u_u_cctor_b_u_309_11; };
    ::System::Void u_u_cctor_b_u_309_11(::System::IOAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_11_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IOAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_11_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_309_12 = ::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_309_12 { static constexpr ::std::uintptr_t rva = 0x212348E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__309_12"; using Fn = Fn_u_u_cctor_b_u_309_12; };
    ::System::Void u_u_cctor_b_u_309_12(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_12_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_12_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_309_13 = ::System::Void (*)(void*, ::System::IOAsyncResult*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_309_13 { static constexpr ::std::uintptr_t rva = 0x21234BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__309_13"; using Fn = Fn_u_u_cctor_b_u_309_13; };
    ::System::Void u_u_cctor_b_u_309_13(::System::IOAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_13_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IOAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_13_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_309_14 = ::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_309_14 { static constexpr ::std::uintptr_t rva = 0x21234CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__309_14"; using Fn = Fn_u_u_cctor_b_u_309_14; };
    ::System::Void u_u_cctor_b_u_309_14(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_14_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_U_U_C_CCTOR_B_309_14_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Socket__u_u_c) == 0x10, "Socket__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Sockets
