#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xECE7E50)
#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS2_0_JOINLOBBY_B_0_OFFSET UNITYSDK_OFFSET(0xECEA7F0)
#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS2_0_JOINLOBBY_B_1_OFFSET UNITYSDK_OFFSET(0xECEA8A0)
#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS2_0_JOINLOBBY_B_4_OFFSET UNITYSDK_OFFSET(0xECEAB30)
#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS2_0_JOINLOBBY_B_2_OFFSET UNITYSDK_OFFSET(0xECEABE0)
#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS2_0_JOINLOBBY_B_3_OFFSET UNITYSDK_OFFSET(0xECEAC80)

namespace RPG::Client::Multiplayer {
namespace offsets {
struct BaseMPGameService__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84939u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_extInfo = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_u_u_9_u_4 = 0x20u;
    static constexpr ::std::size_t kField_lobbyID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECE7E50u;
    static constexpr ::std::uintptr_t kRva_m_JoinLobby_b_u_0 = 0xECEA7F0u;
    static constexpr ::std::uintptr_t kRva_m_JoinLobby_b_u_1 = 0xECEA8A0u;
    static constexpr ::std::uintptr_t kRva_m_JoinLobby_b_u_4 = 0xECEAB30u;
    static constexpr ::std::uintptr_t kRva_m_JoinLobby_b_u_2 = 0xECEABE0u;
    static constexpr ::std::uintptr_t kRva_m_JoinLobby_b_u_3 = 0xECEAC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseMPGameService__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 84939u;
#pragma pack(push, 1)
class BaseMPGameService__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::FMHEHLIFNGJ* extInfo; // 0x10
    ::RPG::Client::Multiplayer::BaseMPGameService* u_u_4_u_this; // 0x18
    ::Il2CppObject* u_u_9_u_4; // 0x20
    ::System::UInt64 lobbyID; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECE7E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_JoinLobby_b_u_0 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_JoinLobby_b_u_0 { static constexpr ::std::uintptr_t rva = 0xECEA7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<JoinLobby>b__0"; using Fn = Fn_m_JoinLobby_b_u_0; };
    ::Il2CppObject* m_JoinLobby_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS2_0_JOINLOBBY_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS2_0_JOINLOBBY_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_JoinLobby_b_u_1 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_JoinLobby_b_u_1 { static constexpr ::std::uintptr_t rva = 0xECEA8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<JoinLobby>b__1"; using Fn = Fn_m_JoinLobby_b_u_1; };
    ::Il2CppObject* m_JoinLobby_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS2_0_JOINLOBBY_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS2_0_JOINLOBBY_B_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_JoinLobby_b_u_4 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_JoinLobby_b_u_4 { static constexpr ::std::uintptr_t rva = 0xECEAB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<JoinLobby>b__4"; using Fn = Fn_m_JoinLobby_b_u_4; };
    ::Il2CppObject* m_JoinLobby_b_u_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS2_0_JOINLOBBY_B_4_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS2_0_JOINLOBBY_B_4_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_JoinLobby_b_u_2 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_JoinLobby_b_u_2 { static constexpr ::std::uintptr_t rva = 0xECEABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<JoinLobby>b__2"; using Fn = Fn_m_JoinLobby_b_u_2; };
    ::RPG::Client::Promises::IPromise* m_JoinLobby_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS2_0_JOINLOBBY_B_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS2_0_JOINLOBBY_B_2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_JoinLobby_b_u_3 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_JoinLobby_b_u_3 { static constexpr ::std::uintptr_t rva = 0xECEAC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<JoinLobby>b__3"; using Fn = Fn_m_JoinLobby_b_u_3; };
    ::Il2CppObject* m_JoinLobby_b_u_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS2_0_JOINLOBBY_B_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS2_0_JOINLOBBY_B_3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseMPGameService__u_u_c_u_DisplayClass2_0) == 0x30, "BaseMPGameService__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(BaseMPGameService__u_u_c_u_DisplayClass2_0, extInfo) == 0x10, "BaseMPGameService__u_u_c_u_DisplayClass2_0.extInfo offset mismatch");
static_assert(offsetof(BaseMPGameService__u_u_c_u_DisplayClass2_0, u_u_4_u_this) == 0x18, "BaseMPGameService__u_u_c_u_DisplayClass2_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BaseMPGameService__u_u_c_u_DisplayClass2_0, u_u_9_u_4) == 0x20, "BaseMPGameService__u_u_c_u_DisplayClass2_0.u_u_9_u_4 offset mismatch");
static_assert(offsetof(BaseMPGameService__u_u_c_u_DisplayClass2_0, lobbyID) == 0x28, "BaseMPGameService__u_u_c_u_DisplayClass2_0.lobbyID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Multiplayer
