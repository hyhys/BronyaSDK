#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEE40E90)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_U_DISPLAYCLASS37_0_HANDLEPARKLOCKEDFLOOR_B_0_OFFSET UNITYSDK_OFFSET(0xEE40EA0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_U_DISPLAYCLASS37_0_HANDLEPARKLOCKEDFLOOR_B_1_OFFSET UNITYSDK_OFFSET(0xEE41010)

namespace RPG::Client {
namespace offsets {
struct OnlinePlayRoomModule__u_u_c_u_DisplayClass37_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69531u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_content = 0x20u;
    static constexpr ::std::size_t kField_earlyAccessModule = 0x28u;
    static constexpr ::std::size_t kField_preMissionID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE40E90u;
    static constexpr ::std::uintptr_t kRva_u_u_HandleParkLockedFloor_b_u_0 = 0xEE40EA0u;
    static constexpr ::std::uintptr_t kRva_u_u_HandleParkLockedFloor_b_u_1 = 0xEE41010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OnlinePlayRoomModule__u_u_c_u_DisplayClass37_0_TypeDefinitionIndex = 69531u;
#pragma pack(push, 1)
class OnlinePlayRoomModule__u_u_c_u_DisplayClass37_0 : public ::Il2CppObject {
public:
    ::System::Action* u_u_9_u_1; // 0x10
    ::RPG::Client::OnlinePlayRoomModule* u_u_4_u_this; // 0x18
    ::RPG::Client::EarlyAccessContent* content; // 0x20
    ::RPG::Client::EarlyAccessModule* earlyAccessModule; // 0x28
    ::System::UInt32 preMissionID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE40E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_HandleParkLockedFloor_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_HandleParkLockedFloor_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEE40EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_HandleParkLockedFloor>b__0"; using Fn = Fn_u_u_HandleParkLockedFloor_b_u_0; };
    ::System::Void u_u_HandleParkLockedFloor_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_U_DISPLAYCLASS37_0_HANDLEPARKLOCKEDFLOOR_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_U_DISPLAYCLASS37_0_HANDLEPARKLOCKEDFLOOR_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_HandleParkLockedFloor_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_HandleParkLockedFloor_b_u_1 { static constexpr ::std::uintptr_t rva = 0xEE41010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_HandleParkLockedFloor>b__1"; using Fn = Fn_u_u_HandleParkLockedFloor_b_u_1; };
    ::System::Void u_u_HandleParkLockedFloor_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_U_DISPLAYCLASS37_0_HANDLEPARKLOCKEDFLOOR_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_U_DISPLAYCLASS37_0_HANDLEPARKLOCKEDFLOOR_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OnlinePlayRoomModule__u_u_c_u_DisplayClass37_0) == 0x38, "OnlinePlayRoomModule__u_u_c_u_DisplayClass37_0 size mismatch");
static_assert(offsetof(OnlinePlayRoomModule__u_u_c_u_DisplayClass37_0, u_u_9_u_1) == 0x10, "OnlinePlayRoomModule__u_u_c_u_DisplayClass37_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(OnlinePlayRoomModule__u_u_c_u_DisplayClass37_0, u_u_4_u_this) == 0x18, "OnlinePlayRoomModule__u_u_c_u_DisplayClass37_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(OnlinePlayRoomModule__u_u_c_u_DisplayClass37_0, content) == 0x20, "OnlinePlayRoomModule__u_u_c_u_DisplayClass37_0.content offset mismatch");
static_assert(offsetof(OnlinePlayRoomModule__u_u_c_u_DisplayClass37_0, earlyAccessModule) == 0x28, "OnlinePlayRoomModule__u_u_c_u_DisplayClass37_0.earlyAccessModule offset mismatch");
static_assert(offsetof(OnlinePlayRoomModule__u_u_c_u_DisplayClass37_0, preMissionID) == 0x30, "OnlinePlayRoomModule__u_u_c_u_DisplayClass37_0.preMissionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
