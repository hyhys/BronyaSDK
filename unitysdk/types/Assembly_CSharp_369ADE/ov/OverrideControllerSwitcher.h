#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_OVERRIDECONTROLLERSWITCHER_CTOR_OFFSET UNITYSDK_OFFSET(0xEE691D0)
#define RPG_CLIENT_OVERRIDECONTROLLERSWITCHER_INIT_OFFSET UNITYSDK_OFFSET(0xEE68CE0)
#define RPG_CLIENT_OVERRIDECONTROLLERSWITCHER_ONUNLOADMODEL_OFFSET UNITYSDK_OFFSET(0xEE68E20)
#define RPG_CLIENT_OVERRIDECONTROLLERSWITCHER_RESETTODEFAULT_OFFSET UNITYSDK_OFFSET(0xEE68E70)
#define RPG_CLIENT_OVERRIDECONTROLLERSWITCHER_SWITCHTO_OFFSET UNITYSDK_OFFSET(0xEE68F70)
#define RPG_CLIENT_OVERRIDECONTROLLERSWITCHER_GFDMFCJIHHD_OFFSET UNITYSDK_OFFSET(0xEE69020)
#define RPG_CLIENT_OVERRIDECONTROLLERSWITCHER_CLBGGIKNLLF_OFFSET UNITYSDK_OFFSET(0xEE68F10)

namespace RPG::Client {
namespace offsets {
struct OverrideControllerSwitcher_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71785u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Overrides = 0x18u;
    static constexpr ::std::size_t kField_DLGFMPNEHGO = 0x20u;
    static constexpr ::std::size_t kField_JDFCDMAPBFJ = 0x28u;
    static constexpr ::std::size_t kField_MDEAONCJEDI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE691D0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEE68CE0u;
    static constexpr ::std::uintptr_t kRva_OnUnloadModel = 0xEE68E20u;
    static constexpr ::std::uintptr_t kRva_ResetToDefault = 0xEE68E70u;
    static constexpr ::std::uintptr_t kRva_SwitchTo = 0xEE68F70u;
    static constexpr ::std::uintptr_t kRva_GFDMFCJIHHD = 0xEE69020u;
    static constexpr ::std::uintptr_t kRva_CLBGGIKNLLF = 0xEE68F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OverrideControllerSwitcher_TypeDefinitionIndex = 71785u;
#pragma pack(push, 1)
class OverrideControllerSwitcher : public ::UnityEngine::MonoBehaviour {
public:
    using ControllerWithName = ::RPG::Client::OverrideControllerSwitcher__ControllerWithName;
    ::Il2CppList<::RPG::Client::OverrideControllerSwitcher__ControllerWithName*>* Overrides; // 0x18
    ::System::Boolean DLGFMPNEHGO; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::UnityEngine::Animator* JDFCDMAPBFJ; // 0x28
    ::UnityEngine::RuntimeAnimatorController* MDEAONCJEDI; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE691D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OVERRIDECONTROLLERSWITCHER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OVERRIDECONTROLLERSWITCHER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEE68CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OVERRIDECONTROLLERSWITCHER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OVERRIDECONTROLLERSWITCHER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnUnloadModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUnloadModel { static constexpr ::std::uintptr_t rva = 0xEE68E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnUnloadModel"; using Fn = Fn_OnUnloadModel; };
    ::System::Void OnUnloadModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OVERRIDECONTROLLERSWITCHER_ONUNLOADMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OVERRIDECONTROLLERSWITCHER_ONUNLOADMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetToDefault = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetToDefault { static constexpr ::std::uintptr_t rva = 0xEE68E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetToDefault"; using Fn = Fn_ResetToDefault; };
    ::System::Void ResetToDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OVERRIDECONTROLLERSWITCHER_RESETTODEFAULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OVERRIDECONTROLLERSWITCHER_RESETTODEFAULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SwitchTo = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SwitchTo { static constexpr ::std::uintptr_t rva = 0xEE68F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchTo"; using Fn = Fn_SwitchTo; };
    ::System::Void SwitchTo(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OVERRIDECONTROLLERSWITCHER_SWITCHTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OVERRIDECONTROLLERSWITCHER_SWITCHTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFDMFCJIHHD = ::UnityEngine::RuntimeAnimatorController* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GFDMFCJIHHD { static constexpr ::std::uintptr_t rva = 0xEE69020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFDMFCJIHHD"; using Fn = Fn_GFDMFCJIHHD; };
    ::UnityEngine::RuntimeAnimatorController* GFDMFCJIHHD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OVERRIDECONTROLLERSWITCHER_GFDMFCJIHHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RuntimeAnimatorController* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OVERRIDECONTROLLERSWITCHER_GFDMFCJIHHD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLBGGIKNLLF = ::System::Void (*)(void*, ::UnityEngine::RuntimeAnimatorController*, const ::MethodInfo*);
    struct Hook_CLBGGIKNLLF { static constexpr ::std::uintptr_t rva = 0xEE68F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLBGGIKNLLF"; using Fn = Fn_CLBGGIKNLLF; };
    ::System::Void CLBGGIKNLLF(::UnityEngine::RuntimeAnimatorController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OVERRIDECONTROLLERSWITCHER_CLBGGIKNLLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RuntimeAnimatorController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OVERRIDECONTROLLERSWITCHER_CLBGGIKNLLF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OverrideControllerSwitcher) == 0x38, "OverrideControllerSwitcher size mismatch");
static_assert(offsetof(OverrideControllerSwitcher, Overrides) == 0x18, "OverrideControllerSwitcher.Overrides offset mismatch");
static_assert(offsetof(OverrideControllerSwitcher, DLGFMPNEHGO) == 0x20, "OverrideControllerSwitcher.DLGFMPNEHGO offset mismatch");
static_assert(offsetof(OverrideControllerSwitcher, JDFCDMAPBFJ) == 0x28, "OverrideControllerSwitcher.JDFCDMAPBFJ offset mismatch");
static_assert(offsetof(OverrideControllerSwitcher, MDEAONCJEDI) == 0x30, "OverrideControllerSwitcher.MDEAONCJEDI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
