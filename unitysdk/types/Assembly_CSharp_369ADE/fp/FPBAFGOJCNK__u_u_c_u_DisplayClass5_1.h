#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FPBAFGOJCNK_U_U_C_U_DISPLAYCLASS5_1_CTOR_OFFSET UNITYSDK_OFFSET(0x17337E00)
#define FPBAFGOJCNK_U_U_C_U_DISPLAYCLASS5_1_PLAN_B_0_OFFSET UNITYSDK_OFFSET(0x17338120)

namespace offsets {
struct FPBAFGOJCNK__u_u_c_u_DisplayClass5_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66534u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_routeCtx = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17337E00u;
    static constexpr ::std::uintptr_t kRva_m_Plan_b_u_0 = 0x17338120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPBAFGOJCNK__u_u_c_u_DisplayClass5_1_TypeDefinitionIndex = 66534u;
#pragma pack(push, 1)
class FPBAFGOJCNK__u_u_c_u_DisplayClass5_1 : public ::Il2CppObject {
public:
    ::CAFGGCCJPNI* routeCtx; // 0x10
    ::FPBAFGOJCNK__u_u_c_u_DisplayClass5_0* CS_u_8_u_locals1; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17337E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBAFGOJCNK_U_U_C_U_DISPLAYCLASS5_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBAFGOJCNK_U_U_C_U_DISPLAYCLASS5_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Plan_b_u_0 = ::CBFJBNFLHJE* (*)(void*, ::RPG::GameCore::ExpeditionBattleFlowStateType, const ::MethodInfo*);
    struct Hook_m_Plan_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17338120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Plan>b__0"; using Fn = Fn_m_Plan_b_u_0; };
    ::CBFJBNFLHJE* m_Plan_b_u_0(::RPG::GameCore::ExpeditionBattleFlowStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBAFGOJCNK_U_U_C_U_DISPLAYCLASS5_1_PLAN_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CBFJBNFLHJE* (*)(void*, ::RPG::GameCore::ExpeditionBattleFlowStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBAFGOJCNK_U_U_C_U_DISPLAYCLASS5_1_PLAN_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPBAFGOJCNK__u_u_c_u_DisplayClass5_1) == 0x20, "FPBAFGOJCNK__u_u_c_u_DisplayClass5_1 size mismatch");
static_assert(offsetof(FPBAFGOJCNK__u_u_c_u_DisplayClass5_1, routeCtx) == 0x10, "FPBAFGOJCNK__u_u_c_u_DisplayClass5_1.routeCtx offset mismatch");
static_assert(offsetof(FPBAFGOJCNK__u_u_c_u_DisplayClass5_1, CS_u_8_u_locals1) == 0x18, "FPBAFGOJCNK__u_u_c_u_DisplayClass5_1.CS_u_8_u_locals1 offset mismatch");
UNITYSDK_DIAG_POP
