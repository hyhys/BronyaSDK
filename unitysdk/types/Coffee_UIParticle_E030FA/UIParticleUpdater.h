#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COFFEE_UIEXTENSIONS_UIPARTICLEUPDATER_CCTOR_OFFSET UNITYSDK_OFFSET(0x17E01990)
#define COFFEE_UIEXTENSIONS_UIPARTICLEUPDATER_GET_UIPARTICLECOUNT_OFFSET UNITYSDK_OFFSET(0x17E01180)
#define COFFEE_UIEXTENSIONS_UIPARTICLEUPDATER_REGISTER_OFFSET UNITYSDK_OFFSET(0x17DF6380)
#define COFFEE_UIEXTENSIONS_UIPARTICLEUPDATER_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x17DF6730)
#define COFFEE_UIEXTENSIONS_UIPARTICLEUPDATER_REGISTER_OFFSET_2 UNITYSDK_OFFSET(0x17DF9FB0)
#define COFFEE_UIEXTENSIONS_UIPARTICLEUPDATER_UNREGISTER_OFFSET_2 UNITYSDK_OFFSET(0x17DFA150)
#define COFFEE_UIEXTENSIONS_UIPARTICLEUPDATER_INITIALIZEONLOAD_OFFSET UNITYSDK_OFFSET(0x17E011D0)
#define COFFEE_UIEXTENSIONS_UIPARTICLEUPDATER_REFRESH_OFFSET UNITYSDK_OFFSET(0x17E01300)
#define COFFEE_UIEXTENSIONS_UIPARTICLEUPDATER_GETGROUPEDRENDERERS_OFFSET UNITYSDK_OFFSET(0x17E008F0)
#define COFFEE_UIEXTENSIONS_UIPARTICLEUPDATER_GETPRIMARY_OFFSET UNITYSDK_OFFSET(0x17E01830)

