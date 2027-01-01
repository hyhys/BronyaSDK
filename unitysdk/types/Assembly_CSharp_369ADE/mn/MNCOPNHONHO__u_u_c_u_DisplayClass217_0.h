#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MNCOPNHONHO_U_U_C_U_DISPLAYCLASS217_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCA56BD0)
#define MNCOPNHONHO_U_U_C_U_DISPLAYCLASS217_0_FIREEFFECTLIST_B_0_OFFSET UNITYSDK_OFFSET(0xCA56BE0)

namespace offsets {
struct MNCOPNHONHO__u_u_c_u_DisplayClass217_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80272u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_loadedCallback = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA56BD0u;
    static constexpr ::std::uintptr_t kRva_m_FireEffectList_b_u_0 = 0xCA56BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNCOPNHONHO__u_u_c_u_DisplayClass217_0_TypeDefinitionIndex = 80272u;
#pragma pack(push, 1)
class MNCOPNHONHO__u_u_c_u_DisplayClass217_0 : public ::Il2CppObject {
public:
    ::System::Action* loadedCallback; // 0x10
    ::Il2CppObject* u_u_9_u_0; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA56BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_U_U_C_U_DISPLAYCLASS217_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_U_U_C_U_DISPLAYCLASS217_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FireEffectList_b_u_0 = ::System::Void (*)(void*, ::Entitas::IEntity*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_m_FireEffectList_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCA56BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FireEffectList>b__0"; using Fn = Fn_m_FireEffectList_b_u_0; };
    ::System::Void m_FireEffectList_b_u_0(::Entitas::IEntity* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_U_U_C_U_DISPLAYCLASS217_0_FIREEFFECTLIST_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_U_U_C_U_DISPLAYCLASS217_0_FIREEFFECTLIST_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNCOPNHONHO__u_u_c_u_DisplayClass217_0) == 0x20, "MNCOPNHONHO__u_u_c_u_DisplayClass217_0 size mismatch");
static_assert(offsetof(MNCOPNHONHO__u_u_c_u_DisplayClass217_0, loadedCallback) == 0x10, "MNCOPNHONHO__u_u_c_u_DisplayClass217_0.loadedCallback offset mismatch");
static_assert(offsetof(MNCOPNHONHO__u_u_c_u_DisplayClass217_0, u_u_9_u_0) == 0x18, "MNCOPNHONHO__u_u_c_u_DisplayClass217_0.u_u_9_u_0 offset mismatch");
UNITYSDK_DIAG_POP
