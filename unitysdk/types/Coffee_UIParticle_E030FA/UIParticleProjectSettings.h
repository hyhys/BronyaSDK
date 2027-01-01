#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COFFEE_UIEXTENSIONS_UIPARTICLEPROJECTSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x17DFB500)
#define COFFEE_UIEXTENSIONS_UIPARTICLEPROJECTSETTINGS_CCTOR_OFFSET UNITYSDK_OFFSET(0x17DFB510)
#define COFFEE_UIEXTENSIONS_UIPARTICLEPROJECTSETTINGS_GET_FORCELEGACY_OFFSET UNITYSDK_OFFSET(0x17DFB460)
#define COFFEE_UIEXTENSIONS_UIPARTICLEPROJECTSETTINGS_SET_FORCELEGACY_OFFSET UNITYSDK_OFFSET(0x17DFB4A0)
#define COFFEE_UIEXTENSIONS_UIPARTICLEPROJECTSETTINGS_GET_GLOBALHIDEFLAGS_OFFSET UNITYSDK_OFFSET(0x17DF9730)

namespace Coffee::UIExtensions {
namespace offsets {
struct UIParticleProjectSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41530u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_ForceLegacy = 0x650u;
    static constexpr ::std::uint32_t kStatic_m_HideGeneratedObjects = 0x651u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DFB500u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17DFB510u;
    static constexpr ::std::uintptr_t kRva_get_forceLegacy = 0x17DFB460u;
    static constexpr ::std::uintptr_t kRva_set_forceLegacy = 0x17DFB4A0u;
    static constexpr ::std::uintptr_t kRva_get_globalHideFlags = 0x17DF9730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIParticleProjectSettings_TypeDefinitionIndex = 41530u;
#pragma pack(push, 1)
class UIParticleProjectSettings : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_s_ForceLegacy() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(UIParticleProjectSettings_TypeDefinitionIndex, 0x650u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_HideGeneratedObjects() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(UIParticleProjectSettings_TypeDefinitionIndex, 0x651u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DFB500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEPROJECTSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEPROJECTSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17DFB510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEPROJECTSETTINGS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEPROJECTSETTINGS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_forceLegacy = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_forceLegacy { static constexpr ::std::uintptr_t rva = 0x17DFB460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_forceLegacy"; using Fn = Fn_get_forceLegacy; };
    static ::System::Boolean get_forceLegacy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEPROJECTSETTINGS_GET_FORCELEGACY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEPROJECTSETTINGS_GET_FORCELEGACY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_forceLegacy = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_forceLegacy { static constexpr ::std::uintptr_t rva = 0x17DFB4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_forceLegacy"; using Fn = Fn_set_forceLegacy; };
    static ::System::Void set_forceLegacy(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEPROJECTSETTINGS_SET_FORCELEGACY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEPROJECTSETTINGS_SET_FORCELEGACY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_globalHideFlags = ::UnityEngine::HideFlags (*)(const ::MethodInfo*);
    struct Hook_get_globalHideFlags { static constexpr ::std::uintptr_t rva = 0x17DF9730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_globalHideFlags"; using Fn = Fn_get_globalHideFlags; };
    static ::UnityEngine::HideFlags get_globalHideFlags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEPROJECTSETTINGS_GET_GLOBALHIDEFLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::HideFlags (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEPROJECTSETTINGS_GET_GLOBALHIDEFLAGS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIParticleProjectSettings) == 0x10, "UIParticleProjectSettings size mismatch");
UNITYSDK_DIAG_POP
} // namespace Coffee::UIExtensions
