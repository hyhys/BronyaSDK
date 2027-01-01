#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS47_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD720DF0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS47_0_TRANSFERANDJOINLOBBY_B_0_OFFSET UNITYSDK_OFFSET(0xD722580)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS47_0_TRANSFERANDJOINLOBBY_B_1_OFFSET UNITYSDK_OFFSET(0xD722940)

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct MarblePVPManagerBase__u_u_c_u_DisplayClass47_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79584u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_roomID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD720DF0u;
    static constexpr ::std::uintptr_t kRva_u_u_TransferAndJoinLobby_b_u_0 = 0xD722580u;
    static constexpr ::std::uintptr_t kRva_u_u_TransferAndJoinLobby_b_u_1 = 0xD722940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarblePVPManagerBase__u_u_c_u_DisplayClass47_0_TypeDefinitionIndex = 79584u;
#pragma pack(push, 1)
class MarblePVPManagerBase__u_u_c_u_DisplayClass47_0 : public ::Il2CppObject {
public:
    ::System::Action* u_u_9_u_1; // 0x10
    ::RPG::Client::ActivityMarble::MarblePVPManagerBase* u_u_4_u_this; // 0x18
    ::System::UInt64 roomID; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD720DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS47_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS47_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TransferAndJoinLobby_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_TransferAndJoinLobby_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD722580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TransferAndJoinLobby>b__0"; using Fn = Fn_u_u_TransferAndJoinLobby_b_u_0; };
    ::System::Void u_u_TransferAndJoinLobby_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS47_0_TRANSFERANDJOINLOBBY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS47_0_TRANSFERANDJOINLOBBY_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TransferAndJoinLobby_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_TransferAndJoinLobby_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD722940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TransferAndJoinLobby>b__1"; using Fn = Fn_u_u_TransferAndJoinLobby_b_u_1; };
    ::System::Void u_u_TransferAndJoinLobby_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS47_0_TRANSFERANDJOINLOBBY_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS47_0_TRANSFERANDJOINLOBBY_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarblePVPManagerBase__u_u_c_u_DisplayClass47_0) == 0x28, "MarblePVPManagerBase__u_u_c_u_DisplayClass47_0 size mismatch");
static_assert(offsetof(MarblePVPManagerBase__u_u_c_u_DisplayClass47_0, u_u_9_u_1) == 0x10, "MarblePVPManagerBase__u_u_c_u_DisplayClass47_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(MarblePVPManagerBase__u_u_c_u_DisplayClass47_0, u_u_4_u_this) == 0x18, "MarblePVPManagerBase__u_u_c_u_DisplayClass47_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MarblePVPManagerBase__u_u_c_u_DisplayClass47_0, roomID) == 0x20, "MarblePVPManagerBase__u_u_c_u_DisplayClass47_0.roomID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityMarble
