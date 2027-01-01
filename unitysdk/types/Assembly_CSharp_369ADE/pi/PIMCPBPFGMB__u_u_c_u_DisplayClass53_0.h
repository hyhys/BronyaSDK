#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PIMCPBPFGMB_U_U_C_U_DISPLAYCLASS53_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD3B4CD0)
#define PIMCPBPFGMB_U_U_C_U_DISPLAYCLASS53_0_CTOR_B_1_OFFSET UNITYSDK_OFFSET(0xD3B5680)

namespace offsets {
struct PIMCPBPFGMB__u_u_c_u_DisplayClass53_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87067u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_windowService = 0x10u;
    static constexpr ::std::size_t kField_rewardItems = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3B4CD0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_1 = 0xD3B5680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIMCPBPFGMB__u_u_c_u_DisplayClass53_0_TypeDefinitionIndex = 87067u;
#pragma pack(push, 1)
class PIMCPBPFGMB__u_u_c_u_DisplayClass53_0 : public ::Il2CppObject {
public:
    ::JBKNCCIENIP* windowService; // 0x10
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* rewardItems; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3B4CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMCPBPFGMB_U_U_C_U_DISPLAYCLASS53_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMCPBPFGMB_U_U_C_U_DISPLAYCLASS53_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD3B5680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__1"; using Fn = Fn_u_u_ctor_b_u_1; };
    ::System::Void u_u_ctor_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMCPBPFGMB_U_U_C_U_DISPLAYCLASS53_0_CTOR_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMCPBPFGMB_U_U_C_U_DISPLAYCLASS53_0_CTOR_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIMCPBPFGMB__u_u_c_u_DisplayClass53_0) == 0x20, "PIMCPBPFGMB__u_u_c_u_DisplayClass53_0 size mismatch");
static_assert(offsetof(PIMCPBPFGMB__u_u_c_u_DisplayClass53_0, windowService) == 0x10, "PIMCPBPFGMB__u_u_c_u_DisplayClass53_0.windowService offset mismatch");
static_assert(offsetof(PIMCPBPFGMB__u_u_c_u_DisplayClass53_0, rewardItems) == 0x18, "PIMCPBPFGMB__u_u_c_u_DisplayClass53_0.rewardItems offset mismatch");
UNITYSDK_DIAG_POP
