#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ma/MaskableGraphic.h"

#define RPG_CLIENT_ABILITYRADAR_CTOR_OFFSET UNITYSDK_OFFSET(0xD54F5D0)
#define RPG_CLIENT_ABILITYRADAR_GET_MATERIALFORRENDERING_OFFSET UNITYSDK_OFFSET(0xD54E4B0)
#define RPG_CLIENT_ABILITYRADAR_SETABILITYVALUE_OFFSET UNITYSDK_OFFSET(0xD54ED40)
#define RPG_CLIENT_ABILITYRADAR_UPDATEMATERIAL_OFFSET UNITYSDK_OFFSET(0xD54EE40)
#define RPG_CLIENT_ABILITYRADAR_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD54F4A0)
#define RPG_CLIENT_ABILITYRADAR_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET UNITYSDK_OFFSET(0xD54F530)
#define RPG_CLIENT_ABILITYRADAR_START_OFFSET UNITYSDK_OFFSET(0xD54F580)
#define RPG_CLIENT_ABILITYRADAR_INIT_OFFSET UNITYSDK_OFFSET(0xD54E560)
#define RPG_CLIENT_ABILITYRADAR_REFRESHMATERIALPROPERTIES_OFFSET UNITYSDK_OFFSET(0xD54EE90)

