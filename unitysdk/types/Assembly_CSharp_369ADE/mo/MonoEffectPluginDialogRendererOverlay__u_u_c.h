#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDEREROVERLAY_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEBFDF80)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDEREROVERLAY_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xEBFDFC0)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDEREROVERLAY_U_U_C_GET_DIALOGTARGETRENDERERS_B_27_0_OFFSET UNITYSDK_OFFSET(0xEBFDFD0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginDialogRendererOverlay__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73172u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6E0F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_27_0 = 0x6E0F8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEBFDF80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBFDFC0u;
    static constexpr ::std::uintptr_t kRva__get_DialogTargetRenderers_b_u_27_0 = 0xEBFDFD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginDialogRendererOverlay__u_u_c_TypeDefinitionIndex = 73172u;
#pragma pack(push, 1)
class MonoEffectPluginDialogRendererOverlay__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::MonoEffectPluginDialogRendererOverlay__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::MonoEffectPluginDialogRendererOverlay__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginDialogRendererOverlay__u_u_c_TypeDefinitionIndex, 0x6E0F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_27_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginDialogRendererOverlay__u_u_c_TypeDefinitionIndex, 0x6E0F8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEBFDF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDEREROVERLAY_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDEREROVERLAY_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBFDFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDEREROVERLAY_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDEREROVERLAY_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_DialogTargetRenderers_b_u_27_0 = ::System::Boolean (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook__get_DialogTargetRenderers_b_u_27_0 { static constexpr ::std::uintptr_t rva = 0xEBFDFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_DialogTargetRenderers>b__27_0"; using Fn = Fn__get_DialogTargetRenderers_b_u_27_0; };
    ::System::Boolean _get_DialogTargetRenderers_b_u_27_0(::UnityEngine::Renderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDEREROVERLAY_U_U_C_GET_DIALOGTARGETRENDERERS_B_27_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDEREROVERLAY_U_U_C_GET_DIALOGTARGETRENDERERS_B_27_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginDialogRendererOverlay__u_u_c) == 0x10, "MonoEffectPluginDialogRendererOverlay__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
