#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"

#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE8B2400)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_U_U_C_U_DISPLAYCLASS1_0_FIREEFFECT_B_0_OFFSET UNITYSDK_OFFSET(0xE8B2F50)

namespace RPG::Client::LittleGame::PixAir {
namespace offsets {
struct PixAirLaserView__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81237u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onLoaded = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8B2400u;
    static constexpr ::std::uintptr_t kRva_u_u_FireEffect_b_u_0 = 0xE8B2F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirLaserView__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 81237u;
#pragma pack(push, 1)
class PixAirLaserView__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* onLoaded; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8B2400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_FireEffect_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_u_u_FireEffect_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE8B2F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FireEffect>b__0"; using Fn = Fn_u_u_FireEffect_b_u_0; };
    ::System::Void u_u_FireEffect_b_u_0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_U_U_C_U_DISPLAYCLASS1_0_FIREEFFECT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_U_U_C_U_DISPLAYCLASS1_0_FIREEFFECT_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirLaserView__u_u_c_u_DisplayClass1_0) == 0x18, "PixAirLaserView__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(PixAirLaserView__u_u_c_u_DisplayClass1_0, onLoaded) == 0x10, "PixAirLaserView__u_u_c_u_DisplayClass1_0.onLoaded offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::PixAir
