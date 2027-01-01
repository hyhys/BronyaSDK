#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BMDAMDMLEJD_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCAFA390)
#define BMDAMDMLEJD_U_U_C_U_DISPLAYCLASS4_0_FINISHNODEASYNC_G_CLOSEBATTLEONCE_0_OFFSET UNITYSDK_OFFSET(0xCAFA3A0)

namespace offsets {
struct BMDAMDMLEJD__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86044u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_finishBattle = 0x10u;
    static constexpr ::std::size_t kField_battleClosed = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAFA390u;
    static constexpr ::std::uintptr_t kRva_m_FinishNodeAsync_g_u_CloseBattleOnce_0 = 0xCAFA3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMDAMDMLEJD__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 86044u;
#pragma pack(push, 1)
class BMDAMDMLEJD__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::System::Action* finishBattle; // 0x10
    ::System::Boolean battleClosed; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAFA390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDAMDMLEJD_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDAMDMLEJD_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FinishNodeAsync_g_u_CloseBattleOnce_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FinishNodeAsync_g_u_CloseBattleOnce_0 { static constexpr ::std::uintptr_t rva = 0xCAFA3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FinishNodeAsync>g__CloseBattleOnce|0"; using Fn = Fn_m_FinishNodeAsync_g_u_CloseBattleOnce_0; };
    ::System::Void m_FinishNodeAsync_g_u_CloseBattleOnce_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDAMDMLEJD_U_U_C_U_DISPLAYCLASS4_0_FINISHNODEASYNC_G_CLOSEBATTLEONCE_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDAMDMLEJD_U_U_C_U_DISPLAYCLASS4_0_FINISHNODEASYNC_G_CLOSEBATTLEONCE_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMDAMDMLEJD__u_u_c_u_DisplayClass4_0) == 0x20, "BMDAMDMLEJD__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(BMDAMDMLEJD__u_u_c_u_DisplayClass4_0, finishBattle) == 0x10, "BMDAMDMLEJD__u_u_c_u_DisplayClass4_0.finishBattle offset mismatch");
static_assert(offsetof(BMDAMDMLEJD__u_u_c_u_DisplayClass4_0, battleClosed) == 0x18, "BMDAMDMLEJD__u_u_c_u_DisplayClass4_0.battleClosed offset mismatch");
UNITYSDK_DIAG_POP
