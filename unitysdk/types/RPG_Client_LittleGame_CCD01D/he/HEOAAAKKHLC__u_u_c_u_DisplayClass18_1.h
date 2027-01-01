#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HEOAAAKKHLC_U_U_C_U_DISPLAYCLASS18_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAFCF00)
#define HEOAAAKKHLC_U_U_C_U_DISPLAYCLASS18_1_MAKECHOICE_B_2_OFFSET UNITYSDK_OFFSET(0x1EAFCF10)

namespace offsets {
struct HEOAAAKKHLC__u_u_c_u_DisplayClass18_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44674u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_retainScore = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAFCF00u;
    static constexpr ::std::uintptr_t kRva_u_u_MakeChoice_b_u_2 = 0x1EAFCF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEOAAAKKHLC__u_u_c_u_DisplayClass18_1_TypeDefinitionIndex = 44674u;
#pragma pack(push, 1)
class HEOAAAKKHLC__u_u_c_u_DisplayClass18_1 : public ::Il2CppObject {
public:
    ::HEOAAAKKHLC__u_u_c_u_DisplayClass18_0* CS_u_8_u_locals1; // 0x10
    ::System::Single retainScore; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAFCF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEOAAAKKHLC_U_U_C_U_DISPLAYCLASS18_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEOAAAKKHLC_U_U_C_U_DISPLAYCLASS18_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_MakeChoice_b_u_2 = ::System::Boolean (*)(void*, ::PKJOPFLMLLB*, const ::MethodInfo*);
    struct Hook_u_u_MakeChoice_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1EAFCF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_MakeChoice>b__2"; using Fn = Fn_u_u_MakeChoice_b_u_2; };
    ::System::Boolean u_u_MakeChoice_b_u_2(::PKJOPFLMLLB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEOAAAKKHLC_U_U_C_U_DISPLAYCLASS18_1_MAKECHOICE_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PKJOPFLMLLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEOAAAKKHLC_U_U_C_U_DISPLAYCLASS18_1_MAKECHOICE_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEOAAAKKHLC__u_u_c_u_DisplayClass18_1) == 0x20, "HEOAAAKKHLC__u_u_c_u_DisplayClass18_1 size mismatch");
static_assert(offsetof(HEOAAAKKHLC__u_u_c_u_DisplayClass18_1, CS_u_8_u_locals1) == 0x10, "HEOAAAKKHLC__u_u_c_u_DisplayClass18_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(HEOAAAKKHLC__u_u_c_u_DisplayClass18_1, retainScore) == 0x18, "HEOAAAKKHLC__u_u_c_u_DisplayClass18_1.retainScore offset mismatch");
UNITYSDK_DIAG_POP
