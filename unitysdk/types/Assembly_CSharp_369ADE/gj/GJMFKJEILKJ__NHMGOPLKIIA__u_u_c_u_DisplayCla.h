#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GJMFKJEILKJ_NHMGOPLKIIA_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17506D30)
#define GJMFKJEILKJ_NHMGOPLKIIA_U_U_C_U_DISPLAYCLASS2_0_EXECUTE_B_0_OFFSET UNITYSDK_OFFSET(0x17506D40)

namespace offsets {
struct GJMFKJEILKJ__NHMGOPLKIIA__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83873u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_debugContext = 0x10u;
    static constexpr ::std::size_t kField_redDotViewModel = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17506D30u;
    static constexpr ::std::uintptr_t kRva_m_Execute_b_u_0 = 0x17506D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJMFKJEILKJ__NHMGOPLKIIA__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 83873u;
#pragma pack(push, 1)
class GJMFKJEILKJ__NHMGOPLKIIA__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::GJNAAAJNDKK* debugContext; // 0x10
    ::FMKKFAJDKMG* redDotViewModel; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17506D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJMFKJEILKJ_NHMGOPLKIIA_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJMFKJEILKJ_NHMGOPLKIIA_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Execute_b_u_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_Execute_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17506D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Execute>b__0"; using Fn = Fn_m_Execute_b_u_0; };
    ::System::Void m_Execute_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJMFKJEILKJ_NHMGOPLKIIA_U_U_C_U_DISPLAYCLASS2_0_EXECUTE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJMFKJEILKJ_NHMGOPLKIIA_U_U_C_U_DISPLAYCLASS2_0_EXECUTE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJMFKJEILKJ__NHMGOPLKIIA__u_u_c_u_DisplayClass2_0) == 0x20, "GJMFKJEILKJ__NHMGOPLKIIA__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(GJMFKJEILKJ__NHMGOPLKIIA__u_u_c_u_DisplayClass2_0, debugContext) == 0x10, "GJMFKJEILKJ__NHMGOPLKIIA__u_u_c_u_DisplayClass2_0.debugContext offset mismatch");
static_assert(offsetof(GJMFKJEILKJ__NHMGOPLKIIA__u_u_c_u_DisplayClass2_0, redDotViewModel) == 0x18, "GJMFKJEILKJ__NHMGOPLKIIA__u_u_c_u_DisplayClass2_0.redDotViewModel offset mismatch");
UNITYSDK_DIAG_POP
