#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LHPDLBPKCDK_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC6B84F0)
#define LHPDLBPKCDK_U_U_C_U_DISPLAYCLASS15_0_BEGINFADEOUT_DITHERMODE_B_0_OFFSET UNITYSDK_OFFSET(0xC6B8890)

namespace offsets {
struct LHPDLBPKCDK__u_u_c_u_DisplayClass15_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59716u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_spt = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6B84F0u;
    static constexpr ::std::uintptr_t kRva_u_u_BeginFadeOut_DitherMode_b_u_0 = 0xC6B8890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHPDLBPKCDK__u_u_c_u_DisplayClass15_0_TypeDefinitionIndex = 59716u;
#pragma pack(push, 1)
class LHPDLBPKCDK__u_u_c_u_DisplayClass15_0 : public ::Il2CppObject {
public:
    ::LHPDLBPKCDK* u_u_4_u_this; // 0x10
    ::RPG::Client::BaseShaderPropertyTransition* spt; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6B84F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHPDLBPKCDK_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHPDLBPKCDK_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BeginFadeOut_DitherMode_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_BeginFadeOut_DitherMode_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC6B8890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BeginFadeOut_DitherMode>b__0"; using Fn = Fn_u_u_BeginFadeOut_DitherMode_b_u_0; };
    ::System::Void u_u_BeginFadeOut_DitherMode_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHPDLBPKCDK_U_U_C_U_DISPLAYCLASS15_0_BEGINFADEOUT_DITHERMODE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHPDLBPKCDK_U_U_C_U_DISPLAYCLASS15_0_BEGINFADEOUT_DITHERMODE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHPDLBPKCDK__u_u_c_u_DisplayClass15_0) == 0x20, "LHPDLBPKCDK__u_u_c_u_DisplayClass15_0 size mismatch");
static_assert(offsetof(LHPDLBPKCDK__u_u_c_u_DisplayClass15_0, u_u_4_u_this) == 0x10, "LHPDLBPKCDK__u_u_c_u_DisplayClass15_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(LHPDLBPKCDK__u_u_c_u_DisplayClass15_0, spt) == 0x18, "LHPDLBPKCDK__u_u_c_u_DisplayClass15_0.spt offset mismatch");
UNITYSDK_DIAG_POP