namespace Coffee::UIExtensions {
namespace offsets {
struct UIParticleUpdater_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41533u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_UpdatedGroupIds = 0xC00u;
    static constexpr ::std::uint32_t kStatic_s_ActiveAttractors = 0xC08u;
    static constexpr ::std::uint32_t kStatic_s_ActiveParticles = 0xC10u;
    static constexpr ::std::uint32_t kStatic_s_FrameCount = 0x660u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17E01990u;
    static constexpr ::std::uintptr_t kRva_get_uiParticleCount = 0x17E01180u;
    static constexpr ::std::uintptr_t kRva_Register = 0x17DF6380u;
    static constexpr ::std::uintptr_t kRva_Unregister = 0x17DF6730u;
    static constexpr ::std::uintptr_t kRva_Register_2 = 0x17DF9FB0u;
    static constexpr ::std::uintptr_t kRva_Unregister_2 = 0x17DFA150u;
    static constexpr ::std::uintptr_t kRva_InitializeOnLoad = 0x17E011D0u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0x17E01300u;
    static constexpr ::std::uintptr_t kRva_GetGroupedRenderers = 0x17E008F0u;
    static constexpr ::std::uintptr_t kRva_GetPrimary = 0x17E01830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIParticleUpdater_TypeDefinitionIndex = 41533u;
#pragma pack(push, 1)
class UIParticleUpdater : public ::Il2CppObject {
public:
    using u_u_O = ::Coffee::UIExtensions::UIParticleUpdater__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_UpdatedGroupIds() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UIParticleUpdater_TypeDefinitionIndex, 0xC00u));
    }
    [[nodiscard]] static ::Il2CppList<::Coffee::UIExtensions::UIParticleAttractor*>** StaticGet_s_ActiveAttractors() noexcept {
        return reinterpret_cast<::Il2CppList<::Coffee::UIExtensions::UIParticleAttractor*>**>(::Il2CppClass::GetStaticFieldFromIndex(UIParticleUpdater_TypeDefinitionIndex, 0xC08u));
    }
    [[nodiscard]] static ::Il2CppList<::Coffee::UIExtensions::UIParticle*>** StaticGet_s_ActiveParticles() noexcept {
        return reinterpret_cast<::Il2CppList<::Coffee::UIExtensions::UIParticle*>**>(::Il2CppClass::GetStaticFieldFromIndex(UIParticleUpdater_TypeDefinitionIndex, 0xC10u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_FrameCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(UIParticleUpdater_TypeDefinitionIndex, 0x660u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17E01990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEUPDATER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEUPDATER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_uiParticleCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_uiParticleCount { static constexpr ::std::uintptr_t rva = 0x17E01180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uiParticleCount"; using Fn = Fn_get_uiParticleCount; };
    static ::System::Int32 get_uiParticleCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEUPDATER_GET_UIPARTICLECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEUPDATER_GET_UIPARTICLECOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Register = ::System::Void (*)(::Coffee::UIExtensions::UIParticle*, const ::MethodInfo*);
    struct Hook_Register { static constexpr ::std::uintptr_t rva = 0x17DF6380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Register"; using Fn = Fn_Register; };
    static ::System::Void Register(::Coffee::UIExtensions::UIParticle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEUPDATER_REGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Coffee::UIExtensions::UIParticle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEUPDATER_REGISTER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Unregister = ::System::Void (*)(::Coffee::UIExtensions::UIParticle*, const ::MethodInfo*);
    struct Hook_Unregister { static constexpr ::std::uintptr_t rva = 0x17DF6730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unregister"; using Fn = Fn_Unregister; };
    static ::System::Void Unregister(::Coffee::UIExtensions::UIParticle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEUPDATER_UNREGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Coffee::UIExtensions::UIParticle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEUPDATER_UNREGISTER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Register_2 = ::System::Void (*)(::Coffee::UIExtensions::UIParticleAttractor*, const ::MethodInfo*);
    struct Hook_Register_2 { static constexpr ::std::uintptr_t rva = 0x17DF9FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Register"; using Fn = Fn_Register_2; };
    static ::System::Void Register_2(::Coffee::UIExtensions::UIParticleAttractor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEUPDATER_REGISTER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Coffee::UIExtensions::UIParticleAttractor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEUPDATER_REGISTER_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Unregister_2 = ::System::Void (*)(::Coffee::UIExtensions::UIParticleAttractor*, const ::MethodInfo*);
    struct Hook_Unregister_2 { static constexpr ::std::uintptr_t rva = 0x17DFA150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unregister"; using Fn = Fn_Unregister_2; };
    static ::System::Void Unregister_2(::Coffee::UIExtensions::UIParticleAttractor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEUPDATER_UNREGISTER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Coffee::UIExtensions::UIParticleAttractor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEUPDATER_UNREGISTER_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InitializeOnLoad = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitializeOnLoad { static constexpr ::std::uintptr_t rva = 0x17E011D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeOnLoad"; using Fn = Fn_InitializeOnLoad; };
    static ::System::Void InitializeOnLoad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEUPDATER_INITIALIZEONLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEUPDATER_INITIALIZEONLOAD_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0x17E01300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    static ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEUPDATER_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEUPDATER_REFRESH_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetGroupedRenderers = ::System::Void (*)(::System::UInt64, ::System::Int32, ::Il2CppList<::Coffee::UIExtensions::UIParticleRenderer*>*, const ::MethodInfo*);
    struct Hook_GetGroupedRenderers { static constexpr ::std::uintptr_t rva = 0x17E008F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGroupedRenderers"; using Fn = Fn_GetGroupedRenderers; };
    static ::System::Void GetGroupedRenderers(::System::UInt64 a1, ::System::Int32 a2, ::Il2CppList<::Coffee::UIExtensions::UIParticleRenderer*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEUPDATER_GETGROUPEDRENDERERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt64, ::System::Int32, ::Il2CppList<::Coffee::UIExtensions::UIParticleRenderer*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEUPDATER_GETGROUPEDRENDERERS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetPrimary = ::Coffee::UIExtensions::UIParticle* (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_GetPrimary { static constexpr ::std::uintptr_t rva = 0x17E01830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrimary"; using Fn = Fn_GetPrimary; };
    static ::Coffee::UIExtensions::UIParticle* GetPrimary(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEUPDATER_GETPRIMARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Coffee::UIExtensions::UIParticle* (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEUPDATER_GETPRIMARY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIParticleUpdater) == 0x10, "UIParticleUpdater size mismatch");
UNITYSDK_DIAG_POP
} // namespace Coffee::UIExtensions
