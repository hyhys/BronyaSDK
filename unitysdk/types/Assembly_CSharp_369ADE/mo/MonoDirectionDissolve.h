#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONODIRECTIONDISSOLVE_CTOR_OFFSET UNITYSDK_OFFSET(0xEB99370)
#define RPG_CLIENT_MONODIRECTIONDISSOLVE_CCTOR_OFFSET UNITYSDK_OFFSET(0xEB99380)
#define RPG_CLIENT_MONODIRECTIONDISSOLVE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEB976D0)
#define RPG_CLIENT_MONODIRECTIONDISSOLVE_OPENDISSOLVE_OFFSET UNITYSDK_OFFSET(0xEB98180)
#define RPG_CLIENT_MONODIRECTIONDISSOLVE_CLOSEDISSOLVE_OFFSET UNITYSDK_OFFSET(0xEB984D0)
#define RPG_CLIENT_MONODIRECTIONDISSOLVE_INCAMERA_OFFSET UNITYSDK_OFFSET(0xEB98740)
#define RPG_CLIENT_MONODIRECTIONDISSOLVE_CHECKTICK_OFFSET UNITYSDK_OFFSET(0xEB987B0)
#define RPG_CLIENT_MONODIRECTIONDISSOLVE_UPDATEMATERIAL_OFFSET UNITYSDK_OFFSET(0xEB98AA0)
#define RPG_CLIENT_MONODIRECTIONDISSOLVE_UPDATE_OFFSET UNITYSDK_OFFSET(0xEB980F0)
#define RPG_CLIENT_MONODIRECTIONDISSOLVE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEB99160)

