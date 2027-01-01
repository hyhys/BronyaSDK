#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"

#define JONAOEKOCEI_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC1C93E0)
#define JONAOEKOCEI_U_U_C_U_DISPLAYCLASS11_0_UPDATE_B_0_OFFSET UNITYSDK_OFFSET(0xC1C94E0)

namespace offsets {
struct JONAOEKOCEI__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62624u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_particleRot = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1C93E0u;
    static constexpr ::std::uintptr_t kRva_m_Update_b_u_0 = 0xC1C94E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JONAOEKOCEI__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 62624u;
#pragma pack(push, 1)
class JONAOEKOCEI__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::UnityEngine::Quaternion particleRot; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1C93E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JONAOEKOCEI_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JONAOEKOCEI_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Update_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_m_Update_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC1C94E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Update>b__0"; using Fn = Fn_m_Update_b_u_0; };
    ::System::Void m_Update_b_u_0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JONAOEKOCEI_U_U_C_U_DISPLAYCLASS11_0_UPDATE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JONAOEKOCEI_U_U_C_U_DISPLAYCLASS11_0_UPDATE_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JONAOEKOCEI__u_u_c_u_DisplayClass11_0) == 0x20, "JONAOEKOCEI__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(JONAOEKOCEI__u_u_c_u_DisplayClass11_0, particleRot) == 0x10, "JONAOEKOCEI__u_u_c_u_DisplayClass11_0.particleRot offset mismatch");
UNITYSDK_DIAG_POP
