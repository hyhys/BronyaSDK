#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"

#define DLLOHMOOHNE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x11689620)
#define DLLOHMOOHNE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x11689660)
#define DLLOHMOOHNE_U_U_C_TRIGGERBODYWAVEEFFECT_B_20_0_OFFSET UNITYSDK_OFFSET(0x11689670)

namespace offsets {
struct DLLOHMOOHNE__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59428u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x42B60u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_20_0 = 0x42B68u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x11689620u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11689660u;
    static constexpr ::std::uintptr_t kRva_m_TriggerBodyWaveEffect_b_u_20_0 = 0x11689670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLLOHMOOHNE__u_u_c_TypeDefinitionIndex = 59428u;
#pragma pack(push, 1)
class DLLOHMOOHNE__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::DLLOHMOOHNE__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::DLLOHMOOHNE__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DLLOHMOOHNE__u_u_c_TypeDefinitionIndex, 0x42B60u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_20_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DLLOHMOOHNE__u_u_c_TypeDefinitionIndex, 0x42B68u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x11689620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLOHMOOHNE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLOHMOOHNE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11689660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLOHMOOHNE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLOHMOOHNE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TriggerBodyWaveEffect_b_u_20_0 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_m_TriggerBodyWaveEffect_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0x11689670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TriggerBodyWaveEffect>b__20_0"; using Fn = Fn_m_TriggerBodyWaveEffect_b_u_20_0; };
    ::System::Void m_TriggerBodyWaveEffect_b_u_20_0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLOHMOOHNE_U_U_C_TRIGGERBODYWAVEEFFECT_B_20_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLOHMOOHNE_U_U_C_TRIGGERBODYWAVEEFFECT_B_20_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLLOHMOOHNE__u_u_c) == 0x10, "DLLOHMOOHNE__u_u_c size mismatch");
UNITYSDK_DIAG_POP
