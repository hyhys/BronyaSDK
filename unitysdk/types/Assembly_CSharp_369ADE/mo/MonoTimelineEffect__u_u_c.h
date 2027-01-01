#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_MONOTIMELINEEFFECT_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xFD4A470)
#define RPGTOOLS_MONOTIMELINEEFFECT_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xFD4A4A0)
#define RPGTOOLS_MONOTIMELINEEFFECT_U_U_C_ONENABALEPOSM_B_47_0_OFFSET UNITYSDK_OFFSET(0xFD4A4B0)

namespace RPGTools {
namespace offsets {
struct MonoTimelineEffect__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49660u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_47_0 = 0x2740u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2748u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFD4A470u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD4A4A0u;
    static constexpr ::std::uintptr_t kRva_m_OnEnabalePOSM_b_u_47_0 = 0xFD4A4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTimelineEffect__u_u_c_TypeDefinitionIndex = 49660u;
#pragma pack(push, 1)
class MonoTimelineEffect__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_47_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MonoTimelineEffect__u_u_c_TypeDefinitionIndex, 0x2740u));
    }
    [[nodiscard]] static ::RPGTools::MonoTimelineEffect__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPGTools::MonoTimelineEffect__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MonoTimelineEffect__u_u_c_TypeDefinitionIndex, 0x2748u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFD4A470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_MONOTIMELINEEFFECT_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_MONOTIMELINEEFFECT_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD4A4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_MONOTIMELINEEFFECT_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_MONOTIMELINEEFFECT_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEnabalePOSM_b_u_47_0 = ::System::Boolean (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_m_OnEnabalePOSM_b_u_47_0 { static constexpr ::std::uintptr_t rva = 0xFD4A4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnEnabalePOSM>b__47_0"; using Fn = Fn_m_OnEnabalePOSM_b_u_47_0; };
    ::System::Boolean m_OnEnabalePOSM_b_u_47_0(::UnityEngine::Renderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_MONOTIMELINEEFFECT_U_U_C_ONENABALEPOSM_B_47_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_MONOTIMELINEEFFECT_U_U_C_ONENABALEPOSM_B_47_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTimelineEffect__u_u_c) == 0x10, "MonoTimelineEffect__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools
