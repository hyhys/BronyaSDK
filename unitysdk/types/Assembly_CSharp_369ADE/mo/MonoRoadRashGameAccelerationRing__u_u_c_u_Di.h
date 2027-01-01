#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"

#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEACCELERATIONRING_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF33D470)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEACCELERATIONRING_U_U_C_U_DISPLAYCLASS12_0_TRIGGEREFFECT_B_0_OFFSET UNITYSDK_OFFSET(0xF33D600)

namespace RPG::Client::RoadRash {
namespace offsets {
struct MonoRoadRashGameAccelerationRing__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79421u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_effectID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF33D470u;
    static constexpr ::std::uintptr_t kRva_m_TriggerEffect_b_u_0 = 0xF33D600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoRoadRashGameAccelerationRing__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 79421u;
#pragma pack(push, 1)
class MonoRoadRashGameAccelerationRing__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::RPG::Client::RoadRash::MonoRoadRashGameAccelerationRing* u_u_4_u_this; // 0x10
    ::System::UInt32 effectID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF33D470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEACCELERATIONRING_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEACCELERATIONRING_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TriggerEffect_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_m_TriggerEffect_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF33D600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TriggerEffect>b__0"; using Fn = Fn_m_TriggerEffect_b_u_0; };
    ::System::Void m_TriggerEffect_b_u_0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEACCELERATIONRING_U_U_C_U_DISPLAYCLASS12_0_TRIGGEREFFECT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEACCELERATIONRING_U_U_C_U_DISPLAYCLASS12_0_TRIGGEREFFECT_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoRoadRashGameAccelerationRing__u_u_c_u_DisplayClass12_0) == 0x20, "MonoRoadRashGameAccelerationRing__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(MonoRoadRashGameAccelerationRing__u_u_c_u_DisplayClass12_0, u_u_4_u_this) == 0x10, "MonoRoadRashGameAccelerationRing__u_u_c_u_DisplayClass12_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MonoRoadRashGameAccelerationRing__u_u_c_u_DisplayClass12_0, effectID) == 0x18, "MonoRoadRashGameAccelerationRing__u_u_c_u_DisplayClass12_0.effectID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RoadRash
