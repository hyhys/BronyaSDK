#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MarblePVPMode.h"

#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD71E340)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS7_0_ENTERPVPLOBBY_B_0_OFFSET UNITYSDK_OFFSET(0xD722DD0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS7_0_ENTERPVPLOBBY_B_1_OFFSET UNITYSDK_OFFSET(0xD722ED0)

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct MarblePVPManagerBase__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79586u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x10u;
    static constexpr ::std::size_t kField_roomExtInfo = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_mode = 0x28u;
    static constexpr ::std::size_t kField_openUI = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD71E340u;
    static constexpr ::std::uintptr_t kRva_m_EnterPVPLobby_b_u_0 = 0xD722DD0u;
    static constexpr ::std::uintptr_t kRva_m_EnterPVPLobby_b_u_1 = 0xD722ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarblePVPManagerBase__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 79586u;
#pragma pack(push, 1)
class MarblePVPManagerBase__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_1; // 0x10
    ::PJMGBLIFDFP* roomExtInfo; // 0x18
    ::RPG::Client::ActivityMarble::MarblePVPManagerBase* u_u_4_u_this; // 0x20
    ::RPG::Client::ActivityMarble::MarblePVPMode mode; // 0x28
    ::System::Boolean openUI; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD71E340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnterPVPLobby_b_u_0 = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_EnterPVPLobby_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD722DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<EnterPVPLobby>b__0"; using Fn = Fn_m_EnterPVPLobby_b_u_0; };
    ::RPG::Client::Promises::IPromise* m_EnterPVPLobby_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS7_0_ENTERPVPLOBBY_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS7_0_ENTERPVPLOBBY_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_EnterPVPLobby_b_u_1 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnterPVPLobby_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD722ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<EnterPVPLobby>b__1"; using Fn = Fn_m_EnterPVPLobby_b_u_1; };
    ::RPG::Client::Promises::IPromise* m_EnterPVPLobby_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS7_0_ENTERPVPLOBBY_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMANAGERBASE_U_U_C_U_DISPLAYCLASS7_0_ENTERPVPLOBBY_B_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarblePVPManagerBase__u_u_c_u_DisplayClass7_0) == 0x30, "MarblePVPManagerBase__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(MarblePVPManagerBase__u_u_c_u_DisplayClass7_0, u_u_9_u_1) == 0x10, "MarblePVPManagerBase__u_u_c_u_DisplayClass7_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(MarblePVPManagerBase__u_u_c_u_DisplayClass7_0, roomExtInfo) == 0x18, "MarblePVPManagerBase__u_u_c_u_DisplayClass7_0.roomExtInfo offset mismatch");
static_assert(offsetof(MarblePVPManagerBase__u_u_c_u_DisplayClass7_0, u_u_4_u_this) == 0x20, "MarblePVPManagerBase__u_u_c_u_DisplayClass7_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MarblePVPManagerBase__u_u_c_u_DisplayClass7_0, mode) == 0x28, "MarblePVPManagerBase__u_u_c_u_DisplayClass7_0.mode offset mismatch");
static_assert(offsetof(MarblePVPManagerBase__u_u_c_u_DisplayClass7_0, openUI) == 0x2C, "MarblePVPManagerBase__u_u_c_u_DisplayClass7_0.openUI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityMarble
