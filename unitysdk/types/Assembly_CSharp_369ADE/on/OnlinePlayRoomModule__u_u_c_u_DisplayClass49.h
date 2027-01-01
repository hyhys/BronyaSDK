#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_U_DISPLAYCLASS49_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEE410D0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_U_DISPLAYCLASS49_0_ENTERONLINEPLAYROOM_B_0_OFFSET UNITYSDK_OFFSET(0xEE410E0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_U_DISPLAYCLASS49_0_ENTERONLINEPLAYROOM_B_1_OFFSET UNITYSDK_OFFSET(0xEE41570)

namespace RPG::Client {
namespace offsets {
struct OnlinePlayRoomModule__u_u_c_u_DisplayClass49_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69533u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_doTransferAction = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_reason = 0x20u;
    static constexpr ::std::size_t kField_entryId = 0x24u;
    static constexpr ::std::size_t kField_mappingInfoId = 0x28u;
    static constexpr ::std::size_t kField_targetUid = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE410D0u;
    static constexpr ::std::uintptr_t kRva_m_EnterOnlinePlayRoom_b_u_0 = 0xEE410E0u;
    static constexpr ::std::uintptr_t kRva_m_EnterOnlinePlayRoom_b_u_1 = 0xEE41570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OnlinePlayRoomModule__u_u_c_u_DisplayClass49_0_TypeDefinitionIndex = 69533u;
#pragma pack(push, 1)
class OnlinePlayRoomModule__u_u_c_u_DisplayClass49_0 : public ::Il2CppObject {
public:
    ::System::Action* doTransferAction; // 0x10
    ::RPG::Client::OnlinePlayRoomModule* u_u_4_u_this; // 0x18
    ::System::UInt32 reason; // 0x20
    ::System::UInt32 entryId; // 0x24
    ::System::UInt32 mappingInfoId; // 0x28
    ::System::UInt32 targetUid; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE410D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_U_DISPLAYCLASS49_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_U_DISPLAYCLASS49_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnterOnlinePlayRoom_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnterOnlinePlayRoom_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEE410E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<EnterOnlinePlayRoom>b__0"; using Fn = Fn_m_EnterOnlinePlayRoom_b_u_0; };
    ::System::Void m_EnterOnlinePlayRoom_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_U_DISPLAYCLASS49_0_ENTERONLINEPLAYROOM_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_U_DISPLAYCLASS49_0_ENTERONLINEPLAYROOM_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnterOnlinePlayRoom_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnterOnlinePlayRoom_b_u_1 { static constexpr ::std::uintptr_t rva = 0xEE41570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<EnterOnlinePlayRoom>b__1"; using Fn = Fn_m_EnterOnlinePlayRoom_b_u_1; };
    ::System::Void m_EnterOnlinePlayRoom_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_U_DISPLAYCLASS49_0_ENTERONLINEPLAYROOM_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_U_DISPLAYCLASS49_0_ENTERONLINEPLAYROOM_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OnlinePlayRoomModule__u_u_c_u_DisplayClass49_0) == 0x30, "OnlinePlayRoomModule__u_u_c_u_DisplayClass49_0 size mismatch");
static_assert(offsetof(OnlinePlayRoomModule__u_u_c_u_DisplayClass49_0, doTransferAction) == 0x10, "OnlinePlayRoomModule__u_u_c_u_DisplayClass49_0.doTransferAction offset mismatch");
static_assert(offsetof(OnlinePlayRoomModule__u_u_c_u_DisplayClass49_0, u_u_4_u_this) == 0x18, "OnlinePlayRoomModule__u_u_c_u_DisplayClass49_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(OnlinePlayRoomModule__u_u_c_u_DisplayClass49_0, reason) == 0x20, "OnlinePlayRoomModule__u_u_c_u_DisplayClass49_0.reason offset mismatch");
static_assert(offsetof(OnlinePlayRoomModule__u_u_c_u_DisplayClass49_0, entryId) == 0x24, "OnlinePlayRoomModule__u_u_c_u_DisplayClass49_0.entryId offset mismatch");
static_assert(offsetof(OnlinePlayRoomModule__u_u_c_u_DisplayClass49_0, mappingInfoId) == 0x28, "OnlinePlayRoomModule__u_u_c_u_DisplayClass49_0.mappingInfoId offset mismatch");
static_assert(offsetof(OnlinePlayRoomModule__u_u_c_u_DisplayClass49_0, targetUid) == 0x2C, "OnlinePlayRoomModule__u_u_c_u_DisplayClass49_0.targetUid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
