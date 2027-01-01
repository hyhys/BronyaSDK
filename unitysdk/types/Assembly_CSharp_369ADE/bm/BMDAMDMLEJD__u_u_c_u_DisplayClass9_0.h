#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define BMDAMDMLEJD_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCAFA160)
#define BMDAMDMLEJD_U_U_C_U_DISPLAYCLASS9_0_TRYOPENRESULT_B_0_OFFSET UNITYSDK_OFFSET(0xCAFA3E0)

namespace offsets {
struct BMDAMDMLEJD__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86045u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cancellationToken = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAFA160u;
    static constexpr ::std::uintptr_t kRva_u_u_TryOpenResult_b_u_0 = 0xCAFA3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMDAMDMLEJD__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 86045u;
#pragma pack(push, 1)
class BMDAMDMLEJD__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::System::Threading::CancellationToken cancellationToken; // 0x10
    ::BMDAMDMLEJD* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAFA160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDAMDMLEJD_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDAMDMLEJD_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryOpenResult_b_u_0 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_TryOpenResult_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCAFA3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryOpenResult>b__0"; using Fn = Fn_u_u_TryOpenResult_b_u_0; };
    ::System::Boolean u_u_TryOpenResult_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDAMDMLEJD_U_U_C_U_DISPLAYCLASS9_0_TRYOPENRESULT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDAMDMLEJD_U_U_C_U_DISPLAYCLASS9_0_TRYOPENRESULT_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMDAMDMLEJD__u_u_c_u_DisplayClass9_0) == 0x20, "BMDAMDMLEJD__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(BMDAMDMLEJD__u_u_c_u_DisplayClass9_0, cancellationToken) == 0x10, "BMDAMDMLEJD__u_u_c_u_DisplayClass9_0.cancellationToken offset mismatch");
static_assert(offsetof(BMDAMDMLEJD__u_u_c_u_DisplayClass9_0, u_u_4_u_this) == 0x18, "BMDAMDMLEJD__u_u_c_u_DisplayClass9_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
