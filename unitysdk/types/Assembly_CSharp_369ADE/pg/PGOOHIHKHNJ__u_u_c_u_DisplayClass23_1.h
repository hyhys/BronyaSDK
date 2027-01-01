#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"

#define PGOOHIHKHNJ_U_U_C_U_DISPLAYCLASS23_1_CTOR_OFFSET UNITYSDK_OFFSET(0xD375320)
#define PGOOHIHKHNJ_U_U_C_U_DISPLAYCLASS23_1_PLAYDAMAGEHITEFFECT_B_0_OFFSET UNITYSDK_OFFSET(0xD375D50)
#define PGOOHIHKHNJ_U_U_C_U_DISPLAYCLASS23_1_PLAYDAMAGEHITEFFECT_G_CHECKCANFIREEFFECT_1_OFFSET UNITYSDK_OFFSET(0xD3754E0)

namespace offsets {
struct PGOOHIHKHNJ__u_u_c_u_DisplayClass23_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57287u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_originalEffectPath = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x18u;
    static constexpr ::std::size_t kField_replayWhenMutex = 0x20u;
    static constexpr ::std::size_t kField_ignorePrefabAttachPoint = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD375320u;
    static constexpr ::std::uintptr_t kRva_u_u_PlayDamageHitEffect_b_u_0 = 0xD375D50u;
    static constexpr ::std::uintptr_t kRva_u_u_PlayDamageHitEffect_g_u_CheckCanFireEffect_1 = 0xD3754E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PGOOHIHKHNJ__u_u_c_u_DisplayClass23_1_TypeDefinitionIndex = 57287u;
#pragma pack(push, 1)
class PGOOHIHKHNJ__u_u_c_u_DisplayClass23_1 : public ::Il2CppObject {
public:
    ::System::String* originalEffectPath; // 0x10
    ::PGOOHIHKHNJ__u_u_c_u_DisplayClass23_0* CS_u_8_u_locals1; // 0x18
    ::System::Boolean replayWhenMutex; // 0x20
    ::System::Boolean ignorePrefabAttachPoint; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD375320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGOOHIHKHNJ_U_U_C_U_DISPLAYCLASS23_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGOOHIHKHNJ_U_U_C_U_DISPLAYCLASS23_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PlayDamageHitEffect_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_u_u_PlayDamageHitEffect_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD375D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PlayDamageHitEffect>b__0"; using Fn = Fn_u_u_PlayDamageHitEffect_b_u_0; };
    ::System::Void u_u_PlayDamageHitEffect_b_u_0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGOOHIHKHNJ_U_U_C_U_DISPLAYCLASS23_1_PLAYDAMAGEHITEFFECT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGOOHIHKHNJ_U_U_C_U_DISPLAYCLASS23_1_PLAYDAMAGEHITEFFECT_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_PlayDamageHitEffect_g_u_CheckCanFireEffect_1 = ::System::Boolean (*)(void*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*);
    struct Hook_u_u_PlayDamageHitEffect_g_u_CheckCanFireEffect_1 { static constexpr ::std::uintptr_t rva = 0xD3754E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PlayDamageHitEffect>g___CheckCanFireEffect|1"; using Fn = Fn_u_u_PlayDamageHitEffect_g_u_CheckCanFireEffect_1; };
    ::System::Boolean u_u_PlayDamageHitEffect_g_u_CheckCanFireEffect_1(::RPG::Client::TriggerEffectParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGOOHIHKHNJ_U_U_C_U_DISPLAYCLASS23_1_PLAYDAMAGEHITEFFECT_G_CHECKCANFIREEFFECT_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGOOHIHKHNJ_U_U_C_U_DISPLAYCLASS23_1_PLAYDAMAGEHITEFFECT_G_CHECKCANFIREEFFECT_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PGOOHIHKHNJ__u_u_c_u_DisplayClass23_1) == 0x28, "PGOOHIHKHNJ__u_u_c_u_DisplayClass23_1 size mismatch");
static_assert(offsetof(PGOOHIHKHNJ__u_u_c_u_DisplayClass23_1, originalEffectPath) == 0x10, "PGOOHIHKHNJ__u_u_c_u_DisplayClass23_1.originalEffectPath offset mismatch");
static_assert(offsetof(PGOOHIHKHNJ__u_u_c_u_DisplayClass23_1, CS_u_8_u_locals1) == 0x18, "PGOOHIHKHNJ__u_u_c_u_DisplayClass23_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(PGOOHIHKHNJ__u_u_c_u_DisplayClass23_1, replayWhenMutex) == 0x20, "PGOOHIHKHNJ__u_u_c_u_DisplayClass23_1.replayWhenMutex offset mismatch");
static_assert(offsetof(PGOOHIHKHNJ__u_u_c_u_DisplayClass23_1, ignorePrefabAttachPoint) == 0x21, "PGOOHIHKHNJ__u_u_c_u_DisplayClass23_1.ignorePrefabAttachPoint offset mismatch");
UNITYSDK_DIAG_POP
