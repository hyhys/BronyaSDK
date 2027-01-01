#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_U_U_C_U_DISPLAYCLASS218_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE7EEFE0)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_U_U_C_U_DISPLAYCLASS218_0_FIREEFFECT_B_0_OFFSET UNITYSDK_OFFSET(0xE7EF9B0)

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingUnitView__u_u_c_u_DisplayClass218_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82817u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_targetTransform = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_effectPath = 0x20u;
    static constexpr ::std::size_t kField_attachPointMapping = 0x28u;
    static constexpr ::std::size_t kField_positionOffset = 0x30u;
    static constexpr ::std::size_t kField_targetBindingVersion = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7EEFE0u;
    static constexpr ::std::uintptr_t kRva_u_u_FireEffect_b_u_0 = 0xE7EF9B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingUnitView__u_u_c_u_DisplayClass218_0_TypeDefinitionIndex = 82817u;
#pragma pack(push, 1)
class BangbooVsChenlingUnitView__u_u_c_u_DisplayClass218_0 : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* targetTransform; // 0x10
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* u_u_4_u_this; // 0x18
    ::System::String* effectPath; // 0x20
    ::RPG::Client::AttachPointMapping* attachPointMapping; // 0x28
    ::UnityEngine::Vector3 positionOffset; // 0x30
    ::System::Int32 targetBindingVersion; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7EEFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_U_U_C_U_DISPLAYCLASS218_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_U_U_C_U_DISPLAYCLASS218_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_FireEffect_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_u_u_FireEffect_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE7EF9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FireEffect>b__0"; using Fn = Fn_u_u_FireEffect_b_u_0; };
    ::System::Void u_u_FireEffect_b_u_0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_U_U_C_U_DISPLAYCLASS218_0_FIREEFFECT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_U_U_C_U_DISPLAYCLASS218_0_FIREEFFECT_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingUnitView__u_u_c_u_DisplayClass218_0) == 0x40, "BangbooVsChenlingUnitView__u_u_c_u_DisplayClass218_0 size mismatch");
static_assert(offsetof(BangbooVsChenlingUnitView__u_u_c_u_DisplayClass218_0, targetTransform) == 0x10, "BangbooVsChenlingUnitView__u_u_c_u_DisplayClass218_0.targetTransform offset mismatch");
static_assert(offsetof(BangbooVsChenlingUnitView__u_u_c_u_DisplayClass218_0, u_u_4_u_this) == 0x18, "BangbooVsChenlingUnitView__u_u_c_u_DisplayClass218_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BangbooVsChenlingUnitView__u_u_c_u_DisplayClass218_0, effectPath) == 0x20, "BangbooVsChenlingUnitView__u_u_c_u_DisplayClass218_0.effectPath offset mismatch");
static_assert(offsetof(BangbooVsChenlingUnitView__u_u_c_u_DisplayClass218_0, attachPointMapping) == 0x28, "BangbooVsChenlingUnitView__u_u_c_u_DisplayClass218_0.attachPointMapping offset mismatch");
static_assert(offsetof(BangbooVsChenlingUnitView__u_u_c_u_DisplayClass218_0, positionOffset) == 0x30, "BangbooVsChenlingUnitView__u_u_c_u_DisplayClass218_0.positionOffset offset mismatch");
static_assert(offsetof(BangbooVsChenlingUnitView__u_u_c_u_DisplayClass218_0, targetBindingVersion) == 0x3C, "BangbooVsChenlingUnitView__u_u_c_u_DisplayClass218_0.targetBindingVersion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::BangbooVsChenling
