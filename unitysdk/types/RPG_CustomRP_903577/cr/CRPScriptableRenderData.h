#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CUSTOMRP_CRPSCRIPTABLERENDERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC15AB0)
#define RPG_CUSTOMRP_CRPSCRIPTABLERENDERDATA_RELOADRES_OFFSET UNITYSDK_OFFSET(0x1EC15AC0)
#define RPG_CUSTOMRP_CRPSCRIPTABLERENDERDATA_SETDIRTY_OFFSET UNITYSDK_OFFSET(0x1EC15AD0)
#define RPG_CUSTOMRP_CRPSCRIPTABLERENDERDATA_GETDEFAULTMATERIAL_OFFSET UNITYSDK_OFFSET(0x1EC15AE0)
#define RPG_CUSTOMRP_CRPSCRIPTABLERENDERDATA_GETDEFAULTSHADER_OFFSET UNITYSDK_OFFSET(0x1EC15AF0)
#define RPG_CUSTOMRP_CRPSCRIPTABLERENDERDATA_GET_ISINVALIDATED_OFFSET UNITYSDK_OFFSET(0x1EC15B00)
#define RPG_CUSTOMRP_CRPSCRIPTABLERENDERDATA_SET_ISINVALIDATED_OFFSET UNITYSDK_OFFSET(0x1EC15B10)
#define RPG_CUSTOMRP_CRPSCRIPTABLERENDERDATA_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x1EC15B20)
#define RPG_CUSTOMRP_CRPSCRIPTABLERENDERDATA_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1EC15B30)

namespace RPG::CustomRP {
namespace offsets {
struct CRPScriptableRenderData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39457u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__isInvalidated_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC15AB0u;
    static constexpr ::std::uintptr_t kRva_ReloadRes = 0x1EC15AC0u;
    static constexpr int kSlot_ReloadRes = 4;
    static constexpr ::std::uintptr_t kRva_SetDirty = 0x1EC15AD0u;
    static constexpr ::std::uintptr_t kRva_GetDefaultMaterial = 0x1EC15AE0u;
    static constexpr int kSlot_GetDefaultMaterial = 5;
    static constexpr ::std::uintptr_t kRva_GetDefaultShader = 0x1EC15AF0u;
    static constexpr int kSlot_GetDefaultShader = 6;
    static constexpr ::std::uintptr_t kRva_get_isInvalidated = 0x1EC15B00u;
    static constexpr ::std::uintptr_t kRva_set_isInvalidated = 0x1EC15B10u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0x1EC15B20u;
    static constexpr int kSlot_OnValidate = 7;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1EC15B30u;
    static constexpr int kSlot_OnEnable = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPScriptableRenderData_TypeDefinitionIndex = 39457u;
#pragma pack(push, 1)
class CRPScriptableRenderData : public ::UnityEngine::ScriptableObject {
public:
    ::System::Boolean _isInvalidated_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC15AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPSCRIPTABLERENDERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPSCRIPTABLERENDERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReloadRes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReloadRes { static constexpr ::std::uintptr_t rva = 0x1EC15AC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ReloadRes"; using Fn = Fn_ReloadRes; };
    ::System::Void ReloadRes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPSCRIPTABLERENDERDATA_RELOADRES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPSCRIPTABLERENDERDATA_RELOADRES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ReloadRes() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetDirty { static constexpr ::std::uintptr_t rva = 0x1EC15AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDirty"; using Fn = Fn_SetDirty; };
    ::System::Void SetDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPSCRIPTABLERENDERDATA_SETDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPSCRIPTABLERENDERDATA_SETDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDefaultMaterial = ::UnityEngine::Material* (*)(void*, ::RPG::CustomRP::DefaultMatType, const ::MethodInfo*);
    struct Hook_GetDefaultMaterial { static constexpr ::std::uintptr_t rva = 0x1EC15AE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetDefaultMaterial"; using Fn = Fn_GetDefaultMaterial; };
    ::UnityEngine::Material* GetDefaultMaterial(::RPG::CustomRP::DefaultMatType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPSCRIPTABLERENDERDATA_GETDEFAULTMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::RPG::CustomRP::DefaultMatType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPSCRIPTABLERENDERDATA_GETDEFAULTMATERIAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_GetDefaultMaterial(::RPG::CustomRP::DefaultMatType a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetDefaultShader = ::UnityEngine::Shader* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDefaultShader { static constexpr ::std::uintptr_t rva = 0x1EC15AF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetDefaultShader"; using Fn = Fn_GetDefaultShader; };
    ::UnityEngine::Shader* GetDefaultShader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPSCRIPTABLERENDERDATA_GETDEFAULTSHADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Shader* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPSCRIPTABLERENDERDATA_GETDEFAULTSHADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Shader* CallVirtual_GetDefaultShader() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Shader*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_isInvalidated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isInvalidated { static constexpr ::std::uintptr_t rva = 0x1EC15B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isInvalidated"; using Fn = Fn_get_isInvalidated; };
    ::System::Boolean get_isInvalidated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPSCRIPTABLERENDERDATA_GET_ISINVALIDATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPSCRIPTABLERENDERDATA_GET_ISINVALIDATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isInvalidated = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isInvalidated { static constexpr ::std::uintptr_t rva = 0x1EC15B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isInvalidated"; using Fn = Fn_set_isInvalidated; };
    ::System::Void set_isInvalidated(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPSCRIPTABLERENDERDATA_SET_ISINVALIDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPSCRIPTABLERENDERDATA_SET_ISINVALIDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0x1EC15B20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPSCRIPTABLERENDERDATA_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPSCRIPTABLERENDERDATA_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnValidate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1EC15B30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPSCRIPTABLERENDERDATA_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPSCRIPTABLERENDERDATA_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPScriptableRenderData) == 0x20, "CRPScriptableRenderData size mismatch");
static_assert(offsetof(CRPScriptableRenderData, _isInvalidated_k_u_BackingField) == 0x18, "CRPScriptableRenderData._isInvalidated_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
