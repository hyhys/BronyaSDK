#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xECE77A0)
#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS1_0_CREATELOBBY_B_0_OFFSET UNITYSDK_OFFSET(0xECEA270)
#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS1_0_CREATELOBBY_B_1_OFFSET UNITYSDK_OFFSET(0xECEA330)
#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS1_0_CREATELOBBY_B_4_OFFSET UNITYSDK_OFFSET(0xECEA5D0)
#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS1_0_CREATELOBBY_B_2_OFFSET UNITYSDK_OFFSET(0xECEA690)
#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS1_0_CREATELOBBY_B_3_OFFSET UNITYSDK_OFFSET(0xECEA730)

namespace RPG::Client::Multiplayer {
namespace offsets {
struct BaseMPGameService__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84938u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_4 = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_roomExtInfo = 0x20u;
    static constexpr ::std::size_t kField_extInfo = 0x28u;
    static constexpr ::std::size_t kField_createParam = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECE77A0u;
    static constexpr ::std::uintptr_t kRva_m_CreateLobby_b_u_0 = 0xECEA270u;
    static constexpr ::std::uintptr_t kRva_m_CreateLobby_b_u_1 = 0xECEA330u;
    static constexpr ::std::uintptr_t kRva_m_CreateLobby_b_u_4 = 0xECEA5D0u;
    static constexpr ::std::uintptr_t kRva_m_CreateLobby_b_u_2 = 0xECEA690u;
    static constexpr ::std::uintptr_t kRva_m_CreateLobby_b_u_3 = 0xECEA730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseMPGameService__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 84938u;
#pragma pack(push, 1)
class BaseMPGameService__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_4; // 0x10
    ::RPG::Client::Multiplayer::BaseMPGameService* u_u_4_u_this; // 0x18
    ::PJMGBLIFDFP* roomExtInfo; // 0x20
    ::FMHEHLIFNGJ* extInfo; // 0x28
    ::System::UInt32 createParam; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECE77A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateLobby_b_u_0 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateLobby_b_u_0 { static constexpr ::std::uintptr_t rva = 0xECEA270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateLobby>b__0"; using Fn = Fn_m_CreateLobby_b_u_0; };
    ::Il2CppObject* m_CreateLobby_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS1_0_CREATELOBBY_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS1_0_CREATELOBBY_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateLobby_b_u_1 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateLobby_b_u_1 { static constexpr ::std::uintptr_t rva = 0xECEA330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateLobby>b__1"; using Fn = Fn_m_CreateLobby_b_u_1; };
    ::Il2CppObject* m_CreateLobby_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS1_0_CREATELOBBY_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS1_0_CREATELOBBY_B_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateLobby_b_u_4 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateLobby_b_u_4 { static constexpr ::std::uintptr_t rva = 0xECEA5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateLobby>b__4"; using Fn = Fn_m_CreateLobby_b_u_4; };
    ::Il2CppObject* m_CreateLobby_b_u_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS1_0_CREATELOBBY_B_4_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS1_0_CREATELOBBY_B_4_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateLobby_b_u_2 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateLobby_b_u_2 { static constexpr ::std::uintptr_t rva = 0xECEA690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateLobby>b__2"; using Fn = Fn_m_CreateLobby_b_u_2; };
    ::RPG::Client::Promises::IPromise* m_CreateLobby_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS1_0_CREATELOBBY_B_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS1_0_CREATELOBBY_B_2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateLobby_b_u_3 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateLobby_b_u_3 { static constexpr ::std::uintptr_t rva = 0xECEA730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateLobby>b__3"; using Fn = Fn_m_CreateLobby_b_u_3; };
    ::Il2CppObject* m_CreateLobby_b_u_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS1_0_CREATELOBBY_B_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS1_0_CREATELOBBY_B_3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseMPGameService__u_u_c_u_DisplayClass1_0) == 0x38, "BaseMPGameService__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(BaseMPGameService__u_u_c_u_DisplayClass1_0, u_u_9_u_4) == 0x10, "BaseMPGameService__u_u_c_u_DisplayClass1_0.u_u_9_u_4 offset mismatch");
static_assert(offsetof(BaseMPGameService__u_u_c_u_DisplayClass1_0, u_u_4_u_this) == 0x18, "BaseMPGameService__u_u_c_u_DisplayClass1_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BaseMPGameService__u_u_c_u_DisplayClass1_0, roomExtInfo) == 0x20, "BaseMPGameService__u_u_c_u_DisplayClass1_0.roomExtInfo offset mismatch");
static_assert(offsetof(BaseMPGameService__u_u_c_u_DisplayClass1_0, extInfo) == 0x28, "BaseMPGameService__u_u_c_u_DisplayClass1_0.extInfo offset mismatch");
static_assert(offsetof(BaseMPGameService__u_u_c_u_DisplayClass1_0, createParam) == 0x30, "BaseMPGameService__u_u_c_u_DisplayClass1_0.createParam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Multiplayer
