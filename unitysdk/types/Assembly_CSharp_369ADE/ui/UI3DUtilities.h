#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UI3DUTILITIES_CTOR_OFFSET UNITYSDK_OFFSET(0xF7D0DE0)
#define RPG_CLIENT_UI3DUTILITIES_ACTIVEENVIRONMENTPROFILE_OFFSET UNITYSDK_OFFSET(0xF7CFD60)
#define RPG_CLIENT_UI3DUTILITIES_RESETENVIRONMENTPROFILE_OFFSET UNITYSDK_OFFSET(0xF7D0110)
#define RPG_CLIENT_UI3DUTILITIES_ENABLEHIZOC_OFFSET UNITYSDK_OFFSET(0xF7D03F0)
#define RPG_CLIENT_UI3DUTILITIES_CLEARSHADOWCENTER_OFFSET UNITYSDK_OFFSET(0xF7D0730)
#define RPG_CLIENT_UI3DUTILITIES_SETDEFAULTSHADOWCENTER_OFFSET UNITYSDK_OFFSET(0xF7D07E0)
#define RPG_CLIENT_UI3DUTILITIES_SWITCHTOUI3DLAYER_OFFSET UNITYSDK_OFFSET(0xF7BCCC0)
#define RPG_CLIENT_UI3DUTILITIES_UNLOADSCENE_OFFSET UNITYSDK_OFFSET(0xF7D0910)
#define RPG_CLIENT_UI3DUTILITIES_RESTORESCENE_OFFSET UNITYSDK_OFFSET(0xF7D0A10)
#define RPG_CLIENT_UI3DUTILITIES_OVERRIDEDOFCONFIG_OFFSET UNITYSDK_OFFSET(0xF7BDDD0)
#define RPG_CLIENT_UI3DUTILITIES_SETDOFENABLE_OFFSET UNITYSDK_OFFSET(0xF7BDF80)
#define RPG_CLIENT_UI3DUTILITIES_RELEASEDOFCONFIG_OFFSET UNITYSDK_OFFSET(0xF7BE720)
#define RPG_CLIENT_UI3DUTILITIES_DIRTYUIBLUR_OFFSET UNITYSDK_OFFSET(0xF7D0C00)
#define RPG_CLIENT_UI3DUTILITIES_ISCAMERABLENDING_OFFSET UNITYSDK_OFFSET(0xF7D0CA0)

