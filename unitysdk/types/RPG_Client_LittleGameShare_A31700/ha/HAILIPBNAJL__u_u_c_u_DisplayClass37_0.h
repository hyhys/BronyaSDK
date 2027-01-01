#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HAILIPBNAJL_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E61E030)
#define HAILIPBNAJL_U_U_C_U_DISPLAYCLASS37_0_CALCDICESCOREBYAILEVEL_B_1_OFFSET UNITYSDK_OFFSET(0x1E61FBC0)

namespace offsets {
struct HAILIPBNAJL__u_u_c_u_DisplayClass37_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38003u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_context = 0x10u;
    static constexpr ::std::size_t kField_scoreCalcContext = 0x18u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x20u;
    static constexpr ::std::size_t kField_CalcedDiceIndexScoreList = 0x28u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x30u;
    static constexpr ::std::size_t kField_selectedDiceContentIDList = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E61E030u;
    static constexpr ::std::uintptr_t kRva_u_u_calcDiceScoreByAILevel_b_u_1 = 0x1E61FBC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAILIPBNAJL__u_u_c_u_DisplayClass37_0_TypeDefinitionIndex = 38003u;
#pragma pack(push, 1)
class HAILIPBNAJL__u_u_c_u_DisplayClass37_0 : public ::Il2CppObject {
public:
    ::OKCLMKOCLKL* context; // 0x10
    ::MOCPBOFGDCP* scoreCalcContext; // 0x18
    ::Il2CppObject* u_u_9_u_1; // 0x20
    ::Il2CppList<::Il2CppObject*>* CalcedDiceIndexScoreList; // 0x28
    ::HAILIPBNAJL* u_u_4_u_this; // 0x30
    ::Il2CppList<::System::Int32>* selectedDiceContentIDList; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E61E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAILIPBNAJL_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAILIPBNAJL_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_calcDiceScoreByAILevel_b_u_1 = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_u_u_calcDiceScoreByAILevel_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1E61FBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_calcDiceScoreByAILevel>b__1"; using Fn = Fn_u_u_calcDiceScoreByAILevel_b_u_1; };
    ::System::Void u_u_calcDiceScoreByAILevel_b_u_1(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAILIPBNAJL_U_U_C_U_DISPLAYCLASS37_0_CALCDICESCOREBYAILEVEL_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAILIPBNAJL_U_U_C_U_DISPLAYCLASS37_0_CALCDICESCOREBYAILEVEL_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAILIPBNAJL__u_u_c_u_DisplayClass37_0) == 0x40, "HAILIPBNAJL__u_u_c_u_DisplayClass37_0 size mismatch");
static_assert(offsetof(HAILIPBNAJL__u_u_c_u_DisplayClass37_0, context) == 0x10, "HAILIPBNAJL__u_u_c_u_DisplayClass37_0.context offset mismatch");
static_assert(offsetof(HAILIPBNAJL__u_u_c_u_DisplayClass37_0, scoreCalcContext) == 0x18, "HAILIPBNAJL__u_u_c_u_DisplayClass37_0.scoreCalcContext offset mismatch");
static_assert(offsetof(HAILIPBNAJL__u_u_c_u_DisplayClass37_0, u_u_9_u_1) == 0x20, "HAILIPBNAJL__u_u_c_u_DisplayClass37_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(HAILIPBNAJL__u_u_c_u_DisplayClass37_0, CalcedDiceIndexScoreList) == 0x28, "HAILIPBNAJL__u_u_c_u_DisplayClass37_0.CalcedDiceIndexScoreList offset mismatch");
static_assert(offsetof(HAILIPBNAJL__u_u_c_u_DisplayClass37_0, u_u_4_u_this) == 0x30, "HAILIPBNAJL__u_u_c_u_DisplayClass37_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(HAILIPBNAJL__u_u_c_u_DisplayClass37_0, selectedDiceContentIDList) == 0x38, "HAILIPBNAJL__u_u_c_u_DisplayClass37_0.selectedDiceContentIDList offset mismatch");
UNITYSDK_DIAG_POP
