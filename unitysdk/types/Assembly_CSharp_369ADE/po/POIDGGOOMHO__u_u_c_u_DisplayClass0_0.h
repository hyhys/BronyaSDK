#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"

#define POIDGGOOMHO_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD4C76D0)
#define POIDGGOOMHO_U_U_C_U_DISPLAYCLASS0_0_APPLYEFFECT_B_0_OFFSET UNITYSDK_OFFSET(0xD4CA670)

namespace offsets {
struct POIDGGOOMHO__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84922u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_generation = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4C76D0u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplyEffect_b_u_0 = 0xD4CA670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POIDGGOOMHO__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 84922u;
#pragma pack(push, 1)
class POIDGGOOMHO__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_0; // 0x10
    ::POIDGGOOMHO* u_u_4_u_this; // 0x18
    ::System::Int32 generation; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4C76D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POIDGGOOMHO_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POIDGGOOMHO_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ApplyEffect_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_u_u_ApplyEffect_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD4CA670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplyEffect>b__0"; using Fn = Fn_u_u_ApplyEffect_b_u_0; };
    ::System::Void u_u_ApplyEffect_b_u_0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POIDGGOOMHO_U_U_C_U_DISPLAYCLASS0_0_APPLYEFFECT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POIDGGOOMHO_U_U_C_U_DISPLAYCLASS0_0_APPLYEFFECT_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POIDGGOOMHO__u_u_c_u_DisplayClass0_0) == 0x28, "POIDGGOOMHO__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(POIDGGOOMHO__u_u_c_u_DisplayClass0_0, u_u_9_u_0) == 0x10, "POIDGGOOMHO__u_u_c_u_DisplayClass0_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(POIDGGOOMHO__u_u_c_u_DisplayClass0_0, u_u_4_u_this) == 0x18, "POIDGGOOMHO__u_u_c_u_DisplayClass0_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(POIDGGOOMHO__u_u_c_u_DisplayClass0_0, generation) == 0x20, "POIDGGOOMHO__u_u_c_u_DisplayClass0_0.generation offset mismatch");
UNITYSDK_DIAG_POP
