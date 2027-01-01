#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define KOHLMIBGFJM_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC4FCB70)
#define KOHLMIBGFJM_U_U_C_U_DISPLAYCLASS25_0_FINISHNODEASYNC_B_0_OFFSET UNITYSDK_OFFSET(0xC4FDF80)
#define KOHLMIBGFJM_U_U_C_U_DISPLAYCLASS25_0_FINISHNODEASYNC_B_2_OFFSET UNITYSDK_OFFSET(0xC4FE070)
#define KOHLMIBGFJM_U_U_C_U_DISPLAYCLASS25_0_FINISHNODEASYNC_B_1_OFFSET UNITYSDK_OFFSET(0xC4FE080)

namespace offsets {
struct KOHLMIBGFJM__u_u_c_u_DisplayClass25_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86071u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_finishBattle = 0x18u;
    static constexpr ::std::size_t kField_closeBattle = 0x20u;
    static constexpr ::std::size_t kField_settlement = 0x28u;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4FCB70u;
    static constexpr ::std::uintptr_t kRva_m_FinishNodeAsync_b_u_0 = 0xC4FDF80u;
    static constexpr ::std::uintptr_t kRva_m_FinishNodeAsync_b_u_2 = 0xC4FE070u;
    static constexpr ::std::uintptr_t kRva_m_FinishNodeAsync_b_u_1 = 0xC4FE080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOHLMIBGFJM__u_u_c_u_DisplayClass25_0_TypeDefinitionIndex = 86071u;
#pragma pack(push, 1)
class KOHLMIBGFJM__u_u_c_u_DisplayClass25_0 : public ::Il2CppObject {
public:
    ::KOHLMIBGFJM* u_u_4_u_this; // 0x10
    ::System::Action* finishBattle; // 0x18
    ::System::Action* closeBattle; // 0x20
    ::KLGHLPLDDCD* settlement; // 0x28
    ::Il2CppObject* u_u_9_u_2; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4FCB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOHLMIBGFJM_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOHLMIBGFJM_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FinishNodeAsync_b_u_0 = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_m_FinishNodeAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC4FDF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FinishNodeAsync>b__0"; using Fn = Fn_m_FinishNodeAsync_b_u_0; };
    ::Il2CppObject* m_FinishNodeAsync_b_u_0(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOHLMIBGFJM_U_U_C_U_DISPLAYCLASS25_0_FINISHNODEASYNC_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOHLMIBGFJM_U_U_C_U_DISPLAYCLASS25_0_FINISHNODEASYNC_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FinishNodeAsync_b_u_2 = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_FinishNodeAsync_b_u_2 { static constexpr ::std::uintptr_t rva = 0xC4FE070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FinishNodeAsync>b__2"; using Fn = Fn_m_FinishNodeAsync_b_u_2; };
    ::System::Void m_FinishNodeAsync_b_u_2(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOHLMIBGFJM_U_U_C_U_DISPLAYCLASS25_0_FINISHNODEASYNC_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOHLMIBGFJM_U_U_C_U_DISPLAYCLASS25_0_FINISHNODEASYNC_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FinishNodeAsync_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FinishNodeAsync_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC4FE080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FinishNodeAsync>b__1"; using Fn = Fn_m_FinishNodeAsync_b_u_1; };
    ::System::Void m_FinishNodeAsync_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOHLMIBGFJM_U_U_C_U_DISPLAYCLASS25_0_FINISHNODEASYNC_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOHLMIBGFJM_U_U_C_U_DISPLAYCLASS25_0_FINISHNODEASYNC_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOHLMIBGFJM__u_u_c_u_DisplayClass25_0) == 0x38, "KOHLMIBGFJM__u_u_c_u_DisplayClass25_0 size mismatch");
static_assert(offsetof(KOHLMIBGFJM__u_u_c_u_DisplayClass25_0, u_u_4_u_this) == 0x10, "KOHLMIBGFJM__u_u_c_u_DisplayClass25_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(KOHLMIBGFJM__u_u_c_u_DisplayClass25_0, finishBattle) == 0x18, "KOHLMIBGFJM__u_u_c_u_DisplayClass25_0.finishBattle offset mismatch");
static_assert(offsetof(KOHLMIBGFJM__u_u_c_u_DisplayClass25_0, closeBattle) == 0x20, "KOHLMIBGFJM__u_u_c_u_DisplayClass25_0.closeBattle offset mismatch");
static_assert(offsetof(KOHLMIBGFJM__u_u_c_u_DisplayClass25_0, settlement) == 0x28, "KOHLMIBGFJM__u_u_c_u_DisplayClass25_0.settlement offset mismatch");
static_assert(offsetof(KOHLMIBGFJM__u_u_c_u_DisplayClass25_0, u_u_9_u_2) == 0x30, "KOHLMIBGFJM__u_u_c_u_DisplayClass25_0.u_u_9_u_2 offset mismatch");
UNITYSDK_DIAG_POP
