#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"

#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE8AD9E0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE8ADA20)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_U_U_C_FIREEFFECT_B_10_0_OFFSET UNITYSDK_OFFSET(0xE8ADA30)

namespace RPG::Client::LittleGame::PixAir {
namespace offsets {
struct PixAirEquipView__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81235u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x44F80u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_0 = 0x44F88u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE8AD9E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8ADA20u;
    static constexpr ::std::uintptr_t kRva_u_u_FireEffect_b_u_10_0 = 0xE8ADA30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEquipView__u_u_c_TypeDefinitionIndex = 81235u;
#pragma pack(push, 1)
class PixAirEquipView__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::LittleGame::PixAir::PixAirEquipView__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::LittleGame::PixAir::PixAirEquipView__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PixAirEquipView__u_u_c_TypeDefinitionIndex, 0x44F80u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PixAirEquipView__u_u_c_TypeDefinitionIndex, 0x44F88u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE8AD9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8ADA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_FireEffect_b_u_10_0 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_u_u_FireEffect_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xE8ADA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FireEffect>b__10_0"; using Fn = Fn_u_u_FireEffect_b_u_10_0; };
    ::System::Void u_u_FireEffect_b_u_10_0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_U_U_C_FIREEFFECT_B_10_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_U_U_C_FIREEFFECT_B_10_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEquipView__u_u_c) == 0x10, "PixAirEquipView__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::PixAir
