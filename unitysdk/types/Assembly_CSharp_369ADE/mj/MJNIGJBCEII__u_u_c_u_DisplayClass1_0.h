#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/al/AliveStateMask.h"

#define MJNIGJBCEII_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC9B96B0)
#define MJNIGJBCEII_U_U_C_U_DISPLAYCLASS1_0_ONAFTERFIREEFFECTCOMPLETED_B_0_OFFSET UNITYSDK_OFFSET(0xC9B96C0)

namespace offsets {
struct MJNIGJBCEII__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58058u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_aliveMask = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9B96B0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnAfterFireEffectCompleted_b_u_0 = 0xC9B96C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJNIGJBCEII__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 58058u;
#pragma pack(push, 1)
class MJNIGJBCEII__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::MJNIGJBCEII* u_u_4_u_this; // 0x10
    ::RPG::GameCore::AliveStateMask aliveMask; // 0x18
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9B96B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJNIGJBCEII_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJNIGJBCEII_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnAfterFireEffectCompleted_b_u_0 = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::TargetEvaluator*, const ::MethodInfo*);
    struct Hook_u_u_OnAfterFireEffectCompleted_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC9B96C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnAfterFireEffectCompleted>b__0"; using Fn = Fn_u_u_OnAfterFireEffectCompleted_b_u_0; };
    ::RPG::GameCore::GameEntity* u_u_OnAfterFireEffectCompleted_b_u_0(::RPG::GameCore::TargetEvaluator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJNIGJBCEII_U_U_C_U_DISPLAYCLASS1_0_ONAFTERFIREEFFECTCOMPLETED_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::TargetEvaluator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJNIGJBCEII_U_U_C_U_DISPLAYCLASS1_0_ONAFTERFIREEFFECTCOMPLETED_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJNIGJBCEII__u_u_c_u_DisplayClass1_0) == 0x20, "MJNIGJBCEII__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(MJNIGJBCEII__u_u_c_u_DisplayClass1_0, u_u_4_u_this) == 0x10, "MJNIGJBCEII__u_u_c_u_DisplayClass1_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MJNIGJBCEII__u_u_c_u_DisplayClass1_0, aliveMask) == 0x18, "MJNIGJBCEII__u_u_c_u_DisplayClass1_0.aliveMask offset mismatch");
UNITYSDK_DIAG_POP
