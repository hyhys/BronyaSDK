#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JLOEANPJEHC_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC16C400)
#define JLOEANPJEHC_U_U_C_U_DISPLAYCLASS5_0_PERFORM_B_0_OFFSET UNITYSDK_OFFSET(0xC16CCA0)

namespace offsets {
struct JLOEANPJEHC__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84485u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_batch = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC16C400u;
    static constexpr ::std::uintptr_t kRva_m_Perform_b_u_0 = 0xC16CCA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLOEANPJEHC__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 84485u;
#pragma pack(push, 1)
class JLOEANPJEHC__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::JLOEANPJEHC* u_u_4_u_this; // 0x10
    ::JIGPGHCDBOE* batch; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC16C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLOEANPJEHC_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLOEANPJEHC_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Perform_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Perform_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC16CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Perform>b__0"; using Fn = Fn_m_Perform_b_u_0; };
    ::System::Void m_Perform_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLOEANPJEHC_U_U_C_U_DISPLAYCLASS5_0_PERFORM_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLOEANPJEHC_U_U_C_U_DISPLAYCLASS5_0_PERFORM_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLOEANPJEHC__u_u_c_u_DisplayClass5_0) == 0x20, "JLOEANPJEHC__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(JLOEANPJEHC__u_u_c_u_DisplayClass5_0, u_u_4_u_this) == 0x10, "JLOEANPJEHC__u_u_c_u_DisplayClass5_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(JLOEANPJEHC__u_u_c_u_DisplayClass5_0, batch) == 0x18, "JLOEANPJEHC__u_u_c_u_DisplayClass5_0.batch offset mismatch");
UNITYSDK_DIAG_POP
