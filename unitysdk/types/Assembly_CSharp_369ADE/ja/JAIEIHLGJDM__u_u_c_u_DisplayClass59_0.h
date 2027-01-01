#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JAIEIHLGJDM_U_U_C_U_DISPLAYCLASS59_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBF5F6E0)
#define JAIEIHLGJDM_U_U_C_U_DISPLAYCLASS59_0_TRYGETPEAKBESTDATA_B_0_OFFSET UNITYSDK_OFFSET(0xBF5F800)

namespace offsets {
struct JAIEIHLGJDM__u_u_c_u_DisplayClass59_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65810u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_peakID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF5F6E0u;
    static constexpr ::std::uintptr_t kRva_u_u_TryGetPeakBestData_b_u_0 = 0xBF5F800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JAIEIHLGJDM__u_u_c_u_DisplayClass59_0_TypeDefinitionIndex = 65810u;
#pragma pack(push, 1)
class JAIEIHLGJDM__u_u_c_u_DisplayClass59_0 : public ::Il2CppObject {
public:
    ::System::UInt32 peakID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF5F6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAIEIHLGJDM_U_U_C_U_DISPLAYCLASS59_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAIEIHLGJDM_U_U_C_U_DISPLAYCLASS59_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryGetPeakBestData_b_u_0 = ::System::Boolean (*)(void*, ::MEKPDDBLCGK*, const ::MethodInfo*);
    struct Hook_u_u_TryGetPeakBestData_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBF5F800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryGetPeakBestData>b__0"; using Fn = Fn_u_u_TryGetPeakBestData_b_u_0; };
    ::System::Boolean u_u_TryGetPeakBestData_b_u_0(::MEKPDDBLCGK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAIEIHLGJDM_U_U_C_U_DISPLAYCLASS59_0_TRYGETPEAKBESTDATA_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MEKPDDBLCGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAIEIHLGJDM_U_U_C_U_DISPLAYCLASS59_0_TRYGETPEAKBESTDATA_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JAIEIHLGJDM__u_u_c_u_DisplayClass59_0) == 0x18, "JAIEIHLGJDM__u_u_c_u_DisplayClass59_0 size mismatch");
static_assert(offsetof(JAIEIHLGJDM__u_u_c_u_DisplayClass59_0, peakID) == 0x10, "JAIEIHLGJDM__u_u_c_u_DisplayClass59_0.peakID offset mismatch");
UNITYSDK_DIAG_POP
