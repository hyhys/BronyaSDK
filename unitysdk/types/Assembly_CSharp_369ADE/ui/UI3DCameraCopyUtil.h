#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UI3DCAMERACOPYUTIL_CTOR_OFFSET UNITYSDK_OFFSET(0xF7B9290)
#define RPG_CLIENT_UI3DCAMERACOPYUTIL_COPYCAMERACONFIG_OFFSET UNITYSDK_OFFSET(0xF7B8600)
#define RPG_CLIENT_UI3DCAMERACOPYUTIL_OVERRIDEDOFOFENVVOLUME_OFFSET UNITYSDK_OFFSET(0xF7B8960)
#define RPG_CLIENT_UI3DCAMERACOPYUTIL_SWITCHVOLUMEPROFILE_OFFSET UNITYSDK_OFFSET(0xF7B9170)

namespace RPG::Client {
namespace offsets {
struct UI3DCameraCopyUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76336u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__3DUIInstanceVolumeProfile = 0x394D0u;
    static constexpr ::std::uint32_t kStatic_m_DefaultVolumeProfile = 0x394D8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7B9290u;
    static constexpr ::std::uintptr_t kRva_CopyCameraConfig = 0xF7B8600u;
    static constexpr ::std::uintptr_t kRva_OverrideDofOfEnvVolume = 0xF7B8960u;
    static constexpr ::std::uintptr_t kRva_SwitchVolumeProfile = 0xF7B9170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UI3DCameraCopyUtil_TypeDefinitionIndex = 76336u;
#pragma pack(push, 1)
class UI3DCameraCopyUtil : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::UI3DCameraCopyUtil__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Rendering::VolumeProfile** StaticGet__3DUIInstanceVolumeProfile() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::VolumeProfile**>(::Il2CppClass::GetStaticFieldFromIndex(UI3DCameraCopyUtil_TypeDefinitionIndex, 0x394D0u));
    }
    [[nodiscard]] static ::UnityEngine::Rendering::VolumeProfile** StaticGet_m_DefaultVolumeProfile() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::VolumeProfile**>(::Il2CppClass::GetStaticFieldFromIndex(UI3DCameraCopyUtil_TypeDefinitionIndex, 0x394D8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7B9290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCAMERACOPYUTIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCAMERACOPYUTIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyCameraConfig = ::System::Void (*)(::UnityEngine::Camera*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_CopyCameraConfig { static constexpr ::std::uintptr_t rva = 0xF7B8600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyCameraConfig"; using Fn = Fn_CopyCameraConfig; };
    static ::System::Void CopyCameraConfig(::UnityEngine::Camera* a1, ::UnityEngine::Camera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCAMERACOPYUTIL_COPYCAMERACONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Camera*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCAMERACOPYUTIL_COPYCAMERACONFIG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OverrideDofOfEnvVolume = ::System::Void (*)(::UnityEngine::Camera*, ::System::String*, const ::MethodInfo*);
    struct Hook_OverrideDofOfEnvVolume { static constexpr ::std::uintptr_t rva = 0xF7B8960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideDofOfEnvVolume"; using Fn = Fn_OverrideDofOfEnvVolume; };
    static ::System::Void OverrideDofOfEnvVolume(::UnityEngine::Camera* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCAMERACOPYUTIL_OVERRIDEDOFOFENVVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Camera*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCAMERACOPYUTIL_OVERRIDEDOFOFENVVOLUME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SwitchVolumeProfile = ::System::Void (*)(::UnityEngine::Camera*, ::System::String*, const ::MethodInfo*);
    struct Hook_SwitchVolumeProfile { static constexpr ::std::uintptr_t rva = 0xF7B9170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchVolumeProfile"; using Fn = Fn_SwitchVolumeProfile; };
    static ::System::Void SwitchVolumeProfile(::UnityEngine::Camera* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCAMERACOPYUTIL_SWITCHVOLUMEPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Camera*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCAMERACOPYUTIL_SWITCHVOLUMEPROFILE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UI3DCameraCopyUtil) == 0x10, "UI3DCameraCopyUtil size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
