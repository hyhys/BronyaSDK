#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GDDNDJNMONC_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17416CF0)
#define GDDNDJNMONC_U_U_C_U_DISPLAYCLASS3_0_SOLVESUBCLASSACTION_B_1_OFFSET UNITYSDK_OFFSET(0x17419830)

namespace offsets {
struct GDDNDJNMONC__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80280u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_completeActions = 0x18u;
    static constexpr ::std::size_t kField_capturedEntity = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17416CF0u;
    static constexpr ::std::uintptr_t kRva_u_u_SolveSubClassAction_b_u_1 = 0x17419830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDDNDJNMONC__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 80280u;
#pragma pack(push, 1)
class GDDNDJNMONC__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::GDDNDJNMONC* u_u_4_u_this; // 0x10
    ::Il2CppArray<::RPG::GameCore::FiveDimBaseEventAction*>* completeActions; // 0x18
    ::INMMPMDELKE* capturedEntity; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17416CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDDNDJNMONC_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDDNDJNMONC_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SolveSubClassAction_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_SolveSubClassAction_b_u_1 { static constexpr ::std::uintptr_t rva = 0x17419830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SolveSubClassAction>b__1"; using Fn = Fn_u_u_SolveSubClassAction_b_u_1; };
    ::System::Void u_u_SolveSubClassAction_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDDNDJNMONC_U_U_C_U_DISPLAYCLASS3_0_SOLVESUBCLASSACTION_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDDNDJNMONC_U_U_C_U_DISPLAYCLASS3_0_SOLVESUBCLASSACTION_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDDNDJNMONC__u_u_c_u_DisplayClass3_0) == 0x28, "GDDNDJNMONC__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(GDDNDJNMONC__u_u_c_u_DisplayClass3_0, u_u_4_u_this) == 0x10, "GDDNDJNMONC__u_u_c_u_DisplayClass3_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(GDDNDJNMONC__u_u_c_u_DisplayClass3_0, completeActions) == 0x18, "GDDNDJNMONC__u_u_c_u_DisplayClass3_0.completeActions offset mismatch");
static_assert(offsetof(GDDNDJNMONC__u_u_c_u_DisplayClass3_0, capturedEntity) == 0x20, "GDDNDJNMONC__u_u_c_u_DisplayClass3_0.capturedEntity offset mismatch");
UNITYSDK_DIAG_POP
