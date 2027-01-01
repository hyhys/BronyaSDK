#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"

#define CGBECAKCLFD_U_U_C_U_DISPLAYCLASS49_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE00EDC0)
#define CGBECAKCLFD_U_U_C_U_DISPLAYCLASS49_0_FIRESPEEDEFFECT_B_0_OFFSET UNITYSDK_OFFSET(0xE0250C0)
#define CGBECAKCLFD_U_U_C_U_DISPLAYCLASS49_0_FIRESPEEDEFFECT_B_1_OFFSET UNITYSDK_OFFSET(0xE025160)

namespace offsets {
struct CGBECAKCLFD__u_u_c_u_DisplayClass49_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79492u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_car = 0x10u;
    static constexpr ::std::size_t kField_speedEffectPartID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE00EDC0u;
    static constexpr ::std::uintptr_t kRva_m_FireSpeedEffect_b_u_0 = 0xE0250C0u;
    static constexpr ::std::uintptr_t kRva_m_FireSpeedEffect_b_u_1 = 0xE025160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGBECAKCLFD__u_u_c_u_DisplayClass49_0_TypeDefinitionIndex = 79492u;
#pragma pack(push, 1)
class CGBECAKCLFD__u_u_c_u_DisplayClass49_0 : public ::Il2CppObject {
public:
    ::FNFGDHDIHHM* car; // 0x10
    ::System::UInt32 speedEffectPartID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE00EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_U_U_C_U_DISPLAYCLASS49_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_U_U_C_U_DISPLAYCLASS49_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FireSpeedEffect_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_m_FireSpeedEffect_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE0250C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FireSpeedEffect>b__0"; using Fn = Fn_m_FireSpeedEffect_b_u_0; };
    ::System::Void m_FireSpeedEffect_b_u_0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_U_U_C_U_DISPLAYCLASS49_0_FIRESPEEDEFFECT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_U_U_C_U_DISPLAYCLASS49_0_FIRESPEEDEFFECT_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_FireSpeedEffect_b_u_1 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_m_FireSpeedEffect_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE025160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FireSpeedEffect>b__1"; using Fn = Fn_m_FireSpeedEffect_b_u_1; };
    ::System::Void m_FireSpeedEffect_b_u_1(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_U_U_C_U_DISPLAYCLASS49_0_FIRESPEEDEFFECT_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_U_U_C_U_DISPLAYCLASS49_0_FIRESPEEDEFFECT_B_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGBECAKCLFD__u_u_c_u_DisplayClass49_0) == 0x20, "CGBECAKCLFD__u_u_c_u_DisplayClass49_0 size mismatch");
static_assert(offsetof(CGBECAKCLFD__u_u_c_u_DisplayClass49_0, car) == 0x10, "CGBECAKCLFD__u_u_c_u_DisplayClass49_0.car offset mismatch");
static_assert(offsetof(CGBECAKCLFD__u_u_c_u_DisplayClass49_0, speedEffectPartID) == 0x18, "CGBECAKCLFD__u_u_c_u_DisplayClass49_0.speedEffectPartID offset mismatch");
UNITYSDK_DIAG_POP
