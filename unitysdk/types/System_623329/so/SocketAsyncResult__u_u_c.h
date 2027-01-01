#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x21235390)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x212353C0)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_U_U_C_COMPLETE_B_27_0_OFFSET UNITYSDK_OFFSET(0x212353D0)

namespace System::Net::Sockets {
namespace offsets {
struct SocketAsyncResult__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2920u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x46CC0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_27_0 = 0x46CC8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21235390u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212353C0u;
    static constexpr ::std::uintptr_t kRva_m_Complete_b_u_27_0 = 0x212353D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SocketAsyncResult__u_u_c_TypeDefinitionIndex = 2920u;
#pragma pack(push, 1)
class SocketAsyncResult__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Net::Sockets::SocketAsyncResult__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::System::Net::Sockets::SocketAsyncResult__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(SocketAsyncResult__u_u_c_TypeDefinitionIndex, 0x46CC0u));
    }
    [[nodiscard]] static ::System::Threading::WaitCallback** StaticGet_u_u_9_u_27_0() noexcept {
        return reinterpret_cast<::System::Threading::WaitCallback**>(::Il2CppClass::GetStaticFieldFromIndex(SocketAsyncResult__u_u_c_TypeDefinitionIndex, 0x46CC8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21235390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212353C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Complete_b_u_27_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Complete_b_u_27_0 { static constexpr ::std::uintptr_t rva = 0x212353D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Complete>b__27_0"; using Fn = Fn_m_Complete_b_u_27_0; };
    ::System::Void m_Complete_b_u_27_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_U_U_C_COMPLETE_B_27_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_U_U_C_COMPLETE_B_27_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SocketAsyncResult__u_u_c) == 0x10, "SocketAsyncResult__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Sockets
