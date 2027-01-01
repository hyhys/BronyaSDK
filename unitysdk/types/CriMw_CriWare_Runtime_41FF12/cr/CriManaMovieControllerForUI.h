#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriManaMovieMaterial.h"

#define CRIWARE_CRIMANAMOVIECONTROLLERFORUI_CTOR_OFFSET UNITYSDK_OFFSET(0x17E6AAF0)
#define CRIWARE_CRIMANAMOVIECONTROLLERFORUI_AWAKE_OFFSET UNITYSDK_OFFSET(0x17E6A530)
#define CRIWARE_CRIMANAMOVIECONTROLLERFORUI_CRIINTERNALUPDATE_OFFSET UNITYSDK_OFFSET(0x17E6A670)
#define CRIWARE_CRIMANAMOVIECONTROLLERFORUI_RENDERTARGETMANUALSETUP_OFFSET UNITYSDK_OFFSET(0x17E6A6D0)
#define CRIWARE_CRIMANAMOVIECONTROLLERFORUI_RENDERTARGETMANUALFINALIZE_OFFSET UNITYSDK_OFFSET(0x17E6A8B0)
#define CRIWARE_CRIMANAMOVIECONTROLLERFORUI_ONMATERIALAVAILABLECHANGED_OFFSET UNITYSDK_OFFSET(0x17E6A980)

namespace CriWare {
namespace offsets {
struct CriManaMovieControllerForUI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41761u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_target = 0xA0u;
    static constexpr ::std::size_t kField_useOriginalMaterial = 0xA8u;
    static constexpr ::std::size_t kField_originalMaterial = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E6AAF0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x17E6A530u;
    static constexpr int kSlot_Awake = 16;
    static constexpr ::std::uintptr_t kRva_CriInternalUpdate = 0x17E6A670u;
    static constexpr int kSlot_CriInternalUpdate = 6;
    static constexpr ::std::uintptr_t kRva_RenderTargetManualSetup = 0x17E6A6D0u;
    static constexpr int kSlot_RenderTargetManualSetup = 14;
    static constexpr ::std::uintptr_t kRva_RenderTargetManualFinalize = 0x17E6A8B0u;
    static constexpr int kSlot_RenderTargetManualFinalize = 15;
    static constexpr ::std::uintptr_t kRva_OnMaterialAvailableChanged = 0x17E6A980u;
    static constexpr int kSlot_OnMaterialAvailableChanged = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriManaMovieControllerForUI_TypeDefinitionIndex = 41761u;
#pragma pack(push, 1)
class CriManaMovieControllerForUI : public ::CriWare::CriManaMovieMaterial {
public:
    ::UnityEngine::UI::Graphic* target; // 0xA0
    ::System::Boolean useOriginalMaterial; // 0xA8
    ::std::uint8_t _pad_0xA9[0x7];
    ::UnityEngine::Material* originalMaterial; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E6AAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIECONTROLLERFORUI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIECONTROLLERFORUI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x17E6A530u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIECONTROLLERFORUI_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIECONTROLLERFORUI_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_CriInternalUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CriInternalUpdate { static constexpr ::std::uintptr_t rva = 0x17E6A670u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CriInternalUpdate"; using Fn = Fn_CriInternalUpdate; };
    ::System::Void CriInternalUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIECONTROLLERFORUI_CRIINTERNALUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIECONTROLLERFORUI_CRIINTERNALUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CriInternalUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_RenderTargetManualSetup = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_RenderTargetManualSetup { static constexpr ::std::uintptr_t rva = 0x17E6A6D0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "RenderTargetManualSetup"; using Fn = Fn_RenderTargetManualSetup; };
    ::System::Boolean RenderTargetManualSetup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIECONTROLLERFORUI_RENDERTARGETMANUALSETUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIECONTROLLERFORUI_RENDERTARGETMANUALSETUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RenderTargetManualSetup() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_RenderTargetManualFinalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RenderTargetManualFinalize { static constexpr ::std::uintptr_t rva = 0x17E6A8B0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "RenderTargetManualFinalize"; using Fn = Fn_RenderTargetManualFinalize; };
    ::System::Void RenderTargetManualFinalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIECONTROLLERFORUI_RENDERTARGETMANUALFINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIECONTROLLERFORUI_RENDERTARGETMANUALFINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RenderTargetManualFinalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_OnMaterialAvailableChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnMaterialAvailableChanged { static constexpr ::std::uintptr_t rva = 0x17E6A980u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnMaterialAvailableChanged"; using Fn = Fn_OnMaterialAvailableChanged; };
    ::System::Void OnMaterialAvailableChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIECONTROLLERFORUI_ONMATERIALAVAILABLECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIECONTROLLERFORUI_ONMATERIALAVAILABLECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnMaterialAvailableChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriManaMovieControllerForUI) == 0xB8, "CriManaMovieControllerForUI size mismatch");
static_assert(offsetof(CriManaMovieControllerForUI, target) == 0xA0, "CriManaMovieControllerForUI.target offset mismatch");
static_assert(offsetof(CriManaMovieControllerForUI, useOriginalMaterial) == 0xA8, "CriManaMovieControllerForUI.useOriginalMaterial offset mismatch");
static_assert(offsetof(CriManaMovieControllerForUI, originalMaterial) == 0xB0, "CriManaMovieControllerForUI.originalMaterial offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
