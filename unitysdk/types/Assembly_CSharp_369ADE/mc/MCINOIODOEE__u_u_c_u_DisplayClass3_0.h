#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MCINOIODOEE_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC8AB9D0)
#define MCINOIODOEE_U_U_C_U_DISPLAYCLASS3_0_ENTER_B_0_OFFSET UNITYSDK_OFFSET(0xC8AC1F0)

namespace offsets {
struct MCINOIODOEE__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58269u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pSoundComponent = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8AB9D0u;
    static constexpr ::std::uintptr_t kRva_m_Enter_b_u_0 = 0xC8AC1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCINOIODOEE__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 58269u;
#pragma pack(push, 1)
class MCINOIODOEE__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::FPCIPPHCLGD* pSoundComponent; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8AB9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCINOIODOEE_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCINOIODOEE_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Enter_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Enter_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC8AC1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Enter>b__0"; using Fn = Fn_m_Enter_b_u_0; };
    ::System::Void m_Enter_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCINOIODOEE_U_U_C_U_DISPLAYCLASS3_0_ENTER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCINOIODOEE_U_U_C_U_DISPLAYCLASS3_0_ENTER_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCINOIODOEE__u_u_c_u_DisplayClass3_0) == 0x18, "MCINOIODOEE__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(MCINOIODOEE__u_u_c_u_DisplayClass3_0, pSoundComponent) == 0x10, "MCINOIODOEE__u_u_c_u_DisplayClass3_0.pSoundComponent offset mismatch");
UNITYSDK_DIAG_POP
