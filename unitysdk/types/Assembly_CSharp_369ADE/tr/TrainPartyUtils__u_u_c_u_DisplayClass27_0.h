#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINPARTYUTILS_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF76AEB0)
#define RPG_CLIENT_TRAINPARTYUTILS_U_U_C_U_DISPLAYCLASS27_0_TRANSFERTOPLAYERROOM_B_0_OFFSET UNITYSDK_OFFSET(0xF76B8E0)
#define RPG_CLIENT_TRAINPARTYUTILS_U_U_C_U_DISPLAYCLASS27_0_TRANSFERTOPLAYERROOM_B_1_OFFSET UNITYSDK_OFFSET(0xF76BBA0)

namespace RPG::Client {
namespace offsets {
struct TrainPartyUtils__u_u_c_u_DisplayClass27_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71321u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x10u;
    static constexpr ::std::size_t kField_subAreaID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF76AEB0u;
    static constexpr ::std::uintptr_t kRva_m_TransferToPlayerRoom_b_u_0 = 0xF76B8E0u;
    static constexpr ::std::uintptr_t kRva_m_TransferToPlayerRoom_b_u_1 = 0xF76BBA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyUtils__u_u_c_u_DisplayClass27_0_TypeDefinitionIndex = 71321u;
#pragma pack(push, 1)
class TrainPartyUtils__u_u_c_u_DisplayClass27_0 : public ::Il2CppObject {
public:
    ::System::Action* u_u_9_u_1; // 0x10
    ::System::UInt32 subAreaID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF76AEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYUTILS_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYUTILS_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TransferToPlayerRoom_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TransferToPlayerRoom_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF76B8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TransferToPlayerRoom>b__0"; using Fn = Fn_m_TransferToPlayerRoom_b_u_0; };
    ::System::Void m_TransferToPlayerRoom_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYUTILS_U_U_C_U_DISPLAYCLASS27_0_TRANSFERTOPLAYERROOM_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYUTILS_U_U_C_U_DISPLAYCLASS27_0_TRANSFERTOPLAYERROOM_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TransferToPlayerRoom_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TransferToPlayerRoom_b_u_1 { static constexpr ::std::uintptr_t rva = 0xF76BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TransferToPlayerRoom>b__1"; using Fn = Fn_m_TransferToPlayerRoom_b_u_1; };
    ::System::Void m_TransferToPlayerRoom_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYUTILS_U_U_C_U_DISPLAYCLASS27_0_TRANSFERTOPLAYERROOM_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYUTILS_U_U_C_U_DISPLAYCLASS27_0_TRANSFERTOPLAYERROOM_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyUtils__u_u_c_u_DisplayClass27_0) == 0x20, "TrainPartyUtils__u_u_c_u_DisplayClass27_0 size mismatch");
static_assert(offsetof(TrainPartyUtils__u_u_c_u_DisplayClass27_0, u_u_9_u_1) == 0x10, "TrainPartyUtils__u_u_c_u_DisplayClass27_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(TrainPartyUtils__u_u_c_u_DisplayClass27_0, subAreaID) == 0x18, "TrainPartyUtils__u_u_c_u_DisplayClass27_0.subAreaID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
