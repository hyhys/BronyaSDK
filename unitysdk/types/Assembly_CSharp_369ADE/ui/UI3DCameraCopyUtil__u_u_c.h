#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UI3DCAMERACOPYUTIL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF7B92A0)
#define RPG_CLIENT_UI3DCAMERACOPYUTIL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF7B92E0)
#define RPG_CLIENT_UI3DCAMERACOPYUTIL_U_U_C_OVERRIDEDOFOFENVVOLUME_B_1_0_OFFSET UNITYSDK_OFFSET(0xF7B92F0)
#define RPG_CLIENT_UI3DCAMERACOPYUTIL_U_U_C_OVERRIDEDOFOFENVVOLUME_B_1_1_OFFSET UNITYSDK_OFFSET(0xF7B9310)

namespace RPG::Client {
namespace offsets {
struct UI3DCameraCopyUtil__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76337u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_1 = 0x39500u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x39508u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x39510u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF7B92A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7B92E0u;
    static constexpr ::std::uintptr_t kRva_m_OverrideDofOfEnvVolume_b_u_1_0 = 0xF7B92F0u;
    static constexpr ::std::uintptr_t kRva_m_OverrideDofOfEnvVolume_b_u_1_1 = 0xF7B9310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UI3DCameraCopyUtil__u_u_c_TypeDefinitionIndex = 76337u;
#pragma pack(push, 1)
class UI3DCameraCopyUtil__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UI3DCameraCopyUtil__u_u_c_TypeDefinitionIndex, 0x39500u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UI3DCameraCopyUtil__u_u_c_TypeDefinitionIndex, 0x39508u));
    }
    [[nodiscard]] static ::RPG::Client::UI3DCameraCopyUtil__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::UI3DCameraCopyUtil__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(UI3DCameraCopyUtil__u_u_c_TypeDefinitionIndex, 0x39510u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF7B92A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCAMERACOPYUTIL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCAMERACOPYUTIL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7B92E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCAMERACOPYUTIL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCAMERACOPYUTIL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OverrideDofOfEnvVolume_b_u_1_0 = ::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeComponent*, const ::MethodInfo*);
    struct Hook_m_OverrideDofOfEnvVolume_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xF7B92F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OverrideDofOfEnvVolume>b__1_0"; using Fn = Fn_m_OverrideDofOfEnvVolume_b_u_1_0; };
    ::System::Void m_OverrideDofOfEnvVolume_b_u_1_0(::UnityEngine::Rendering::VolumeComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCAMERACOPYUTIL_U_U_C_OVERRIDEDOFOFENVVOLUME_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCAMERACOPYUTIL_U_U_C_OVERRIDEDOFOFENVVOLUME_B_1_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OverrideDofOfEnvVolume_b_u_1_1 = ::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeComponent*, const ::MethodInfo*);
    struct Hook_m_OverrideDofOfEnvVolume_b_u_1_1 { static constexpr ::std::uintptr_t rva = 0xF7B9310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OverrideDofOfEnvVolume>b__1_1"; using Fn = Fn_m_OverrideDofOfEnvVolume_b_u_1_1; };
    ::System::Void m_OverrideDofOfEnvVolume_b_u_1_1(::UnityEngine::Rendering::VolumeComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCAMERACOPYUTIL_U_U_C_OVERRIDEDOFOFENVVOLUME_B_1_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCAMERACOPYUTIL_U_U_C_OVERRIDEDOFOFENVVOLUME_B_1_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UI3DCameraCopyUtil__u_u_c) == 0x10, "UI3DCameraCopyUtil__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
