#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UI3DGAME_CHIMERABATTLENPCVIEW_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF7C1890)
#define RPG_CLIENT_UI3DGAME_CHIMERABATTLENPCVIEW_U_U_C_U_DISPLAYCLASS0_0_LEAVE_B_0_OFFSET UNITYSDK_OFFSET(0xF7C1DB0)

namespace RPG::Client::UI3DGame {
namespace offsets {
struct ChimeraBattleNPCView__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79347u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_evtHandler = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7C1890u;
    static constexpr ::std::uintptr_t kRva_m_Leave_b_u_0 = 0xF7C1DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraBattleNPCView__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 79347u;
#pragma pack(push, 1)
class ChimeraBattleNPCView__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::RPG::Client::UI3DGame::ChimeraBattleNPCView* u_u_4_u_this; // 0x10
    ::RPG::Client::RPGAnimationEvent* evtHandler; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7C1890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_CHIMERABATTLENPCVIEW_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_CHIMERABATTLENPCVIEW_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Leave_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Leave_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF7C1DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Leave>b__0"; using Fn = Fn_m_Leave_b_u_0; };
    ::System::Void m_Leave_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_CHIMERABATTLENPCVIEW_U_U_C_U_DISPLAYCLASS0_0_LEAVE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_CHIMERABATTLENPCVIEW_U_U_C_U_DISPLAYCLASS0_0_LEAVE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraBattleNPCView__u_u_c_u_DisplayClass0_0) == 0x20, "ChimeraBattleNPCView__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(ChimeraBattleNPCView__u_u_c_u_DisplayClass0_0, u_u_4_u_this) == 0x10, "ChimeraBattleNPCView__u_u_c_u_DisplayClass0_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ChimeraBattleNPCView__u_u_c_u_DisplayClass0_0, evtHandler) == 0x18, "ChimeraBattleNPCView__u_u_c_u_DisplayClass0_0.evtHandler offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::UI3DGame
