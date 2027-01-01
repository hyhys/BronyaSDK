#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IDOFDGLMMPD_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0x179D45E0)
#define IDOFDGLMMPD_U_U_C_U_DISPLAYCLASS5_0_MEMORYPHASEEXIT_B_0_OFFSET UNITYSDK_OFFSET(0x179D4F20)

namespace offsets {
struct IDOFDGLMMPD__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63727u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_battleGamePhase = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179D45E0u;
    static constexpr ::std::uintptr_t kRva_u_u_MemoryPhaseExit_b_u_0 = 0x179D4F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDOFDGLMMPD__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 63727u;
#pragma pack(push, 1)
class IDOFDGLMMPD__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::RPG::Client::BattleGamePhase* battleGamePhase; // 0x10
    ::IDOFDGLMMPD* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179D45E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOFDGLMMPD_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOFDGLMMPD_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_MemoryPhaseExit_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_MemoryPhaseExit_b_u_0 { static constexpr ::std::uintptr_t rva = 0x179D4F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_MemoryPhaseExit>b__0"; using Fn = Fn_u_u_MemoryPhaseExit_b_u_0; };
    ::System::Void u_u_MemoryPhaseExit_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOFDGLMMPD_U_U_C_U_DISPLAYCLASS5_0_MEMORYPHASEEXIT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOFDGLMMPD_U_U_C_U_DISPLAYCLASS5_0_MEMORYPHASEEXIT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDOFDGLMMPD__u_u_c_u_DisplayClass5_0) == 0x20, "IDOFDGLMMPD__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(IDOFDGLMMPD__u_u_c_u_DisplayClass5_0, battleGamePhase) == 0x10, "IDOFDGLMMPD__u_u_c_u_DisplayClass5_0.battleGamePhase offset mismatch");
static_assert(offsetof(IDOFDGLMMPD__u_u_c_u_DisplayClass5_0, u_u_4_u_this) == 0x18, "IDOFDGLMMPD__u_u_c_u_DisplayClass5_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
