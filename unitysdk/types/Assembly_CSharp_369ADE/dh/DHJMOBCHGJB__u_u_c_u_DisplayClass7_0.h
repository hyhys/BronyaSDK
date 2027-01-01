#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DHJMOBCHGJB_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0x109C81E0)
#define DHJMOBCHGJB_U_U_C_U_DISPLAYCLASS7_0_CREATEPIXAIRMISSILEENTITY_B_0_OFFSET UNITYSDK_OFFSET(0x109C9D40)

namespace offsets {
struct DHJMOBCHGJB__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81220u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_hitEffectPath = 0x10u;
    static constexpr ::std::size_t kField_missileEntity = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_effectScale = 0x28u;
    static constexpr ::std::size_t kField_targetRuntimeID = 0x2Cu;
    static constexpr ::std::size_t kField_effectID = 0x30u;
    static constexpr ::std::size_t kField_normalizedControlPoint = 0x34u;
    static constexpr ::std::size_t kField_localRight = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109C81E0u;
    static constexpr ::std::uintptr_t kRva_m_CreatePixAirMissileEntity_b_u_0 = 0x109C9D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHJMOBCHGJB__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 81220u;
#pragma pack(push, 1)
class DHJMOBCHGJB__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::System::String* hitEffectPath; // 0x10
    ::BCLKDMAHONE* missileEntity; // 0x18
    ::DHJMOBCHGJB* u_u_4_u_this; // 0x20
    ::System::Single effectScale; // 0x28
    ::System::Int32 targetRuntimeID; // 0x2C
    ::System::UInt32 effectID; // 0x30
    ::UnityEngine::Vector3 normalizedControlPoint; // 0x34
    ::UnityEngine::Vector3 localRight; // 0x40
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109C81E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHJMOBCHGJB_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHJMOBCHGJB_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreatePixAirMissileEntity_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_m_CreatePixAirMissileEntity_b_u_0 { static constexpr ::std::uintptr_t rva = 0x109C9D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreatePixAirMissileEntity>b__0"; using Fn = Fn_m_CreatePixAirMissileEntity_b_u_0; };
    ::System::Void m_CreatePixAirMissileEntity_b_u_0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHJMOBCHGJB_U_U_C_U_DISPLAYCLASS7_0_CREATEPIXAIRMISSILEENTITY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHJMOBCHGJB_U_U_C_U_DISPLAYCLASS7_0_CREATEPIXAIRMISSILEENTITY_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHJMOBCHGJB__u_u_c_u_DisplayClass7_0) == 0x50, "DHJMOBCHGJB__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(DHJMOBCHGJB__u_u_c_u_DisplayClass7_0, hitEffectPath) == 0x10, "DHJMOBCHGJB__u_u_c_u_DisplayClass7_0.hitEffectPath offset mismatch");
static_assert(offsetof(DHJMOBCHGJB__u_u_c_u_DisplayClass7_0, missileEntity) == 0x18, "DHJMOBCHGJB__u_u_c_u_DisplayClass7_0.missileEntity offset mismatch");
static_assert(offsetof(DHJMOBCHGJB__u_u_c_u_DisplayClass7_0, u_u_4_u_this) == 0x20, "DHJMOBCHGJB__u_u_c_u_DisplayClass7_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(DHJMOBCHGJB__u_u_c_u_DisplayClass7_0, effectScale) == 0x28, "DHJMOBCHGJB__u_u_c_u_DisplayClass7_0.effectScale offset mismatch");
static_assert(offsetof(DHJMOBCHGJB__u_u_c_u_DisplayClass7_0, targetRuntimeID) == 0x2C, "DHJMOBCHGJB__u_u_c_u_DisplayClass7_0.targetRuntimeID offset mismatch");
static_assert(offsetof(DHJMOBCHGJB__u_u_c_u_DisplayClass7_0, effectID) == 0x30, "DHJMOBCHGJB__u_u_c_u_DisplayClass7_0.effectID offset mismatch");
static_assert(offsetof(DHJMOBCHGJB__u_u_c_u_DisplayClass7_0, normalizedControlPoint) == 0x34, "DHJMOBCHGJB__u_u_c_u_DisplayClass7_0.normalizedControlPoint offset mismatch");
static_assert(offsetof(DHJMOBCHGJB__u_u_c_u_DisplayClass7_0, localRight) == 0x40, "DHJMOBCHGJB__u_u_c_u_DisplayClass7_0.localRight offset mismatch");
UNITYSDK_DIAG_POP
