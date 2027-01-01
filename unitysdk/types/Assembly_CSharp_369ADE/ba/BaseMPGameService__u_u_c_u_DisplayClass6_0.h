#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xECE8540)
#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS6_0_REMINDPREPARE_B_0_OFFSET UNITYSDK_OFFSET(0xECEAD30)

namespace RPG::Client::Multiplayer {
namespace offsets {
struct BaseMPGameService__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84940u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_memberUID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECE8540u;
    static constexpr ::std::uintptr_t kRva_m_RemindPrepare_b_u_0 = 0xECEAD30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseMPGameService__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 84940u;
#pragma pack(push, 1)
class BaseMPGameService__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::System::UInt32 memberUID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECE8540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemindPrepare_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*);
    struct Hook_m_RemindPrepare_b_u_0 { static constexpr ::std::uintptr_t rva = 0xECEAD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RemindPrepare>b__0"; using Fn = Fn_m_RemindPrepare_b_u_0; };
    ::System::Boolean m_RemindPrepare_b_u_0(::RPG::Client::LobbyMemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS6_0_REMINDPREPARE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_U_U_C_U_DISPLAYCLASS6_0_REMINDPREPARE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseMPGameService__u_u_c_u_DisplayClass6_0) == 0x18, "BaseMPGameService__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(BaseMPGameService__u_u_c_u_DisplayClass6_0, memberUID) == 0x10, "BaseMPGameService__u_u_c_u_DisplayClass6_0.memberUID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Multiplayer
