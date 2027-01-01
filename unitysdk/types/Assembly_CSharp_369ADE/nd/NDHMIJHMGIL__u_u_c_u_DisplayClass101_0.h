#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"

#define NDHMIJHMGIL_U_U_C_U_DISPLAYCLASS101_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCBB8660)
#define NDHMIJHMGIL_U_U_C_U_DISPLAYCLASS101_0_TRIGGERMARBLEEFFECT_B_0_OFFSET UNITYSDK_OFFSET(0xCBC2390)

namespace offsets {
struct NDHMIJHMGIL__u_u_c_u_DisplayClass101_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62864u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_attachTransform = 0x10u;
    static constexpr ::std::size_t kField_config = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBB8660u;
    static constexpr ::std::uintptr_t kRva_m_TriggerMarbleEffect_b_u_0 = 0xCBC2390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDHMIJHMGIL__u_u_c_u_DisplayClass101_0_TypeDefinitionIndex = 62864u;
#pragma pack(push, 1)
class NDHMIJHMGIL__u_u_c_u_DisplayClass101_0 : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* attachTransform; // 0x10
    ::RPG::GameCore::MarbleEffect* config; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBB8660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDHMIJHMGIL_U_U_C_U_DISPLAYCLASS101_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDHMIJHMGIL_U_U_C_U_DISPLAYCLASS101_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TriggerMarbleEffect_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_m_TriggerMarbleEffect_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCBC2390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TriggerMarbleEffect>b__0"; using Fn = Fn_m_TriggerMarbleEffect_b_u_0; };
    ::System::Void m_TriggerMarbleEffect_b_u_0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDHMIJHMGIL_U_U_C_U_DISPLAYCLASS101_0_TRIGGERMARBLEEFFECT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDHMIJHMGIL_U_U_C_U_DISPLAYCLASS101_0_TRIGGERMARBLEEFFECT_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDHMIJHMGIL__u_u_c_u_DisplayClass101_0) == 0x20, "NDHMIJHMGIL__u_u_c_u_DisplayClass101_0 size mismatch");
static_assert(offsetof(NDHMIJHMGIL__u_u_c_u_DisplayClass101_0, attachTransform) == 0x10, "NDHMIJHMGIL__u_u_c_u_DisplayClass101_0.attachTransform offset mismatch");
static_assert(offsetof(NDHMIJHMGIL__u_u_c_u_DisplayClass101_0, config) == 0x18, "NDHMIJHMGIL__u_u_c_u_DisplayClass101_0.config offset mismatch");
UNITYSDK_DIAG_POP
