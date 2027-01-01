#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE440280)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE4402C0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_PLAYFLYEFFECT_B_34_0_OFFSET UNITYSDK_OFFSET(0xE4402D0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_PLAYFLYEFFECT_B_34_1_OFFSET UNITYSDK_OFFSET(0xE4402E0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_PLAYFLYEFFECT_B_34_2_OFFSET UNITYSDK_OFFSET(0xE4402F0)

namespace RPG::Client {
namespace offsets {
struct GridFightEffectController__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67154u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_34_2 = 0x76500u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_34_0 = 0x76508u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76510u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_34_1 = 0x76518u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE440280u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4402C0u;
    static constexpr ::std::uintptr_t kRva_m_PlayFlyEffect_b_u_34_0 = 0xE4402D0u;
    static constexpr ::std::uintptr_t kRva_m_PlayFlyEffect_b_u_34_1 = 0xE4402E0u;
    static constexpr ::std::uintptr_t kRva_m_PlayFlyEffect_b_u_34_2 = 0xE4402F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEffectController__u_u_c_TypeDefinitionIndex = 67154u;
#pragma pack(push, 1)
class GridFightEffectController__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_34_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightEffectController__u_u_c_TypeDefinitionIndex, 0x76500u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_34_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightEffectController__u_u_c_TypeDefinitionIndex, 0x76508u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightEffectController__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightEffectController__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightEffectController__u_u_c_TypeDefinitionIndex, 0x76510u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_34_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightEffectController__u_u_c_TypeDefinitionIndex, 0x76518u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE440280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4402C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayFlyEffect_b_u_34_0 = ::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_PlayFlyEffect_b_u_34_0 { static constexpr ::std::uintptr_t rva = 0xE4402D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayFlyEffect>b__34_0"; using Fn = Fn_m_PlayFlyEffect_b_u_34_0; };
    ::System::Single m_PlayFlyEffect_b_u_34_0(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_PLAYFLYEFFECT_B_34_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_PLAYFLYEFFECT_B_34_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PlayFlyEffect_b_u_34_1 = ::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_PlayFlyEffect_b_u_34_1 { static constexpr ::std::uintptr_t rva = 0xE4402E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayFlyEffect>b__34_1"; using Fn = Fn_m_PlayFlyEffect_b_u_34_1; };
    ::System::Single m_PlayFlyEffect_b_u_34_1(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_PLAYFLYEFFECT_B_34_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_PLAYFLYEFFECT_B_34_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PlayFlyEffect_b_u_34_2 = ::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_PlayFlyEffect_b_u_34_2 { static constexpr ::std::uintptr_t rva = 0xE4402F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayFlyEffect>b__34_2"; using Fn = Fn_m_PlayFlyEffect_b_u_34_2; };
    ::System::Single m_PlayFlyEffect_b_u_34_2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_PLAYFLYEFFECT_B_34_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_PLAYFLYEFFECT_B_34_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEffectController__u_u_c) == 0x10, "GridFightEffectController__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
