#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS70_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC0E8000)
#define JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS70_0_MAKELOCALVERIFYFORFORCE_B_0_OFFSET UNITYSDK_OFFSET(0xC0F27C0)

namespace offsets {
struct JIAFOPELMJJ__u_u_c_u_DisplayClass70_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61938u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_videoData = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0E8000u;
    static constexpr ::std::uintptr_t kRva_u_u_MakeLocalVerifyForForce_b_u_0 = 0xC0F27C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIAFOPELMJJ__u_u_c_u_DisplayClass70_0_TypeDefinitionIndex = 61938u;
#pragma pack(push, 1)
class JIAFOPELMJJ__u_u_c_u_DisplayClass70_0 : public ::Il2CppObject {
public:
    ::OAHKEMMHANM* videoData; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0E8000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS70_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS70_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_MakeLocalVerifyForForce_b_u_0 = ::System::Boolean (*)(void*, ::HGDELEAHIJO*, const ::MethodInfo*);
    struct Hook_u_u_MakeLocalVerifyForForce_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC0F27C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_MakeLocalVerifyForForce>b__0"; using Fn = Fn_u_u_MakeLocalVerifyForForce_b_u_0; };
    ::System::Boolean u_u_MakeLocalVerifyForForce_b_u_0(::HGDELEAHIJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS70_0_MAKELOCALVERIFYFORFORCE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HGDELEAHIJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS70_0_MAKELOCALVERIFYFORFORCE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIAFOPELMJJ__u_u_c_u_DisplayClass70_0) == 0x18, "JIAFOPELMJJ__u_u_c_u_DisplayClass70_0 size mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass70_0, videoData) == 0x10, "JIAFOPELMJJ__u_u_c_u_DisplayClass70_0.videoData offset mismatch");
UNITYSDK_DIAG_POP
