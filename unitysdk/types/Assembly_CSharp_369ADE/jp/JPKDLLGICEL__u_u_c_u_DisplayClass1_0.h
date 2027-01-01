#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"

#define JPKDLLGICEL_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC1E3310)
#define JPKDLLGICEL_U_U_C_U_DISPLAYCLASS1_0_TRIGGEREFFECTS_B_0_OFFSET UNITYSDK_OFFSET(0xC1E36F0)

namespace offsets {
struct JPKDLLGICEL__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54689u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x10u;
    static constexpr ::std::size_t kField_targetRendererNames = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1E3310u;
    static constexpr ::std::uintptr_t kRva_m_TriggerEffects_b_u_0 = 0xC1E36F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPKDLLGICEL__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 54689u;
#pragma pack(push, 1)
class JPKDLLGICEL__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_0; // 0x10
    ::Il2CppList<::System::String*>* targetRendererNames; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1E3310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKDLLGICEL_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKDLLGICEL_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TriggerEffects_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_m_TriggerEffects_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC1E36F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TriggerEffects>b__0"; using Fn = Fn_m_TriggerEffects_b_u_0; };
    ::System::Void m_TriggerEffects_b_u_0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKDLLGICEL_U_U_C_U_DISPLAYCLASS1_0_TRIGGEREFFECTS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKDLLGICEL_U_U_C_U_DISPLAYCLASS1_0_TRIGGEREFFECTS_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPKDLLGICEL__u_u_c_u_DisplayClass1_0) == 0x20, "JPKDLLGICEL__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(JPKDLLGICEL__u_u_c_u_DisplayClass1_0, u_u_9_u_0) == 0x10, "JPKDLLGICEL__u_u_c_u_DisplayClass1_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(JPKDLLGICEL__u_u_c_u_DisplayClass1_0, targetRendererNames) == 0x18, "JPKDLLGICEL__u_u_c_u_DisplayClass1_0.targetRendererNames offset mismatch");
UNITYSDK_DIAG_POP
