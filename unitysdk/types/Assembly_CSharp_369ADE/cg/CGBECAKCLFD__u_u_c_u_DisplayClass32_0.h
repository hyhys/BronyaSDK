#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"

#define CGBECAKCLFD_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE00CCB0)
#define CGBECAKCLFD_U_U_C_U_DISPLAYCLASS32_0_FIRECAREFFECT_B_0_OFFSET UNITYSDK_OFFSET(0xE025090)

namespace offsets {
struct CGBECAKCLFD__u_u_c_u_DisplayClass32_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79491u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_monoCar = 0x10u;
    static constexpr ::std::size_t kField_entity = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE00CCB0u;
    static constexpr ::std::uintptr_t kRva_m_FireCarEffect_b_u_0 = 0xE025090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGBECAKCLFD__u_u_c_u_DisplayClass32_0_TypeDefinitionIndex = 79491u;
#pragma pack(push, 1)
class CGBECAKCLFD__u_u_c_u_DisplayClass32_0 : public ::Il2CppObject {
public:
    ::RPG::Client::RoadRash::MonoRoadRashGameCar* monoCar; // 0x10
    ::GHMGGIHEHJE* entity; // 0x18
    ::CGBECAKCLFD* u_u_4_u_this; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE00CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FireCarEffect_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_m_FireCarEffect_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE025090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FireCarEffect>b__0"; using Fn = Fn_m_FireCarEffect_b_u_0; };
    ::System::Void m_FireCarEffect_b_u_0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_U_U_C_U_DISPLAYCLASS32_0_FIRECAREFFECT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_U_U_C_U_DISPLAYCLASS32_0_FIRECAREFFECT_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGBECAKCLFD__u_u_c_u_DisplayClass32_0) == 0x28, "CGBECAKCLFD__u_u_c_u_DisplayClass32_0 size mismatch");
static_assert(offsetof(CGBECAKCLFD__u_u_c_u_DisplayClass32_0, monoCar) == 0x10, "CGBECAKCLFD__u_u_c_u_DisplayClass32_0.monoCar offset mismatch");
static_assert(offsetof(CGBECAKCLFD__u_u_c_u_DisplayClass32_0, entity) == 0x18, "CGBECAKCLFD__u_u_c_u_DisplayClass32_0.entity offset mismatch");
static_assert(offsetof(CGBECAKCLFD__u_u_c_u_DisplayClass32_0, u_u_4_u_this) == 0x20, "CGBECAKCLFD__u_u_c_u_DisplayClass32_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
