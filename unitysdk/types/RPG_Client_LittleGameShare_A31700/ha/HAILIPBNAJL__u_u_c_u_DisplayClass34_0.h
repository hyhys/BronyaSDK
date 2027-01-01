#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HAILIPBNAJL_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E61E000)
#define HAILIPBNAJL_U_U_C_U_DISPLAYCLASS34_0_PROCESSSWAPQUEUE_B_0_OFFSET UNITYSDK_OFFSET(0x1E61F7F0)
#define HAILIPBNAJL_U_U_C_U_DISPLAYCLASS34_0_PROCESSSWAPQUEUE_B_2_OFFSET UNITYSDK_OFFSET(0x1E61F860)
#define HAILIPBNAJL_U_U_C_U_DISPLAYCLASS34_0_PROCESSSWAPQUEUE_B_1_OFFSET UNITYSDK_OFFSET(0x1E61F8D0)

namespace offsets {
struct HAILIPBNAJL__u_u_c_u_DisplayClass34_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38000u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_aiData = 0x10u;
    static constexpr ::std::size_t kField_teammate = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E61E000u;
    static constexpr ::std::uintptr_t kRva_u_u_ProcessSwapQueue_b_u_0 = 0x1E61F7F0u;
    static constexpr ::std::uintptr_t kRva_u_u_ProcessSwapQueue_b_u_2 = 0x1E61F860u;
    static constexpr ::std::uintptr_t kRva_u_u_ProcessSwapQueue_b_u_1 = 0x1E61F8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAILIPBNAJL__u_u_c_u_DisplayClass34_0_TypeDefinitionIndex = 38000u;
#pragma pack(push, 1)
class HAILIPBNAJL__u_u_c_u_DisplayClass34_0 : public ::Il2CppObject {
public:
    ::LHOBLLEMGHB* aiData; // 0x10
    ::IJFIHJJPHNA* teammate; // 0x18
    ::HAILIPBNAJL* u_u_4_u_this; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E61E000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAILIPBNAJL_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAILIPBNAJL_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ProcessSwapQueue_b_u_0 = ::System::Boolean (*)(void*, ::GLPPDCIBMIH*, const ::MethodInfo*);
    struct Hook_u_u_ProcessSwapQueue_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E61F7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ProcessSwapQueue>b__0"; using Fn = Fn_u_u_ProcessSwapQueue_b_u_0; };
    ::System::Boolean u_u_ProcessSwapQueue_b_u_0(::GLPPDCIBMIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAILIPBNAJL_U_U_C_U_DISPLAYCLASS34_0_PROCESSSWAPQUEUE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GLPPDCIBMIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAILIPBNAJL_U_U_C_U_DISPLAYCLASS34_0_PROCESSSWAPQUEUE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ProcessSwapQueue_b_u_2 = ::System::Boolean (*)(void*, ::GLPPDCIBMIH*, const ::MethodInfo*);
    struct Hook_u_u_ProcessSwapQueue_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1E61F860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ProcessSwapQueue>b__2"; using Fn = Fn_u_u_ProcessSwapQueue_b_u_2; };
    ::System::Boolean u_u_ProcessSwapQueue_b_u_2(::GLPPDCIBMIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAILIPBNAJL_U_U_C_U_DISPLAYCLASS34_0_PROCESSSWAPQUEUE_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GLPPDCIBMIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAILIPBNAJL_U_U_C_U_DISPLAYCLASS34_0_PROCESSSWAPQUEUE_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ProcessSwapQueue_b_u_1 = ::System::Int32 (*)(void*, ::GLPPDCIBMIH*, const ::MethodInfo*);
    struct Hook_u_u_ProcessSwapQueue_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1E61F8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ProcessSwapQueue>b__1"; using Fn = Fn_u_u_ProcessSwapQueue_b_u_1; };
    ::System::Int32 u_u_ProcessSwapQueue_b_u_1(::GLPPDCIBMIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAILIPBNAJL_U_U_C_U_DISPLAYCLASS34_0_PROCESSSWAPQUEUE_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::GLPPDCIBMIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAILIPBNAJL_U_U_C_U_DISPLAYCLASS34_0_PROCESSSWAPQUEUE_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAILIPBNAJL__u_u_c_u_DisplayClass34_0) == 0x28, "HAILIPBNAJL__u_u_c_u_DisplayClass34_0 size mismatch");
static_assert(offsetof(HAILIPBNAJL__u_u_c_u_DisplayClass34_0, aiData) == 0x10, "HAILIPBNAJL__u_u_c_u_DisplayClass34_0.aiData offset mismatch");
static_assert(offsetof(HAILIPBNAJL__u_u_c_u_DisplayClass34_0, teammate) == 0x18, "HAILIPBNAJL__u_u_c_u_DisplayClass34_0.teammate offset mismatch");
static_assert(offsetof(HAILIPBNAJL__u_u_c_u_DisplayClass34_0, u_u_4_u_this) == 0x20, "HAILIPBNAJL__u_u_c_u_DisplayClass34_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