namespace RPG::Client {
namespace offsets {
struct AbilityRadar_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75785u;
    static constexpr ::std::size_t kSize = 0x140u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InnerRadiusPortion = 0xF0u;
    static constexpr ::std::size_t kField_m_AbilityValues = 0xF8u;
    static constexpr ::std::size_t kField_m_ValueUVX = 0x100u;
    static constexpr ::std::size_t kField_m_ValueUVY = 0x108u;
    static constexpr ::std::size_t kField_m_TotalDist = 0x110u;
    static constexpr ::std::size_t kField_m_StartDist = 0x114u;
    static constexpr ::std::size_t kField_m_SinList = 0x118u;
    static constexpr ::std::size_t kField_m_CosList = 0x120u;
    static constexpr ::std::size_t kField_m_MaterialInstance = 0x128u;
    static constexpr ::std::size_t kField_m_ValueUVXId = 0x130u;
    static constexpr ::std::size_t kField_m_ValueUVYId = 0x134u;
    static constexpr ::std::size_t kField_m_InnerUVXId = 0x138u;
    static constexpr ::std::size_t kField_m_InnerUVYId = 0x13Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD54F5D0u;
    static constexpr ::std::uintptr_t kRva_get_materialForRendering = 0xD54E4B0u;
    static constexpr int kSlot_get_materialForRendering = 37;
    static constexpr ::std::uintptr_t kRva_SetAbilityValue = 0xD54ED40u;
    static constexpr ::std::uintptr_t kRva_UpdateMaterial = 0xD54EE40u;
    static constexpr int kSlot_UpdateMaterial = 43;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xD54F4A0u;
    static constexpr int kSlot_OnDestroy = 10;
    static constexpr ::std::uintptr_t kRva_OnRectTransformDimensionsChange = 0xD54F530u;
    static constexpr int kSlot_OnRectTransformDimensionsChange = 12;
    static constexpr ::std::uintptr_t kRva_Start = 0xD54F580u;
    static constexpr int kSlot_Start = 6;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xD54E560u;
    static constexpr ::std::uintptr_t kRva_m_RefreshMaterialProperties = 0xD54EE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AbilityRadar_TypeDefinitionIndex = 75785u;
#pragma pack(push, 1)
class AbilityRadar : public ::UnityEngine::UI::MaskableGraphic {
public:
    ::System::Single m_InnerRadiusPortion; // 0xF0
    ::std::uint8_t _pad_0xF4[0x4];
    ::Il2CppArray<::System::Single>* m_AbilityValues; // 0xF8
    ::Il2CppArray<::System::Single>* m_ValueUVX; // 0x100
    ::Il2CppArray<::System::Single>* m_ValueUVY; // 0x108
    ::System::Single m_TotalDist; // 0x110
    ::System::Single m_StartDist; // 0x114
    ::Il2CppArray<::System::Single>* m_SinList; // 0x118
    ::Il2CppArray<::System::Single>* m_CosList; // 0x120
    ::UnityEngine::Material* m_MaterialInstance; // 0x128
    ::System::Int32 m_ValueUVXId; // 0x130
    ::System::Int32 m_ValueUVYId; // 0x134
    ::System::Int32 m_InnerUVXId; // 0x138
    ::System::Int32 m_InnerUVYId; // 0x13C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD54F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ABILITYRADAR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ABILITYRADAR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_materialForRendering = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_materialForRendering { static constexpr ::std::uintptr_t rva = 0xD54E4B0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_materialForRendering"; using Fn = Fn_get_materialForRendering; };
    ::UnityEngine::Material* get_materialForRendering(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ABILITYRADAR_GET_MATERIALFORRENDERING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ABILITYRADAR_GET_MATERIALFORRENDERING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_get_materialForRendering() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_SetAbilityValue = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetAbilityValue { static constexpr ::std::uintptr_t rva = 0xD54ED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAbilityValue"; using Fn = Fn_SetAbilityValue; };
    ::System::Void SetAbilityValue(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ABILITYRADAR_SETABILITYVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ABILITYRADAR_SETABILITYVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateMaterial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMaterial { static constexpr ::std::uintptr_t rva = 0xD54EE40u; static constexpr int slot = 43; static constexpr ::std::string_view name = "UpdateMaterial"; using Fn = Fn_UpdateMaterial; };
    ::System::Void UpdateMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ABILITYRADAR_UPDATEMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ABILITYRADAR_UPDATEMATERIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateMaterial() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD54F4A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ABILITYRADAR_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ABILITYRADAR_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnRectTransformDimensionsChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRectTransformDimensionsChange { static constexpr ::std::uintptr_t rva = 0xD54F530u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnRectTransformDimensionsChange"; using Fn = Fn_OnRectTransformDimensionsChange; };
    ::System::Void OnRectTransformDimensionsChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ABILITYRADAR_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ABILITYRADAR_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRectTransformDimensionsChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xD54F580u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ABILITYRADAR_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ABILITYRADAR_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xD54E560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ABILITYRADAR_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ABILITYRADAR_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshMaterialProperties = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshMaterialProperties { static constexpr ::std::uintptr_t rva = 0xD54EE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshMaterialProperties"; using Fn = Fn_m_RefreshMaterialProperties; };
    ::System::Void m_RefreshMaterialProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ABILITYRADAR_REFRESHMATERIALPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ABILITYRADAR_REFRESHMATERIALPROPERTIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AbilityRadar) == 0x140, "AbilityRadar size mismatch");
static_assert(offsetof(AbilityRadar, m_InnerRadiusPortion) == 0xF0, "AbilityRadar.m_InnerRadiusPortion offset mismatch");
static_assert(offsetof(AbilityRadar, m_AbilityValues) == 0xF8, "AbilityRadar.m_AbilityValues offset mismatch");
static_assert(offsetof(AbilityRadar, m_ValueUVX) == 0x100, "AbilityRadar.m_ValueUVX offset mismatch");
static_assert(offsetof(AbilityRadar, m_ValueUVY) == 0x108, "AbilityRadar.m_ValueUVY offset mismatch");
static_assert(offsetof(AbilityRadar, m_TotalDist) == 0x110, "AbilityRadar.m_TotalDist offset mismatch");
static_assert(offsetof(AbilityRadar, m_StartDist) == 0x114, "AbilityRadar.m_StartDist offset mismatch");
static_assert(offsetof(AbilityRadar, m_SinList) == 0x118, "AbilityRadar.m_SinList offset mismatch");
static_assert(offsetof(AbilityRadar, m_CosList) == 0x120, "AbilityRadar.m_CosList offset mismatch");
static_assert(offsetof(AbilityRadar, m_MaterialInstance) == 0x128, "AbilityRadar.m_MaterialInstance offset mismatch");
static_assert(offsetof(AbilityRadar, m_ValueUVXId) == 0x130, "AbilityRadar.m_ValueUVXId offset mismatch");
static_assert(offsetof(AbilityRadar, m_ValueUVYId) == 0x134, "AbilityRadar.m_ValueUVYId offset mismatch");
static_assert(offsetof(AbilityRadar, m_InnerUVXId) == 0x138, "AbilityRadar.m_InnerUVXId offset mismatch");
static_assert(offsetof(AbilityRadar, m_InnerUVYId) == 0x13C, "AbilityRadar.m_InnerUVYId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
