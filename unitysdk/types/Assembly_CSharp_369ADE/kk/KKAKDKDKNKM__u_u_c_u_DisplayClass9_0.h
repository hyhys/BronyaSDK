#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KKAKDKDKNKM_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC3F5EB0)
#define KKAKDKDKNKM_U_U_C_U_DISPLAYCLASS9_0_TRIGGERFALLEFFECT_B_0_OFFSET UNITYSDK_OFFSET(0xC3F73B0)

namespace offsets {
struct KKAKDKDKNKM__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74060u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_instance = 0x10u;
    static constexpr ::std::size_t kField_panel = 0x18u;
    static constexpr ::std::size_t kField_rotation = 0x20u;
    static constexpr ::std::size_t kField_position = 0x30u;
    static constexpr ::std::size_t kField_radius = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3F5EB0u;
    static constexpr ::std::uintptr_t kRva_m_TriggerFallEffect_b_u_0 = 0xC3F73B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKAKDKDKNKM__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 74060u;
#pragma pack(push, 1)
class KKAKDKDKNKM__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::IOLIAAFBFON* instance; // 0x10
    ::WaveSimPanel* panel; // 0x18
    ::UnityEngine::Quaternion rotation; // 0x20
    ::UnityEngine::Vector3 position; // 0x30
    ::System::Single radius; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3F5EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKAKDKDKNKM_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKAKDKDKNKM_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TriggerFallEffect_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TriggerFallEffect_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC3F73B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TriggerFallEffect>b__0"; using Fn = Fn_m_TriggerFallEffect_b_u_0; };
    ::System::Void m_TriggerFallEffect_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKAKDKDKNKM_U_U_C_U_DISPLAYCLASS9_0_TRIGGERFALLEFFECT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKAKDKDKNKM_U_U_C_U_DISPLAYCLASS9_0_TRIGGERFALLEFFECT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKAKDKDKNKM__u_u_c_u_DisplayClass9_0) == 0x40, "KKAKDKDKNKM__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(KKAKDKDKNKM__u_u_c_u_DisplayClass9_0, instance) == 0x10, "KKAKDKDKNKM__u_u_c_u_DisplayClass9_0.instance offset mismatch");
static_assert(offsetof(KKAKDKDKNKM__u_u_c_u_DisplayClass9_0, panel) == 0x18, "KKAKDKDKNKM__u_u_c_u_DisplayClass9_0.panel offset mismatch");
static_assert(offsetof(KKAKDKDKNKM__u_u_c_u_DisplayClass9_0, rotation) == 0x20, "KKAKDKDKNKM__u_u_c_u_DisplayClass9_0.rotation offset mismatch");
static_assert(offsetof(KKAKDKDKNKM__u_u_c_u_DisplayClass9_0, position) == 0x30, "KKAKDKDKNKM__u_u_c_u_DisplayClass9_0.position offset mismatch");
static_assert(offsetof(KKAKDKDKNKM__u_u_c_u_DisplayClass9_0, radius) == 0x3C, "KKAKDKDKNKM__u_u_c_u_DisplayClass9_0.radius offset mismatch");
UNITYSDK_DIAG_POP
