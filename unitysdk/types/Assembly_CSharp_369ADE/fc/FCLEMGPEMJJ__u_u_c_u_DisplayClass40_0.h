#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FCLEMGPEMJJ_U_U_C_U_DISPLAYCLASS40_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17104120)
#define FCLEMGPEMJJ_U_U_C_U_DISPLAYCLASS40_0_HANDLEASSISTANTRECOMMENDCHANGED_B_1_OFFSET UNITYSDK_OFFSET(0x171050F0)

namespace offsets {
struct FCLEMGPEMJJ__u_u_c_u_DisplayClass40_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84155u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mold = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17104120u;
    static constexpr ::std::uintptr_t kRva_m_HandleAssistantRecommendChanged_b_u_1 = 0x171050F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCLEMGPEMJJ__u_u_c_u_DisplayClass40_0_TypeDefinitionIndex = 84155u;
#pragma pack(push, 1)
class FCLEMGPEMJJ__u_u_c_u_DisplayClass40_0 : public ::Il2CppObject {
public:
    ::CHGHIALKMFM* mold; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17104120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLEMGPEMJJ_U_U_C_U_DISPLAYCLASS40_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLEMGPEMJJ_U_U_C_U_DISPLAYCLASS40_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HandleAssistantRecommendChanged_b_u_1 = ::System::Boolean (*)(void*, ::ILOOAAOHIIG*, const ::MethodInfo*);
    struct Hook_m_HandleAssistantRecommendChanged_b_u_1 { static constexpr ::std::uintptr_t rva = 0x171050F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HandleAssistantRecommendChanged>b__1"; using Fn = Fn_m_HandleAssistantRecommendChanged_b_u_1; };
    ::System::Boolean m_HandleAssistantRecommendChanged_b_u_1(::ILOOAAOHIIG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLEMGPEMJJ_U_U_C_U_DISPLAYCLASS40_0_HANDLEASSISTANTRECOMMENDCHANGED_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ILOOAAOHIIG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLEMGPEMJJ_U_U_C_U_DISPLAYCLASS40_0_HANDLEASSISTANTRECOMMENDCHANGED_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCLEMGPEMJJ__u_u_c_u_DisplayClass40_0) == 0x18, "FCLEMGPEMJJ__u_u_c_u_DisplayClass40_0 size mismatch");
static_assert(offsetof(FCLEMGPEMJJ__u_u_c_u_DisplayClass40_0, mold) == 0x10, "FCLEMGPEMJJ__u_u_c_u_DisplayClass40_0.mold offset mismatch");
UNITYSDK_DIAG_POP
