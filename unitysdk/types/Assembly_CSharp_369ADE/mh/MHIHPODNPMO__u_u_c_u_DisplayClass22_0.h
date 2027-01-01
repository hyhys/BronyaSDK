#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MHIHPODNPMO_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC97DEE0)
#define MHIHPODNPMO_U_U_C_U_DISPLAYCLASS22_0_TRYSTARTFINISHCURVEAFTERREVERT_B_0_OFFSET UNITYSDK_OFFSET(0xC980730)

namespace offsets {
struct MHIHPODNPMO__u_u_c_u_DisplayClass22_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80358u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_finishPoint = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC97DEE0u;
    static constexpr ::std::uintptr_t kRva_u_u_TryStartFinishCurveAfterRevert_b_u_0 = 0xC980730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHIHPODNPMO__u_u_c_u_DisplayClass22_0_TypeDefinitionIndex = 80358u;
#pragma pack(push, 1)
class MHIHPODNPMO__u_u_c_u_DisplayClass22_0 : public ::Il2CppObject {
public:
    ::HIECHPAKPFL* finishPoint; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC97DEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHIHPODNPMO_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHIHPODNPMO_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryStartFinishCurveAfterRevert_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_TryStartFinishCurveAfterRevert_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC980730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryStartFinishCurveAfterRevert>b__0"; using Fn = Fn_u_u_TryStartFinishCurveAfterRevert_b_u_0; };
    ::System::Void u_u_TryStartFinishCurveAfterRevert_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHIHPODNPMO_U_U_C_U_DISPLAYCLASS22_0_TRYSTARTFINISHCURVEAFTERREVERT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHIHPODNPMO_U_U_C_U_DISPLAYCLASS22_0_TRYSTARTFINISHCURVEAFTERREVERT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHIHPODNPMO__u_u_c_u_DisplayClass22_0) == 0x18, "MHIHPODNPMO__u_u_c_u_DisplayClass22_0 size mismatch");
static_assert(offsetof(MHIHPODNPMO__u_u_c_u_DisplayClass22_0, finishPoint) == 0x10, "MHIHPODNPMO__u_u_c_u_DisplayClass22_0.finishPoint offset mismatch");
UNITYSDK_DIAG_POP
