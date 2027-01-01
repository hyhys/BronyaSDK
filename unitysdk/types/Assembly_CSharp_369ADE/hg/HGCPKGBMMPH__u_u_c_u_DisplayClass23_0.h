#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HGCPKGBMMPH_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET UNITYSDK_OFFSET(0x177508B0)
#define HGCPKGBMMPH_U_U_C_U_DISPLAYCLASS23_0_SETPROGRESSINFO_B_0_OFFSET UNITYSDK_OFFSET(0x17750ED0)

namespace offsets {
struct HGCPKGBMMPH__u_u_c_u_DisplayClass23_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74909u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_info = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177508B0u;
    static constexpr ::std::uintptr_t kRva_m_SetProgressInfo_b_u_0 = 0x17750ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGCPKGBMMPH__u_u_c_u_DisplayClass23_0_TypeDefinitionIndex = 74909u;
#pragma pack(push, 1)
class HGCPKGBMMPH__u_u_c_u_DisplayClass23_0 : public ::Il2CppObject {
public:
    ::HGCPKGBMMPH* u_u_4_u_this; // 0x10
    ::HLFEDPHBLBE* info; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177508B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGCPKGBMMPH_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGCPKGBMMPH_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetProgressInfo_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetProgressInfo_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17750ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetProgressInfo>b__0"; using Fn = Fn_m_SetProgressInfo_b_u_0; };
    ::System::Void m_SetProgressInfo_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGCPKGBMMPH_U_U_C_U_DISPLAYCLASS23_0_SETPROGRESSINFO_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGCPKGBMMPH_U_U_C_U_DISPLAYCLASS23_0_SETPROGRESSINFO_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGCPKGBMMPH__u_u_c_u_DisplayClass23_0) == 0x20, "HGCPKGBMMPH__u_u_c_u_DisplayClass23_0 size mismatch");
static_assert(offsetof(HGCPKGBMMPH__u_u_c_u_DisplayClass23_0, u_u_4_u_this) == 0x10, "HGCPKGBMMPH__u_u_c_u_DisplayClass23_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(HGCPKGBMMPH__u_u_c_u_DisplayClass23_0, info) == 0x18, "HGCPKGBMMPH__u_u_c_u_DisplayClass23_0.info offset mismatch");
UNITYSDK_DIAG_POP
