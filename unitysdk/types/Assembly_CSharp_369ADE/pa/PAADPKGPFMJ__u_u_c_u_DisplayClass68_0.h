#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PAADPKGPFMJ_U_U_C_U_DISPLAYCLASS68_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD0CF3B0)
#define PAADPKGPFMJ_U_U_C_U_DISPLAYCLASS68_0_PRELOADMOTIONCLIPS_B_0_OFFSET UNITYSDK_OFFSET(0xD0D0FA0)

namespace offsets {
struct PAADPKGPFMJ__u_u_c_u_DisplayClass68_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59646u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onLoadFinish = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0CF3B0u;
    static constexpr ::std::uintptr_t kRva_m_PreloadMotionClips_b_u_0 = 0xD0D0FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PAADPKGPFMJ__u_u_c_u_DisplayClass68_0_TypeDefinitionIndex = 59646u;
#pragma pack(push, 1)
class PAADPKGPFMJ__u_u_c_u_DisplayClass68_0 : public ::Il2CppObject {
public:
    ::System::Action* onLoadFinish; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0CF3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAADPKGPFMJ_U_U_C_U_DISPLAYCLASS68_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAADPKGPFMJ_U_U_C_U_DISPLAYCLASS68_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PreloadMotionClips_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PreloadMotionClips_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD0D0FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PreloadMotionClips>b__0"; using Fn = Fn_m_PreloadMotionClips_b_u_0; };
    ::System::Void m_PreloadMotionClips_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAADPKGPFMJ_U_U_C_U_DISPLAYCLASS68_0_PRELOADMOTIONCLIPS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAADPKGPFMJ_U_U_C_U_DISPLAYCLASS68_0_PRELOADMOTIONCLIPS_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PAADPKGPFMJ__u_u_c_u_DisplayClass68_0) == 0x18, "PAADPKGPFMJ__u_u_c_u_DisplayClass68_0 size mismatch");
static_assert(offsetof(PAADPKGPFMJ__u_u_c_u_DisplayClass68_0, onLoadFinish) == 0x10, "PAADPKGPFMJ__u_u_c_u_DisplayClass68_0.onLoadFinish offset mismatch");
UNITYSDK_DIAG_POP
