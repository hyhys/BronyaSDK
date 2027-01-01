#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"

#define PEEDFBLADEA_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD18C2A0)
#define PEEDFBLADEA_U_U_C_U_DISPLAYCLASS19_0_FIREEXITTELEPORTEFFECT_B_0_OFFSET UNITYSDK_OFFSET(0xD18C300)

namespace offsets {
struct PEEDFBLADEA__u_u_c_u_DisplayClass19_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83459u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onLoadFailed = 0x10u;
    static constexpr ::std::size_t kField_callbackInvoked = 0x18u;
    static constexpr ::std::size_t kField_exitFlightVersion = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD18C2A0u;
    static constexpr ::std::uintptr_t kRva_u_u_FireExitTeleportEffect_b_u_0 = 0xD18C300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEEDFBLADEA__u_u_c_u_DisplayClass19_0_TypeDefinitionIndex = 83459u;
#pragma pack(push, 1)
class PEEDFBLADEA__u_u_c_u_DisplayClass19_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* onLoadFailed; // 0x10
    ::System::Boolean callbackInvoked; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 exitFlightVersion; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD18C2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEEDFBLADEA_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEEDFBLADEA_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_FireExitTeleportEffect_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_u_u_FireExitTeleportEffect_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD18C300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FireExitTeleportEffect>b__0"; using Fn = Fn_u_u_FireExitTeleportEffect_b_u_0; };
    ::System::Void u_u_FireExitTeleportEffect_b_u_0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEEDFBLADEA_U_U_C_U_DISPLAYCLASS19_0_FIREEXITTELEPORTEFFECT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEEDFBLADEA_U_U_C_U_DISPLAYCLASS19_0_FIREEXITTELEPORTEFFECT_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEEDFBLADEA__u_u_c_u_DisplayClass19_0) == 0x20, "PEEDFBLADEA__u_u_c_u_DisplayClass19_0 size mismatch");
static_assert(offsetof(PEEDFBLADEA__u_u_c_u_DisplayClass19_0, onLoadFailed) == 0x10, "PEEDFBLADEA__u_u_c_u_DisplayClass19_0.onLoadFailed offset mismatch");
static_assert(offsetof(PEEDFBLADEA__u_u_c_u_DisplayClass19_0, callbackInvoked) == 0x18, "PEEDFBLADEA__u_u_c_u_DisplayClass19_0.callbackInvoked offset mismatch");
static_assert(offsetof(PEEDFBLADEA__u_u_c_u_DisplayClass19_0, exitFlightVersion) == 0x1C, "PEEDFBLADEA__u_u_c_u_DisplayClass19_0.exitFlightVersion offset mismatch");
UNITYSDK_DIAG_POP
