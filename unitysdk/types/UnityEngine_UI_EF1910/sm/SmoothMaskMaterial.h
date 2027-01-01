#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_CCTOR_OFFSET UNITYSDK_OFFSET(0x216FBD20)
#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_ADD_OFFSET UNITYSDK_OFFSET(0x216FAB30)
#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_ADDMASKOVERRIDESMOOTHMASK_OFFSET UNITYSDK_OFFSET(0x216FB020)
#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_REMOVEMASKOVERRIDESMOOTHMASK_OFFSET UNITYSDK_OFFSET(0x216FB1B0)
#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_SETALLPARAMS_OFFSET UNITYSDK_OFFSET(0x216FAA00)
#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_SETPARAMS_OFFSET UNITYSDK_OFFSET(0x216FB2B0)
#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_SETMATENTRYPARAMS_OFFSET UNITYSDK_OFFSET(0x216FAF20)
#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_REMOVE_OFFSET UNITYSDK_OFFSET(0x216FBA70)
#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_CLEARALL_OFFSET UNITYSDK_OFFSET(0x216FBBD0)

namespace UnityEngine::UI {
namespace offsets {
struct SmoothMaskMaterial_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6879u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_TypeKeywords = 0x2FDC0u;
    static constexpr ::std::uint32_t kStatic_m_List = 0x2FDC8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x216FBD20u;
    static constexpr ::std::uintptr_t kRva_Add = 0x216FAB30u;
    static constexpr ::std::uintptr_t kRva_AddMaskOverrideSmoothMask = 0x216FB020u;
    static constexpr ::std::uintptr_t kRva_RemoveMaskOverrideSmoothMask = 0x216FB1B0u;
    static constexpr ::std::uintptr_t kRva_SetAllParams = 0x216FAA00u;
    static constexpr ::std::uintptr_t kRva_SetParams = 0x216FB2B0u;
    static constexpr ::std::uintptr_t kRva_SetMatEntryParams = 0x216FAF20u;
    static constexpr ::std::uintptr_t kRva_Remove = 0x216FBA70u;
    static constexpr ::std::uintptr_t kRva_ClearAll = 0x216FBBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SmoothMaskMaterial_TypeDefinitionIndex = 6879u;
#pragma pack(push, 1)
class SmoothMaskMaterial : public ::Il2CppObject {
public:
    using Params = ::UnityEngine::UI::SmoothMaskMaterial__Params;
    using MatEntry = ::UnityEngine::UI::SmoothMaskMaterial__MatEntry;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_TypeKeywords() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(SmoothMaskMaterial_TypeDefinitionIndex, 0x2FDC0u));
    }
    [[nodiscard]] static ::Il2CppList<::UnityEngine::UI::SmoothMaskMaterial__MatEntry*>** StaticGet_m_List() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::UI::SmoothMaskMaterial__MatEntry*>**>(::Il2CppClass::GetStaticFieldFromIndex(SmoothMaskMaterial_TypeDefinitionIndex, 0x2FDC8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x216FBD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Add = ::UnityEngine::Material* (*)(::UnityEngine::Material*, ::UnityEngine::UI::SmoothMask*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x216FAB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    static ::UnityEngine::Material* Add(::UnityEngine::Material* a1, ::UnityEngine::UI::SmoothMask* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_ADD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(::UnityEngine::Material*, ::UnityEngine::UI::SmoothMask*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_ADD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AddMaskOverrideSmoothMask = ::System::Void (*)(::UnityEngine::Material*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_AddMaskOverrideSmoothMask { static constexpr ::std::uintptr_t rva = 0x216FB020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMaskOverrideSmoothMask"; using Fn = Fn_AddMaskOverrideSmoothMask; };
    static ::System::Void AddMaskOverrideSmoothMask(::UnityEngine::Material* a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_ADDMASKOVERRIDESMOOTHMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_ADDMASKOVERRIDESMOOTHMASK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RemoveMaskOverrideSmoothMask = ::System::Void (*)(::UnityEngine::Material*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_RemoveMaskOverrideSmoothMask { static constexpr ::std::uintptr_t rva = 0x216FB1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveMaskOverrideSmoothMask"; using Fn = Fn_RemoveMaskOverrideSmoothMask; };
    static ::System::Void RemoveMaskOverrideSmoothMask(::UnityEngine::Material* a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_REMOVEMASKOVERRIDESMOOTHMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_REMOVEMASKOVERRIDESMOOTHMASK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetAllParams = ::System::Void (*)(::UnityEngine::UI::SmoothMask*, const ::MethodInfo*);
    struct Hook_SetAllParams { static constexpr ::std::uintptr_t rva = 0x216FAA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAllParams"; using Fn = Fn_SetAllParams; };
    static ::System::Void SetAllParams(::UnityEngine::UI::SmoothMask* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_SETALLPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::SmoothMask*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_SETALLPARAMS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetParams = ::System::Void (*)(::UnityEngine::Material*, ::UnityEngine::UI::SmoothMaskMaterial__Params*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetParams { static constexpr ::std::uintptr_t rva = 0x216FB2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetParams"; using Fn = Fn_SetParams; };
    static ::System::Void SetParams(::UnityEngine::Material* a1, ::UnityEngine::UI::SmoothMaskMaterial__Params* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_SETPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, ::UnityEngine::UI::SmoothMaskMaterial__Params*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_SETPARAMS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetMatEntryParams = ::System::Void (*)(::UnityEngine::UI::SmoothMaskMaterial__MatEntry*, ::UnityEngine::UI::SmoothMaskMaterial__Params*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMatEntryParams { static constexpr ::std::uintptr_t rva = 0x216FAF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMatEntryParams"; using Fn = Fn_SetMatEntryParams; };
    static ::System::Void SetMatEntryParams(::UnityEngine::UI::SmoothMaskMaterial__MatEntry* a1, ::UnityEngine::UI::SmoothMaskMaterial__Params* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_SETMATENTRYPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::SmoothMaskMaterial__MatEntry*, ::UnityEngine::UI::SmoothMaskMaterial__Params*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_SETMATENTRYPARAMS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Remove = ::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x216FBA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    static ::System::Void Remove(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_REMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_REMOVE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ClearAll = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearAll { static constexpr ::std::uintptr_t rva = 0x216FBBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAll"; using Fn = Fn_ClearAll; };
    static ::System::Void ClearAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_CLEARALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_CLEARALL_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SmoothMaskMaterial) == 0x10, "SmoothMaskMaterial size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
