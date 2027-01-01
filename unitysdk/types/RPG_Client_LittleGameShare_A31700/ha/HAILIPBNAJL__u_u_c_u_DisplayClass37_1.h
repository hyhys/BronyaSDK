#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HAILIPBNAJL_U_U_C_U_DISPLAYCLASS37_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1E61FE50)
#define HAILIPBNAJL_U_U_C_U_DISPLAYCLASS37_1_CALCDICESCOREBYAILEVEL_B_2_OFFSET UNITYSDK_OFFSET(0x1E61FE60)

namespace offsets {
struct HAILIPBNAJL__u_u_c_u_DisplayClass37_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38004u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mask = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E61FE50u;
    static constexpr ::std::uintptr_t kRva_u_u_calcDiceScoreByAILevel_b_u_2 = 0x1E61FE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAILIPBNAJL__u_u_c_u_DisplayClass37_1_TypeDefinitionIndex = 38004u;
#pragma pack(push, 1)
class HAILIPBNAJL__u_u_c_u_DisplayClass37_1 : public ::Il2CppObject {
public:
    ::System::UInt64 mask; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E61FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAILIPBNAJL_U_U_C_U_DISPLAYCLASS37_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAILIPBNAJL_U_U_C_U_DISPLAYCLASS37_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_calcDiceScoreByAILevel_b_u_2 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_calcDiceScoreByAILevel_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1E61FE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_calcDiceScoreByAILevel>b__2"; using Fn = Fn_u_u_calcDiceScoreByAILevel_b_u_2; };
    ::System::Boolean u_u_calcDiceScoreByAILevel_b_u_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAILIPBNAJL_U_U_C_U_DISPLAYCLASS37_1_CALCDICESCOREBYAILEVEL_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAILIPBNAJL_U_U_C_U_DISPLAYCLASS37_1_CALCDICESCOREBYAILEVEL_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAILIPBNAJL__u_u_c_u_DisplayClass37_1) == 0x18, "HAILIPBNAJL__u_u_c_u_DisplayClass37_1 size mismatch");
static_assert(offsetof(HAILIPBNAJL__u_u_c_u_DisplayClass37_1, mask) == 0x10, "HAILIPBNAJL__u_u_c_u_DisplayClass37_1.mask offset mismatch");
UNITYSDK_DIAG_POP
