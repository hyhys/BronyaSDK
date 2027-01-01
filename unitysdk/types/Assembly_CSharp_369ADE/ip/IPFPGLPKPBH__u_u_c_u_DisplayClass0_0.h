#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IPFPGLPKPBH_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBF277F0)
#define IPFPGLPKPBH_U_U_C_U_DISPLAYCLASS0_0_SELECTBANGBOO_B_0_OFFSET UNITYSDK_OFFSET(0xBF27800)

namespace offsets {
struct IPFPGLPKPBH__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87822u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bangbooService = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF277F0u;
    static constexpr ::std::uintptr_t kRva_m_SelectBangboo_b_u_0 = 0xBF27800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPFPGLPKPBH__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 87822u;
#pragma pack(push, 1)
class IPFPGLPKPBH__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::LCGCPCJANGK* bangbooService; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF277F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPFPGLPKPBH_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPFPGLPKPBH_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SelectBangboo_b_u_0 = ::MIAELNEJDNJ* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SelectBangboo_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBF27800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SelectBangboo>b__0"; using Fn = Fn_m_SelectBangboo_b_u_0; };
    ::MIAELNEJDNJ* m_SelectBangboo_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPFPGLPKPBH_U_U_C_U_DISPLAYCLASS0_0_SELECTBANGBOO_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MIAELNEJDNJ* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPFPGLPKPBH_U_U_C_U_DISPLAYCLASS0_0_SELECTBANGBOO_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPFPGLPKPBH__u_u_c_u_DisplayClass0_0) == 0x18, "IPFPGLPKPBH__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(IPFPGLPKPBH__u_u_c_u_DisplayClass0_0, bangbooService) == 0x10, "IPFPGLPKPBH__u_u_c_u_DisplayClass0_0.bangbooService offset mismatch");
UNITYSDK_DIAG_POP
