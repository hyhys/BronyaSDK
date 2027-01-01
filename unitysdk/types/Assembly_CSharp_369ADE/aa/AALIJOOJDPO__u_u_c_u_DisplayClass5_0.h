#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AALIJOOJDPO_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBA7AB80)
#define AALIJOOJDPO_U_U_C_U_DISPLAYCLASS5_0_PLAYSHOW_B_0_OFFSET UNITYSDK_OFFSET(0xBA7B490)

namespace offsets {
struct AALIJOOJDPO__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49720u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_textComponent = 0x10u;
    static constexpr ::std::size_t kField_motionType = 0x18u;
    static constexpr ::std::size_t kField_speed = 0x1Cu;
    static constexpr ::std::size_t kField_retryLeft = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA7AB80u;
    static constexpr ::std::uintptr_t kRva_m_PlayShow_b_u_0 = 0xBA7B490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AALIJOOJDPO__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 49720u;
#pragma pack(push, 1)
class AALIJOOJDPO__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::UnityEngine::Component* textComponent; // 0x10
    ::System::Int32 motionType; // 0x18
    ::System::Single speed; // 0x1C
    ::System::Int32 retryLeft; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA7AB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AALIJOOJDPO_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AALIJOOJDPO_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayShow_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayShow_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBA7B490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayShow>b__0"; using Fn = Fn_m_PlayShow_b_u_0; };
    ::System::Void m_PlayShow_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AALIJOOJDPO_U_U_C_U_DISPLAYCLASS5_0_PLAYSHOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AALIJOOJDPO_U_U_C_U_DISPLAYCLASS5_0_PLAYSHOW_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AALIJOOJDPO__u_u_c_u_DisplayClass5_0) == 0x28, "AALIJOOJDPO__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(AALIJOOJDPO__u_u_c_u_DisplayClass5_0, textComponent) == 0x10, "AALIJOOJDPO__u_u_c_u_DisplayClass5_0.textComponent offset mismatch");
static_assert(offsetof(AALIJOOJDPO__u_u_c_u_DisplayClass5_0, motionType) == 0x18, "AALIJOOJDPO__u_u_c_u_DisplayClass5_0.motionType offset mismatch");
static_assert(offsetof(AALIJOOJDPO__u_u_c_u_DisplayClass5_0, speed) == 0x1C, "AALIJOOJDPO__u_u_c_u_DisplayClass5_0.speed offset mismatch");
static_assert(offsetof(AALIJOOJDPO__u_u_c_u_DisplayClass5_0, retryLeft) == 0x20, "AALIJOOJDPO__u_u_c_u_DisplayClass5_0.retryLeft offset mismatch");
UNITYSDK_DIAG_POP
