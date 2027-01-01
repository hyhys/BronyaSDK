#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KOADNLFGNKJ_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC4F09D0)
#define KOADNLFGNKJ_U_U_C_U_DISPLAYCLASS9_0_ONQUERYSERVERINFO_B_1_OFFSET UNITYSDK_OFFSET(0xC4F0AC0)

namespace offsets {
struct KOADNLFGNKJ__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84918u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rsp = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4F09D0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnQueryServerInfo_b_u_1 = 0xC4F0AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOADNLFGNKJ__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 84918u;
#pragma pack(push, 1)
class KOADNLFGNKJ__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::PPFAMGCOOFP* rsp; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4F09D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOADNLFGNKJ_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOADNLFGNKJ_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnQueryServerInfo_b_u_1 = ::System::Boolean (*)(void*, ::GPLMLPKBGGE*, const ::MethodInfo*);
    struct Hook_u_u_OnQueryServerInfo_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC4F0AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnQueryServerInfo>b__1"; using Fn = Fn_u_u_OnQueryServerInfo_b_u_1; };
    ::System::Boolean u_u_OnQueryServerInfo_b_u_1(::GPLMLPKBGGE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOADNLFGNKJ_U_U_C_U_DISPLAYCLASS9_0_ONQUERYSERVERINFO_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GPLMLPKBGGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOADNLFGNKJ_U_U_C_U_DISPLAYCLASS9_0_ONQUERYSERVERINFO_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOADNLFGNKJ__u_u_c_u_DisplayClass9_0) == 0x18, "KOADNLFGNKJ__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(KOADNLFGNKJ__u_u_c_u_DisplayClass9_0, rsp) == 0x10, "KOADNLFGNKJ__u_u_c_u_DisplayClass9_0.rsp offset mismatch");
UNITYSDK_DIAG_POP
