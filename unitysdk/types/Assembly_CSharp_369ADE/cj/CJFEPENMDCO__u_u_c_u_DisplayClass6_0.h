#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CJFEPENMDCO_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE577560)
#define CJFEPENMDCO_U_U_C_U_DISPLAYCLASS6_0_ONTRYGETGLOBALDISPATCH_B_0_OFFSET UNITYSDK_OFFSET(0xE5776F0)

namespace offsets {
struct CJFEPENMDCO__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63663u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FullScreenBlockUID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE577560u;
    static constexpr ::std::uintptr_t kRva_u_u_OnTryGetGlobalDispatch_b_u_0 = 0xE5776F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJFEPENMDCO__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 63663u;
#pragma pack(push, 1)
class CJFEPENMDCO__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::System::UInt32 m_FullScreenBlockUID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE577560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJFEPENMDCO_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJFEPENMDCO_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnTryGetGlobalDispatch_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_OnTryGetGlobalDispatch_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE5776F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnTryGetGlobalDispatch>b__0"; using Fn = Fn_u_u_OnTryGetGlobalDispatch_b_u_0; };
    ::System::Void u_u_OnTryGetGlobalDispatch_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJFEPENMDCO_U_U_C_U_DISPLAYCLASS6_0_ONTRYGETGLOBALDISPATCH_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJFEPENMDCO_U_U_C_U_DISPLAYCLASS6_0_ONTRYGETGLOBALDISPATCH_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJFEPENMDCO__u_u_c_u_DisplayClass6_0) == 0x18, "CJFEPENMDCO__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(CJFEPENMDCO__u_u_c_u_DisplayClass6_0, m_FullScreenBlockUID) == 0x10, "CJFEPENMDCO__u_u_c_u_DisplayClass6_0.m_FullScreenBlockUID offset mismatch");
UNITYSDK_DIAG_POP
