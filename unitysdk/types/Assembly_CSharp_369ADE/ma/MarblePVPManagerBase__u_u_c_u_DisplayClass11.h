#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD71E940)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS11_0_EXITPVPLOBBYPROMISE_B_0_OFFSET UNITYSDK_OFFSET(0xD721DF0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS11_0_EXITPVPLOBBYPROMISE_B_1_OFFSET UNITYSDK_OFFSET(0xD721F80)

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct MarblePVPManagerBase__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79581u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x10u;
    static constexpr ::std::size_t kField_promise = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD71E940u;
    static constexpr ::std::uintptr_t kRva_m_ExitPVPLobbyPromise_b_u_0 = 0xD721DF0u;
    static constexpr ::std::uintptr_t kRva_m_ExitPVPLobbyPromise_b_u_1 = 0xD721F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarblePVPManagerBase__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 79581u;
#pragma pack(push, 1)
class MarblePVPManagerBase__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::System::Action* u_u_9_u_1; // 0x10
    ::RPG::Client::Promises::Promise* promise; // 0x18
    ::RPG::Client::ActivityMarble::MarblePVPManagerBase* u_u_4_u_this; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD71E940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExitPVPLobbyPromise_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ExitPVPLobbyPromise_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD721DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ExitPVPLobbyPromise>b__0"; using Fn = Fn_m_ExitPVPLobbyPromise_b_u_0; };
    ::System::Void m_ExitPVPLobbyPromise_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS11_0_EXITPVPLOBBYPROMISE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS11_0_EXITPVPLOBBYPROMISE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExitPVPLobbyPromise_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ExitPVPLobbyPromise_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD721F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ExitPVPLobbyPromise>b__1"; using Fn = Fn_m_ExitPVPLobbyPromise_b_u_1; };
    ::System::Void m_ExitPVPLobbyPromise_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS11_0_EXITPVPLOBBYPROMISE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS11_0_EXITPVPLOBBYPROMISE_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarblePVPManagerBase__u_u_c_u_DisplayClass11_0) == 0x28, "MarblePVPManagerBase__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(MarblePVPManagerBase__u_u_c_u_DisplayClass11_0, u_u_9_u_1) == 0x10, "MarblePVPManagerBase__u_u_c_u_DisplayClass11_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(MarblePVPManagerBase__u_u_c_u_DisplayClass11_0, promise) == 0x18, "MarblePVPManagerBase__u_u_c_u_DisplayClass11_0.promise offset mismatch");
static_assert(offsetof(MarblePVPManagerBase__u_u_c_u_DisplayClass11_0, u_u_4_u_this) == 0x20, "MarblePVPManagerBase__u_u_c_u_DisplayClass11_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityMarble
