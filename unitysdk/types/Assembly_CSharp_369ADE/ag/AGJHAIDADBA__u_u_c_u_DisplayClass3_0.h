#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fk/FKDIDBGBGMF.h"

#define AGJHAIDADBA_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF56B3B0)
#define AGJHAIDADBA_U_U_C_U_DISPLAYCLASS3_0_MAINASYNC_B_0_OFFSET UNITYSDK_OFFSET(0xF56B3C0)

namespace offsets {
struct AGJHAIDADBA__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50830u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_startNode = 0x10u;
    static constexpr ::std::size_t kField_container = 0x20u;
    static constexpr ::std::size_t kField_goalNode = 0x28u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x38u;
    static constexpr ::std::size_t kField_G = 0x40u;
    static constexpr ::std::size_t kField_H = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF56B3B0u;
    static constexpr ::std::uintptr_t kRva_m_MainAsync_b_u_0 = 0xF56B3C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGJHAIDADBA__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 50830u;
#pragma pack(push, 1)
class AGJHAIDADBA__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::FKDIDBGBGMF startNode; // 0x10
    ::OFBJPFPNFBP* container; // 0x20
    ::FKDIDBGBGMF goalNode; // 0x28
    ::AGJHAIDADBA* u_u_4_u_this; // 0x38
    ::System::Single G; // 0x40
    ::System::Single H; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF56B3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJHAIDADBA_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJHAIDADBA_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MainAsync_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_MainAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF56B3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<MainAsync>b__0"; using Fn = Fn_m_MainAsync_b_u_0; };
    ::System::Void m_MainAsync_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJHAIDADBA_U_U_C_U_DISPLAYCLASS3_0_MAINASYNC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJHAIDADBA_U_U_C_U_DISPLAYCLASS3_0_MAINASYNC_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGJHAIDADBA__u_u_c_u_DisplayClass3_0) == 0x48, "AGJHAIDADBA__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(AGJHAIDADBA__u_u_c_u_DisplayClass3_0, startNode) == 0x10, "AGJHAIDADBA__u_u_c_u_DisplayClass3_0.startNode offset mismatch");
static_assert(offsetof(AGJHAIDADBA__u_u_c_u_DisplayClass3_0, container) == 0x20, "AGJHAIDADBA__u_u_c_u_DisplayClass3_0.container offset mismatch");
static_assert(offsetof(AGJHAIDADBA__u_u_c_u_DisplayClass3_0, goalNode) == 0x28, "AGJHAIDADBA__u_u_c_u_DisplayClass3_0.goalNode offset mismatch");
static_assert(offsetof(AGJHAIDADBA__u_u_c_u_DisplayClass3_0, u_u_4_u_this) == 0x38, "AGJHAIDADBA__u_u_c_u_DisplayClass3_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(AGJHAIDADBA__u_u_c_u_DisplayClass3_0, G) == 0x40, "AGJHAIDADBA__u_u_c_u_DisplayClass3_0.G offset mismatch");
static_assert(offsetof(AGJHAIDADBA__u_u_c_u_DisplayClass3_0, H) == 0x44, "AGJHAIDADBA__u_u_c_u_DisplayClass3_0.H offset mismatch");
UNITYSDK_DIAG_POP