namespace RPG::Client {
namespace offsets {
struct MonoDirectionDissolve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73018u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TickCount = 0x18u;
    static constexpr ::std::size_t kField_EnableDissolve = 0x1Cu;
    static constexpr ::std::size_t kField_DissolveInited = 0x1Du;
    static constexpr ::std::size_t kField_DissolveTargetPlanet = 0x20u;
    static constexpr ::std::size_t kField_UpdateAlways = 0x28u;
    static constexpr ::std::size_t kField_m_InstancedMaterialsList = 0x30u;
    static constexpr ::std::size_t kField_m_NewInstancedMaterialsList = 0x38u;
    static constexpr ::std::size_t kField_m_SharedMaterialsList = 0x40u;
    static constexpr ::std::size_t kField_m_EnableDissolve = 0x48u;
    static constexpr ::std::size_t kField_m_KeywordEnabled = 0x50u;
    static constexpr ::std::size_t kField_m_Bounds = 0x58u;
    static constexpr ::std::uint32_t kStatic_m_DirectionDissolveDirectionShaderProperty = 0x155B0u;
    static constexpr ::std::uint32_t kStatic_m_SimpEmissionOnShaderProperty = 0x155B4u;
    static constexpr ::std::uint32_t kStatic_m_DissoveOnShaderProperty = 0x155B8u;
    static constexpr ::std::uint32_t kStatic_m_DirectionDissolveCenterShaderProperty = 0x155BCu;
    static constexpr ::std::uint32_t kStatic_m_UseDirectionDissolveShaderProperty = 0x155C0u;
    static constexpr ::std::uint32_t kStatic_m_DissolveOnShaderProperty = 0x155C4u;
    static constexpr ::std::uint32_t kStatic_m_DirectionDissolveParamsShaderProperty = 0x155C8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB99370u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEB99380u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEB976D0u;
    static constexpr ::std::uintptr_t kRva_m_OpenDissolve = 0xEB98180u;
    static constexpr ::std::uintptr_t kRva_m_CloseDissolve = 0xEB984D0u;
    static constexpr ::std::uintptr_t kRva_m_InCamera = 0xEB98740u;
    static constexpr ::std::uintptr_t kRva_m_CheckTick = 0xEB987B0u;
    static constexpr ::std::uintptr_t kRva_UpdateMaterial = 0xEB98AA0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEB980F0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEB99160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDirectionDissolve_TypeDefinitionIndex = 73018u;
#pragma pack(push, 1)
class MonoDirectionDissolve : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single m_TickCount; // 0x18
    ::System::Boolean EnableDissolve; // 0x1C
    ::System::Boolean DissolveInited; // 0x1D
    ::std::uint8_t _pad_0x1E[0x2];
    ::UnityEngine::Transform* DissolveTargetPlanet; // 0x20
    ::System::Boolean UpdateAlways; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::Il2CppList<::UnityEngine::Material*>* m_InstancedMaterialsList; // 0x30
    ::Il2CppList<::UnityEngine::Material*>* m_NewInstancedMaterialsList; // 0x38
    ::Il2CppDictionary<::UnityEngine::Renderer*, ::Il2CppArray<::UnityEngine::Material*>*>* m_SharedMaterialsList; // 0x40
    ::Il2CppList<::System::Single>* m_EnableDissolve; // 0x48
    ::Il2CppList<::System::Boolean>* m_KeywordEnabled; // 0x50
    ::UnityEngine::Bounds m_Bounds; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_DirectionDissolveDirectionShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoDirectionDissolve_TypeDefinitionIndex, 0x155B0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SimpEmissionOnShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoDirectionDissolve_TypeDefinitionIndex, 0x155B4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissoveOnShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoDirectionDissolve_TypeDefinitionIndex, 0x155B8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DirectionDissolveCenterShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoDirectionDissolve_TypeDefinitionIndex, 0x155BCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_UseDirectionDissolveShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoDirectionDissolve_TypeDefinitionIndex, 0x155C0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveOnShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoDirectionDissolve_TypeDefinitionIndex, 0x155C4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DirectionDissolveParamsShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoDirectionDissolve_TypeDefinitionIndex, 0x155C8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB99370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODIRECTIONDISSOLVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODIRECTIONDISSOLVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEB99380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODIRECTIONDISSOLVE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODIRECTIONDISSOLVE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEB976D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODIRECTIONDISSOLVE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODIRECTIONDISSOLVE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OpenDissolve = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OpenDissolve { static constexpr ::std::uintptr_t rva = 0xEB98180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OpenDissolve"; using Fn = Fn_m_OpenDissolve; };
    ::System::Void m_OpenDissolve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODIRECTIONDISSOLVE_OPENDISSOLVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODIRECTIONDISSOLVE_OPENDISSOLVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CloseDissolve = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CloseDissolve { static constexpr ::std::uintptr_t rva = 0xEB984D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CloseDissolve"; using Fn = Fn_m_CloseDissolve; };
    ::System::Void m_CloseDissolve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODIRECTIONDISSOLVE_CLOSEDISSOLVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODIRECTIONDISSOLVE_CLOSEDISSOLVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InCamera = ::System::Boolean (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_m_InCamera { static constexpr ::std::uintptr_t rva = 0xEB98740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InCamera"; using Fn = Fn_m_InCamera; };
    ::System::Boolean m_InCamera(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODIRECTIONDISSOLVE_INCAMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODIRECTIONDISSOLVE_INCAMERA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckTick { static constexpr ::std::uintptr_t rva = 0xEB987B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckTick"; using Fn = Fn_m_CheckTick; };
    ::System::Boolean m_CheckTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODIRECTIONDISSOLVE_CHECKTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODIRECTIONDISSOLVE_CHECKTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateMaterial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMaterial { static constexpr ::std::uintptr_t rva = 0xEB98AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMaterial"; using Fn = Fn_UpdateMaterial; };
    ::System::Void UpdateMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODIRECTIONDISSOLVE_UPDATEMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODIRECTIONDISSOLVE_UPDATEMATERIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEB980F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODIRECTIONDISSOLVE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODIRECTIONDISSOLVE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEB99160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODIRECTIONDISSOLVE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODIRECTIONDISSOLVE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDirectionDissolve) == 0x70, "MonoDirectionDissolve size mismatch");
static_assert(offsetof(MonoDirectionDissolve, m_TickCount) == 0x18, "MonoDirectionDissolve.m_TickCount offset mismatch");
static_assert(offsetof(MonoDirectionDissolve, EnableDissolve) == 0x1C, "MonoDirectionDissolve.EnableDissolve offset mismatch");
static_assert(offsetof(MonoDirectionDissolve, DissolveInited) == 0x1D, "MonoDirectionDissolve.DissolveInited offset mismatch");
static_assert(offsetof(MonoDirectionDissolve, DissolveTargetPlanet) == 0x20, "MonoDirectionDissolve.DissolveTargetPlanet offset mismatch");
static_assert(offsetof(MonoDirectionDissolve, UpdateAlways) == 0x28, "MonoDirectionDissolve.UpdateAlways offset mismatch");
static_assert(offsetof(MonoDirectionDissolve, m_InstancedMaterialsList) == 0x30, "MonoDirectionDissolve.m_InstancedMaterialsList offset mismatch");
static_assert(offsetof(MonoDirectionDissolve, m_NewInstancedMaterialsList) == 0x38, "MonoDirectionDissolve.m_NewInstancedMaterialsList offset mismatch");
static_assert(offsetof(MonoDirectionDissolve, m_SharedMaterialsList) == 0x40, "MonoDirectionDissolve.m_SharedMaterialsList offset mismatch");
static_assert(offsetof(MonoDirectionDissolve, m_EnableDissolve) == 0x48, "MonoDirectionDissolve.m_EnableDissolve offset mismatch");
static_assert(offsetof(MonoDirectionDissolve, m_KeywordEnabled) == 0x50, "MonoDirectionDissolve.m_KeywordEnabled offset mismatch");
static_assert(offsetof(MonoDirectionDissolve, m_Bounds) == 0x58, "MonoDirectionDissolve.m_Bounds offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
