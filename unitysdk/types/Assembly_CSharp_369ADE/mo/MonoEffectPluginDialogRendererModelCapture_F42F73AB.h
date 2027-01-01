#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEBFCF10)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xEBFCF50)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_U_U_C_GET_DIALOGTARGETRENDERERS_B_31_0_OFFSET UNITYSDK_OFFSET(0xEBFCF60)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginDialogRendererModelCapture__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73170u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_31_0 = 0x6E0B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6E0B8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEBFCF10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBFCF50u;
    static constexpr ::std::uintptr_t kRva__get_DialogTargetRenderers_b_u_31_0 = 0xEBFCF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginDialogRendererModelCapture__u_u_c_TypeDefinitionIndex = 73170u;
#pragma pack(push, 1)
class MonoEffectPluginDialogRendererModelCapture__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_31_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginDialogRendererModelCapture__u_u_c_TypeDefinitionIndex, 0x6E0B0u));
    }
    [[nodiscard]] static ::RPG::Client::MonoEffectPluginDialogRendererModelCapture__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::MonoEffectPluginDialogRendererModelCapture__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginDialogRendererModelCapture__u_u_c_TypeDefinitionIndex, 0x6E0B8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEBFCF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBFCF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_DialogTargetRenderers_b_u_31_0 = ::System::Boolean (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook__get_DialogTargetRenderers_b_u_31_0 { static constexpr ::std::uintptr_t rva = 0xEBFCF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_DialogTargetRenderers>b__31_0"; using Fn = Fn__get_DialogTargetRenderers_b_u_31_0; };
    ::System::Boolean _get_DialogTargetRenderers_b_u_31_0(::UnityEngine::Renderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_U_U_C_GET_DIALOGTARGETRENDERERS_B_31_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_U_U_C_GET_DIALOGTARGETRENDERERS_B_31_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginDialogRendererModelCapture__u_u_c) == 0x10, "MonoEffectPluginDialogRendererModelCapture__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
