#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BAMIOFOKCEB.h"

#define PMPJHCAAAAD_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD484E00)
#define PMPJHCAAAAD_U_U_C_U_DISPLAYCLASS1_0_PLAYPENDING_B_0_OFFSET UNITYSDK_OFFSET(0xD484E90)

namespace offsets {
struct PMPJHCAAAAD__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78369u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cycleId = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD484E00u;
    static constexpr ::std::uintptr_t kRva_m_PlayPending_b_u_0 = 0xD484E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMPJHCAAAAD__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 78369u;
#pragma pack(push, 1)
class PMPJHCAAAAD__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::BAMIOFOKCEB cycleId; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD484E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMPJHCAAAAD_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMPJHCAAAAD_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayPending_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayPending_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD484E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayPending>b__0"; using Fn = Fn_m_PlayPending_b_u_0; };
    ::System::Void m_PlayPending_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMPJHCAAAAD_U_U_C_U_DISPLAYCLASS1_0_PLAYPENDING_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMPJHCAAAAD_U_U_C_U_DISPLAYCLASS1_0_PLAYPENDING_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMPJHCAAAAD__u_u_c_u_DisplayClass1_0) == 0x18, "PMPJHCAAAAD__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(PMPJHCAAAAD__u_u_c_u_DisplayClass1_0, cycleId) == 0x10, "PMPJHCAAAAD__u_u_c_u_DisplayClass1_0.cycleId offset mismatch");
UNITYSDK_DIAG_POP
