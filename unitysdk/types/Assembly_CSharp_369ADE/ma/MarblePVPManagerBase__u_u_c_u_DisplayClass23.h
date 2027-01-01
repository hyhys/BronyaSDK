#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD71F470)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS23_0_JOINLOBBY_B_0_OFFSET UNITYSDK_OFFSET(0xD721FE0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS23_0_JOINLOBBY_B_1_OFFSET UNITYSDK_OFFSET(0xD722270)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS23_0_JOINLOBBY_B_3_OFFSET UNITYSDK_OFFSET(0xD722450)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS23_0_JOINLOBBY_B_2_OFFSET UNITYSDK_OFFSET(0xD722550)

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct MarblePVPManagerBase__u_u_c_u_DisplayClass23_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79583u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_3 = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x28u;
    static constexpr ::std::size_t kField_roomID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD71F470u;
    static constexpr ::std::uintptr_t kRva_m_JoinLobby_b_u_0 = 0xD721FE0u;
    static constexpr ::std::uintptr_t kRva_m_JoinLobby_b_u_1 = 0xD722270u;
    static constexpr ::std::uintptr_t kRva_m_JoinLobby_b_u_3 = 0xD722450u;
    static constexpr ::std::uintptr_t kRva_m_JoinLobby_b_u_2 = 0xD722550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarblePVPManagerBase__u_u_c_u_DisplayClass23_0_TypeDefinitionIndex = 79583u;
#pragma pack(push, 1)
class MarblePVPManagerBase__u_u_c_u_DisplayClass23_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_3; // 0x10
    ::System::Action* u_u_9_u_2; // 0x18
    ::RPG::Client::ActivityMarble::MarblePVPManagerBase* u_u_4_u_this; // 0x20
    ::System::Action* u_u_9_u_1; // 0x28
    ::System::UInt64 roomID; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD71F470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_JoinLobby_b_u_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_JoinLobby_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD721FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<JoinLobby>b__0"; using Fn = Fn_m_JoinLobby_b_u_0; };
    ::System::Void m_JoinLobby_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS23_0_JOINLOBBY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS23_0_JOINLOBBY_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_JoinLobby_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_JoinLobby_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD722270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<JoinLobby>b__1"; using Fn = Fn_m_JoinLobby_b_u_1; };
    ::System::Void m_JoinLobby_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS23_0_JOINLOBBY_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS23_0_JOINLOBBY_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_JoinLobby_b_u_3 = ::System::Void (*)(void*, ::RPG::Client::BaseLobby*, const ::MethodInfo*);
    struct Hook_m_JoinLobby_b_u_3 { static constexpr ::std::uintptr_t rva = 0xD722450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<JoinLobby>b__3"; using Fn = Fn_m_JoinLobby_b_u_3; };
    ::System::Void m_JoinLobby_b_u_3(::RPG::Client::BaseLobby* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS23_0_JOINLOBBY_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseLobby*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS23_0_JOINLOBBY_B_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_JoinLobby_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_JoinLobby_b_u_2 { static constexpr ::std::uintptr_t rva = 0xD722550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<JoinLobby>b__2"; using Fn = Fn_m_JoinLobby_b_u_2; };
    ::System::Void m_JoinLobby_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS23_0_JOINLOBBY_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS23_0_JOINLOBBY_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarblePVPManagerBase__u_u_c_u_DisplayClass23_0) == 0x38, "MarblePVPManagerBase__u_u_c_u_DisplayClass23_0 size mismatch");
static_assert(offsetof(MarblePVPManagerBase__u_u_c_u_DisplayClass23_0, u_u_9_u_3) == 0x10, "MarblePVPManagerBase__u_u_c_u_DisplayClass23_0.u_u_9_u_3 offset mismatch");
static_assert(offsetof(MarblePVPManagerBase__u_u_c_u_DisplayClass23_0, u_u_9_u_2) == 0x18, "MarblePVPManagerBase__u_u_c_u_DisplayClass23_0.u_u_9_u_2 offset mismatch");
static_assert(offsetof(MarblePVPManagerBase__u_u_c_u_DisplayClass23_0, u_u_4_u_this) == 0x20, "MarblePVPManagerBase__u_u_c_u_DisplayClass23_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MarblePVPManagerBase__u_u_c_u_DisplayClass23_0, u_u_9_u_1) == 0x28, "MarblePVPManagerBase__u_u_c_u_DisplayClass23_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(MarblePVPManagerBase__u_u_c_u_DisplayClass23_0, roomID) == 0x30, "MarblePVPManagerBase__u_u_c_u_DisplayClass23_0.roomID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityMarble
