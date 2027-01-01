#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"

#define FNFAEAEOFAN_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET UNITYSDK_OFFSET(0x172D8920)
#define FNFAEAEOFAN_U_U_C_U_DISPLAYCLASS22_0_FIRETRAILEFFECT_B_0_OFFSET UNITYSDK_OFFSET(0x172D8ED0)

namespace offsets {
struct FNFAEAEOFAN__u_u_c_u_DisplayClass22_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63148u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_targetGo = 0x10u;
    static constexpr ::std::size_t kField_energyEffect = 0x18u;
    static constexpr ::std::size_t kField_transitGo = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x28u;
    static constexpr ::std::size_t kField_energyNum = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172D8920u;
    static constexpr ::std::uintptr_t kRva_u_u_FireTrailEffect_b_u_0 = 0x172D8ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNFAEAEOFAN__u_u_c_u_DisplayClass22_0_TypeDefinitionIndex = 63148u;
#pragma pack(push, 1)
class FNFAEAEOFAN__u_u_c_u_DisplayClass22_0 : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* targetGo; // 0x10
    ::RPG::Client::MonoEffect* energyEffect; // 0x18
    ::UnityEngine::GameObject* transitGo; // 0x20
    ::FNFAEAEOFAN* u_u_4_u_this; // 0x28
    ::System::Int32 energyNum; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172D8920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNFAEAEOFAN_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNFAEAEOFAN_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_FireTrailEffect_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_u_u_FireTrailEffect_b_u_0 { static constexpr ::std::uintptr_t rva = 0x172D8ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FireTrailEffect>b__0"; using Fn = Fn_u_u_FireTrailEffect_b_u_0; };
    ::System::Void u_u_FireTrailEffect_b_u_0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNFAEAEOFAN_U_U_C_U_DISPLAYCLASS22_0_FIRETRAILEFFECT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNFAEAEOFAN_U_U_C_U_DISPLAYCLASS22_0_FIRETRAILEFFECT_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNFAEAEOFAN__u_u_c_u_DisplayClass22_0) == 0x38, "FNFAEAEOFAN__u_u_c_u_DisplayClass22_0 size mismatch");
static_assert(offsetof(FNFAEAEOFAN__u_u_c_u_DisplayClass22_0, targetGo) == 0x10, "FNFAEAEOFAN__u_u_c_u_DisplayClass22_0.targetGo offset mismatch");
static_assert(offsetof(FNFAEAEOFAN__u_u_c_u_DisplayClass22_0, energyEffect) == 0x18, "FNFAEAEOFAN__u_u_c_u_DisplayClass22_0.energyEffect offset mismatch");
static_assert(offsetof(FNFAEAEOFAN__u_u_c_u_DisplayClass22_0, transitGo) == 0x20, "FNFAEAEOFAN__u_u_c_u_DisplayClass22_0.transitGo offset mismatch");
static_assert(offsetof(FNFAEAEOFAN__u_u_c_u_DisplayClass22_0, u_u_4_u_this) == 0x28, "FNFAEAEOFAN__u_u_c_u_DisplayClass22_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(FNFAEAEOFAN__u_u_c_u_DisplayClass22_0, energyNum) == 0x30, "FNFAEAEOFAN__u_u_c_u_DisplayClass22_0.energyNum offset mismatch");
UNITYSDK_DIAG_POP
