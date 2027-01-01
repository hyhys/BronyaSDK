#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CFDHJMFAGCK_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDD7A150)
#define CFDHJMFAGCK_U_U_C_U_DISPLAYCLASS13_0_STARTBOARDINGFLIGHT_B_0_OFFSET UNITYSDK_OFFSET(0xDD7BB00)

namespace offsets {
struct CFDHJMFAGCK__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83453u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_startPos = 0x18u;
    static constexpr ::std::size_t kField_endPos = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD7A150u;
    static constexpr ::std::uintptr_t kRva_u_u_StartBoardingFlight_b_u_0 = 0xDD7BB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFDHJMFAGCK__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 83453u;
#pragma pack(push, 1)
class CFDHJMFAGCK__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::CFDHJMFAGCK* u_u_4_u_this; // 0x10
    ::UnityEngine::Vector3 startPos; // 0x18
    ::UnityEngine::Vector3 endPos; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD7A150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFDHJMFAGCK_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFDHJMFAGCK_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_StartBoardingFlight_b_u_0 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_StartBoardingFlight_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDD7BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_StartBoardingFlight>b__0"; using Fn = Fn_u_u_StartBoardingFlight_b_u_0; };
    ::System::Void u_u_StartBoardingFlight_b_u_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFDHJMFAGCK_U_U_C_U_DISPLAYCLASS13_0_STARTBOARDINGFLIGHT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFDHJMFAGCK_U_U_C_U_DISPLAYCLASS13_0_STARTBOARDINGFLIGHT_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFDHJMFAGCK__u_u_c_u_DisplayClass13_0) == 0x30, "CFDHJMFAGCK__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(CFDHJMFAGCK__u_u_c_u_DisplayClass13_0, u_u_4_u_this) == 0x10, "CFDHJMFAGCK__u_u_c_u_DisplayClass13_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(CFDHJMFAGCK__u_u_c_u_DisplayClass13_0, startPos) == 0x18, "CFDHJMFAGCK__u_u_c_u_DisplayClass13_0.startPos offset mismatch");
static_assert(offsetof(CFDHJMFAGCK__u_u_c_u_DisplayClass13_0, endPos) == 0x24, "CFDHJMFAGCK__u_u_c_u_DisplayClass13_0.endPos offset mismatch");
UNITYSDK_DIAG_POP