namespace RPG::Client {
namespace offsets {
struct UI3DUtilities_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76353u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_EnableHiZOCBefore = 0xDD00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7D0DE0u;
    static constexpr ::std::uintptr_t kRva_ActiveEnvironmentProfile = 0xF7CFD60u;
    static constexpr ::std::uintptr_t kRva_ResetEnvironmentProfile = 0xF7D0110u;
    static constexpr ::std::uintptr_t kRva_EnableHiZOC = 0xF7D03F0u;
    static constexpr ::std::uintptr_t kRva_ClearShadowCenter = 0xF7D0730u;
    static constexpr ::std::uintptr_t kRva_SetDefaultShadowCenter = 0xF7D07E0u;
    static constexpr ::std::uintptr_t kRva_SwitchToUI3DLayer = 0xF7BCCC0u;
    static constexpr ::std::uintptr_t kRva_UnloadScene = 0xF7D0910u;
    static constexpr ::std::uintptr_t kRva_RestoreScene = 0xF7D0A10u;
    static constexpr ::std::uintptr_t kRva_OverrideDOFConfig = 0xF7BDDD0u;
    static constexpr ::std::uintptr_t kRva_SetDOFEnable = 0xF7BDF80u;
    static constexpr ::std::uintptr_t kRva_ReleaseDOFConfig = 0xF7BE720u;
    static constexpr ::std::uintptr_t kRva_DirtyUIBlur = 0xF7D0C00u;
    static constexpr ::std::uintptr_t kRva_IsCameraBlending = 0xF7D0CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UI3DUtilities_TypeDefinitionIndex = 76353u;
#pragma pack(push, 1)
class UI3DUtilities : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::UI3DUtilities__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_EnableHiZOCBefore() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UI3DUtilities_TypeDefinitionIndex, 0xDD00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7D0DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DUTILITIES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DUTILITIES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ActiveEnvironmentProfile = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ActiveEnvironmentProfile { static constexpr ::std::uintptr_t rva = 0xF7CFD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActiveEnvironmentProfile"; using Fn = Fn_ActiveEnvironmentProfile; };
    static ::System::Boolean ActiveEnvironmentProfile(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DUTILITIES_ACTIVEENVIRONMENTPROFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DUTILITIES_ACTIVEENVIRONMENTPROFILE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ResetEnvironmentProfile = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ResetEnvironmentProfile { static constexpr ::std::uintptr_t rva = 0xF7D0110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetEnvironmentProfile"; using Fn = Fn_ResetEnvironmentProfile; };
    static ::System::Void ResetEnvironmentProfile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DUTILITIES_RESETENVIRONMENTPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DUTILITIES_RESETENVIRONMENTPROFILE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EnableHiZOC = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableHiZOC { static constexpr ::std::uintptr_t rva = 0xF7D03F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableHiZOC"; using Fn = Fn_EnableHiZOC; };
    static ::System::Void EnableHiZOC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DUTILITIES_ENABLEHIZOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DUTILITIES_ENABLEHIZOC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ClearShadowCenter = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearShadowCenter { static constexpr ::std::uintptr_t rva = 0xF7D0730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearShadowCenter"; using Fn = Fn_ClearShadowCenter; };
    static ::System::Void ClearShadowCenter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DUTILITIES_CLEARSHADOWCENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DUTILITIES_CLEARSHADOWCENTER_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetDefaultShadowCenter = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SetDefaultShadowCenter { static constexpr ::std::uintptr_t rva = 0xF7D07E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDefaultShadowCenter"; using Fn = Fn_SetDefaultShadowCenter; };
    static ::System::Void SetDefaultShadowCenter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DUTILITIES_SETDEFAULTSHADOWCENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DUTILITIES_SETDEFAULTSHADOWCENTER_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SwitchToUI3DLayer = ::System::Void (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SwitchToUI3DLayer { static constexpr ::std::uintptr_t rva = 0xF7BCCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchToUI3DLayer"; using Fn = Fn_SwitchToUI3DLayer; };
    static ::System::Void SwitchToUI3DLayer(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DUTILITIES_SWITCHTOUI3DLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DUTILITIES_SWITCHTOUI3DLAYER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnloadScene = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UnloadScene { static constexpr ::std::uintptr_t rva = 0xF7D0910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadScene"; using Fn = Fn_UnloadScene; };
    static ::System::Void UnloadScene(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DUTILITIES_UNLOADSCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DUTILITIES_UNLOADSCENE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RestoreScene = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_RestoreScene { static constexpr ::std::uintptr_t rva = 0xF7D0A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestoreScene"; using Fn = Fn_RestoreScene; };
    static ::System::Void RestoreScene(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DUTILITIES_RESTORESCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DUTILITIES_RESTORESCENE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OverrideDOFConfig = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_OverrideDOFConfig { static constexpr ::std::uintptr_t rva = 0xF7BDDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideDOFConfig"; using Fn = Fn_OverrideDOFConfig; };
    static ::System::Void OverrideDOFConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DUTILITIES_OVERRIDEDOFCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DUTILITIES_OVERRIDEDOFCONFIG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetDOFEnable = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDOFEnable { static constexpr ::std::uintptr_t rva = 0xF7BDF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDOFEnable"; using Fn = Fn_SetDOFEnable; };
    static ::System::Void SetDOFEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DUTILITIES_SETDOFENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DUTILITIES_SETDOFENABLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReleaseDOFConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ReleaseDOFConfig { static constexpr ::std::uintptr_t rva = 0xF7BE720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseDOFConfig"; using Fn = Fn_ReleaseDOFConfig; };
    static ::System::Void ReleaseDOFConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DUTILITIES_RELEASEDOFCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DUTILITIES_RELEASEDOFCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DirtyUIBlur = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DirtyUIBlur { static constexpr ::std::uintptr_t rva = 0xF7D0C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DirtyUIBlur"; using Fn = Fn_DirtyUIBlur; };
    static ::System::Void DirtyUIBlur(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DUTILITIES_DIRTYUIBLUR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DUTILITIES_DIRTYUIBLUR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsCameraBlending = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsCameraBlending { static constexpr ::std::uintptr_t rva = 0xF7D0CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCameraBlending"; using Fn = Fn_IsCameraBlending; };
    static ::System::Boolean IsCameraBlending(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DUTILITIES_ISCAMERABLENDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DUTILITIES_ISCAMERABLENDING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UI3DUtilities) == 0x10, "UI3DUtilities size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
