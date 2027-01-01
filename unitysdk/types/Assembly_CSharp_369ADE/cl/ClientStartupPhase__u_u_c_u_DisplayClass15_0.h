#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CLIENTSTARTUPPHASE_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDE18880)
#define RPG_CLIENT_CLIENTSTARTUPPHASE_U_U_C_U_DISPLAYCLASS15_0_FETCHGLOBALDISPATCHINFO_B_1_OFFSET UNITYSDK_OFFSET(0xDE18930)

namespace RPG::Client {
namespace offsets {
struct ClientStartupPhase__u_u_c_u_DisplayClass15_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63686u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_resolve = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE18880u;
    static constexpr ::std::uintptr_t kRva_u_u_FetchGlobalDispatchInfo_b_u_1 = 0xDE18930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClientStartupPhase__u_u_c_u_DisplayClass15_0_TypeDefinitionIndex = 63686u;
#pragma pack(push, 1)
class ClientStartupPhase__u_u_c_u_DisplayClass15_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* resolve; // 0x10
    ::RPG::Client::ClientStartupPhase* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE18880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTSTARTUPPHASE_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTSTARTUPPHASE_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_FetchGlobalDispatchInfo_b_u_1 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_FetchGlobalDispatchInfo_b_u_1 { static constexpr ::std::uintptr_t rva = 0xDE18930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FetchGlobalDispatchInfo>b__1"; using Fn = Fn_u_u_FetchGlobalDispatchInfo_b_u_1; };
    ::System::Void u_u_FetchGlobalDispatchInfo_b_u_1(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTSTARTUPPHASE_U_U_C_U_DISPLAYCLASS15_0_FETCHGLOBALDISPATCHINFO_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTSTARTUPPHASE_U_U_C_U_DISPLAYCLASS15_0_FETCHGLOBALDISPATCHINFO_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClientStartupPhase__u_u_c_u_DisplayClass15_0) == 0x20, "ClientStartupPhase__u_u_c_u_DisplayClass15_0 size mismatch");
static_assert(offsetof(ClientStartupPhase__u_u_c_u_DisplayClass15_0, resolve) == 0x10, "ClientStartupPhase__u_u_c_u_DisplayClass15_0.resolve offset mismatch");
static_assert(offsetof(ClientStartupPhase__u_u_c_u_DisplayClass15_0, u_u_4_u_this) == 0x18, "ClientStartupPhase__u_u_c_u_DisplayClass15_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
