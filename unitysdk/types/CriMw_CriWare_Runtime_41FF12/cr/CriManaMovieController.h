#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriManaMovieMaterial.h"

#define CRIWARE_CRIMANAMOVIECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0x17E6A490)
#define CRIWARE_CRIMANAMOVIECONTROLLER_CRIINTERNALUPDATE_OFFSET UNITYSDK_OFFSET(0x17E6A0E0)
#define CRIWARE_CRIMANAMOVIECONTROLLER_RENDERTARGETMANUALSETUP_OFFSET UNITYSDK_OFFSET(0x17E6A150)
#define CRIWARE_CRIMANAMOVIECONTROLLER_RENDERTARGETMANUALFINALIZE_OFFSET UNITYSDK_OFFSET(0x17E6A3A0)
#define CRIWARE_CRIMANAMOVIECONTROLLER_ONMATERIALAVAILABLECHANGED_OFFSET UNITYSDK_OFFSET(0x17E6A400)

namespace CriWare {
namespace offsets {
struct CriManaMovieController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41760u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_target = 0xA0u;
    static constexpr ::std::size_t kField_useOriginalMaterial = 0xA8u;
    static constexpr ::std::size_t kField_originalMaterial = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E6A490u;
    static constexpr ::std::uintptr_t kRva_CriInternalUpdate = 0x17E6A0E0u;
    static constexpr int kSlot_CriInternalUpdate = 6;
    static constexpr ::std::uintptr_t kRva_RenderTargetManualSetup = 0x17E6A150u;
    static constexpr int kSlot_RenderTargetManualSetup = 14;
    static constexpr ::std::uintptr_t kRva_RenderTargetManualFinalize = 0x17E6A3A0u;
    static constexpr int kSlot_RenderTargetManualFinalize = 15;
    static constexpr ::std::uintptr_t kRva_OnMaterialAvailableChanged = 0x17E6A400u;
    static constexpr int kSlot_OnMaterialAvailableChanged = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriManaMovieController_TypeDefinitionIndex = 41760u;
#pragma pack(push, 1)
class CriManaMovieController : public ::CriWare::CriManaMovieMaterial {
public:
    ::UnityEngine::Renderer* target; // 0xA0
    ::System::Boolean useOriginalMaterial; // 0xA8
    ::std::uint8_t _pad_0xA9[0x7];
    ::UnityEngine::Material* originalMaterial; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E6A490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIECONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIECONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CriInternalUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CriInternalUpdate { static constexpr ::std::uintptr_t rva = 0x17E6A0E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CriInternalUpdate"; using Fn = Fn_CriInternalUpdate; };
    ::System::Void CriInternalUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIECONTROLLER_CRIINTERNALUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIECONTROLLER_CRIINTERNALUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CriInternalUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_RenderTargetManualSetup = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_RenderTargetManualSetup { static constexpr ::std::uintptr_t rva = 0x17E6A150u; static constexpr int slot = 14; static constexpr ::std::string_view name = "RenderTargetManualSetup"; using Fn = Fn_RenderTargetManualSetup; };
    ::System::Boolean RenderTargetManualSetup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIECONTROLLER_RENDERTARGETMANUALSETUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIECONTROLLER_RENDERTARGETMANUALSETUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RenderTargetManualSetup() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_RenderTargetManualFinalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RenderTargetManualFinalize { static constexpr ::std::uintptr_t rva = 0x17E6A3A0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "RenderTargetManualFinalize"; using Fn = Fn_RenderTargetManualFinalize; };
    ::System::Void RenderTargetManualFinalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIECONTROLLER_RENDERTARGETMANUALFINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIECONTROLLER_RENDERTARGETMANUALFINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RenderTargetManualFinalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_OnMaterialAvailableChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnMaterialAvailableChanged { static constexpr ::std::uintptr_t rva = 0x17E6A400u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnMaterialAvailableChanged"; using Fn = Fn_OnMaterialAvailableChanged; };
    ::System::Void OnMaterialAvailableChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIECONTROLLER_ONMATERIALAVAILABLECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIECONTROLLER_ONMATERIALAVAILABLECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnMaterialAvailableChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriManaMovieController) == 0xB8, "CriManaMovieController size mismatch");
static_assert(offsetof(CriManaMovieController, target) == 0xA0, "CriManaMovieController.target offset mismatch");
static_assert(offsetof(CriManaMovieController, useOriginalMaterial) == 0xA8, "CriManaMovieController.useOriginalMaterial offset mismatch");
static_assert(offsetof(CriManaMovieController, originalMaterial) == 0xB0, "CriManaMovieController.originalMaterial offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
