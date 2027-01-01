#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderPipeline.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableRenderContext.h"

#define RPG_CUSTOMRP_CRPPIPELINEBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC01370)
#define RPG_CUSTOMRP_CRPPIPELINEBASE_ADDOPAQUETEXTUREREQUEST_OFFSET UNITYSDK_OFFSET(0x1EC13430)
#define RPG_CUSTOMRP_CRPPIPELINEBASE_RELEASEOPAQUETEXTUREREQUEST_OFFSET UNITYSDK_OFFSET(0x1EC13440)
#define RPG_CUSTOMRP_CRPPIPELINEBASE_ADDTRANSPARENTTEXTUREREQUEST_OFFSET UNITYSDK_OFFSET(0x1EC13460)
#define RPG_CUSTOMRP_CRPPIPELINEBASE_RELEASETRANSPARENTTEXTUREREQUEST_OFFSET UNITYSDK_OFFSET(0x1EC13470)
#define RPG_CUSTOMRP_CRPPIPELINEBASE_ONENTERSCENE_OFFSET UNITYSDK_OFFSET(0x1EC13490)
#define RPG_CUSTOMRP_CRPPIPELINEBASE_ONCHANGEENV_OFFSET UNITYSDK_OFFSET(0x1EC134A0)
#define RPG_CUSTOMRP_CRPPIPELINEBASE_ADDDELAYRELEASEOBJ_OFFSET UNITYSDK_OFFSET(0x1EC134B0)
#define RPG_CUSTOMRP_CRPPIPELINEBASE_RENDER_OFFSET UNITYSDK_OFFSET(0x1EC13640)
#define RPG_CUSTOMRP_CRPPIPELINEBASE_GET_OPAQUETEXTUREREQUIRECOUNT_OFFSET UNITYSDK_OFFSET(0x1EC13650)
#define RPG_CUSTOMRP_CRPPIPELINEBASE_GET_TRANSPARENTTEXTUREREQUIRECOUNT_OFFSET UNITYSDK_OFFSET(0x1EC13660)
#define RPG_CUSTOMRP_CRPPIPELINEBASE_ONRELEASEOBJS_OFFSET UNITYSDK_OFFSET(0x1EC13670)

namespace RPG::CustomRP {
namespace offsets {
struct CRPPipelineBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39137u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DelayReleaseObjs = 0x18u;
    static constexpr ::std::uint32_t kStatic_m_OpaqueTextureRequireCount = 0x15870u;
    static constexpr ::std::uint32_t kStatic_m_TransparentTextureRequireCount = 0x15874u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC01370u;
    static constexpr ::std::uintptr_t kRva_AddOpaqueTextureRequest = 0x1EC13430u;
    static constexpr int kSlot_AddOpaqueTextureRequest = 7;
    static constexpr ::std::uintptr_t kRva_ReleaseOpaqueTextureRequest = 0x1EC13440u;
    static constexpr int kSlot_ReleaseOpaqueTextureRequest = 8;
    static constexpr ::std::uintptr_t kRva_AddTransparentTextureRequest = 0x1EC13460u;
    static constexpr int kSlot_AddTransparentTextureRequest = 9;
    static constexpr ::std::uintptr_t kRva_ReleaseTransparentTextureRequest = 0x1EC13470u;
    static constexpr int kSlot_ReleaseTransparentTextureRequest = 10;
    static constexpr ::std::uintptr_t kRva_OnEnterScene = 0x1EC13490u;
    static constexpr int kSlot_OnEnterScene = 11;
    static constexpr ::std::uintptr_t kRva_OnChangeEnv = 0x1EC134A0u;
    static constexpr int kSlot_OnChangeEnv = 12;
    static constexpr ::std::uintptr_t kRva_AddDelayReleaseObj = 0x1EC134B0u;
    static constexpr ::std::uintptr_t kRva_Render = 0x1EC13640u;
    static constexpr int kSlot_Render = 4;
    static constexpr ::std::uintptr_t kRva_get_opaqueTextureRequireCount = 0x1EC13650u;
    static constexpr ::std::uintptr_t kRva_get_transparentTextureRequireCount = 0x1EC13660u;
    static constexpr ::std::uintptr_t kRva_OnReleaseObjs = 0x1EC13670u;
    static constexpr int kSlot_OnReleaseObjs = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPPipelineBase_TypeDefinitionIndex = 39137u;
#pragma pack(push, 1)
class CRPPipelineBase : public ::UnityEngine::Rendering::RenderPipeline {
public:
    using DelayReleaseInfo = ::RPG::CustomRP::CRPPipelineBase__DelayReleaseInfo;
    ::Il2CppList<::RPG::CustomRP::CRPPipelineBase__DelayReleaseInfo*>* m_DelayReleaseObjs; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_OpaqueTextureRequireCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CRPPipelineBase_TypeDefinitionIndex, 0x15870u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_TransparentTextureRequireCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CRPPipelineBase_TypeDefinitionIndex, 0x15874u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC01370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPIPELINEBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPIPELINEBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddOpaqueTextureRequest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddOpaqueTextureRequest { static constexpr ::std::uintptr_t rva = 0x1EC13430u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AddOpaqueTextureRequest"; using Fn = Fn_AddOpaqueTextureRequest; };
    ::System::Void AddOpaqueTextureRequest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPIPELINEBASE_ADDOPAQUETEXTUREREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPIPELINEBASE_ADDOPAQUETEXTUREREQUEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AddOpaqueTextureRequest() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ReleaseOpaqueTextureRequest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseOpaqueTextureRequest { static constexpr ::std::uintptr_t rva = 0x1EC13440u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ReleaseOpaqueTextureRequest"; using Fn = Fn_ReleaseOpaqueTextureRequest; };
    ::System::Void ReleaseOpaqueTextureRequest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPIPELINEBASE_RELEASEOPAQUETEXTUREREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPIPELINEBASE_RELEASEOPAQUETEXTUREREQUEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ReleaseOpaqueTextureRequest() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_AddTransparentTextureRequest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddTransparentTextureRequest { static constexpr ::std::uintptr_t rva = 0x1EC13460u; static constexpr int slot = 9; static constexpr ::std::string_view name = "AddTransparentTextureRequest"; using Fn = Fn_AddTransparentTextureRequest; };
    ::System::Void AddTransparentTextureRequest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPIPELINEBASE_ADDTRANSPARENTTEXTUREREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPIPELINEBASE_ADDTRANSPARENTTEXTUREREQUEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AddTransparentTextureRequest() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ReleaseTransparentTextureRequest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseTransparentTextureRequest { static constexpr ::std::uintptr_t rva = 0x1EC13470u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ReleaseTransparentTextureRequest"; using Fn = Fn_ReleaseTransparentTextureRequest; };
    ::System::Void ReleaseTransparentTextureRequest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPIPELINEBASE_RELEASETRANSPARENTTEXTUREREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPIPELINEBASE_RELEASETRANSPARENTTEXTUREREQUEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ReleaseTransparentTextureRequest() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnEnterScene = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnterScene { static constexpr ::std::uintptr_t rva = 0x1EC13490u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnEnterScene"; using Fn = Fn_OnEnterScene; };
    ::System::Void OnEnterScene(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPIPELINEBASE_ONENTERSCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPIPELINEBASE_ONENTERSCENE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnterScene() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnChangeEnv = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnChangeEnv { static constexpr ::std::uintptr_t rva = 0x1EC134A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnChangeEnv"; using Fn = Fn_OnChangeEnv; };
    ::System::Void OnChangeEnv(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPIPELINEBASE_ONCHANGEENV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPIPELINEBASE_ONCHANGEENV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnChangeEnv(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_AddDelayReleaseObj = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_AddDelayReleaseObj { static constexpr ::std::uintptr_t rva = 0x1EC134B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDelayReleaseObj"; using Fn = Fn_AddDelayReleaseObj; };
    ::System::Void AddDelayReleaseObj(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPIPELINEBASE_ADDDELAYRELEASEOBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPIPELINEBASE_ADDDELAYRELEASEOBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Render = ::System::Void (*)(void*, ::UnityEngine::Rendering::ScriptableRenderContext, ::Il2CppArray<::UnityEngine::Camera*>*, const ::MethodInfo*);
    struct Hook_Render { static constexpr ::std::uintptr_t rva = 0x1EC13640u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Render"; using Fn = Fn_Render; };
    ::System::Void Render(::UnityEngine::Rendering::ScriptableRenderContext a1, ::Il2CppArray<::UnityEngine::Camera*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPIPELINEBASE_RENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::ScriptableRenderContext, ::Il2CppArray<::UnityEngine::Camera*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPIPELINEBASE_RENDER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Render(::UnityEngine::Rendering::ScriptableRenderContext a1, ::Il2CppArray<::UnityEngine::Camera*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_get_opaqueTextureRequireCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_opaqueTextureRequireCount { static constexpr ::std::uintptr_t rva = 0x1EC13650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_opaqueTextureRequireCount"; using Fn = Fn_get_opaqueTextureRequireCount; };
    ::System::Int32 get_opaqueTextureRequireCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPIPELINEBASE_GET_OPAQUETEXTUREREQUIRECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPIPELINEBASE_GET_OPAQUETEXTUREREQUIRECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_transparentTextureRequireCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_transparentTextureRequireCount { static constexpr ::std::uintptr_t rva = 0x1EC13660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_transparentTextureRequireCount"; using Fn = Fn_get_transparentTextureRequireCount; };
    ::System::Int32 get_transparentTextureRequireCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPIPELINEBASE_GET_TRANSPARENTTEXTUREREQUIRECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPIPELINEBASE_GET_TRANSPARENTTEXTUREREQUIRECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnReleaseObjs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReleaseObjs { static constexpr ::std::uintptr_t rva = 0x1EC13670u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnReleaseObjs"; using Fn = Fn_OnReleaseObjs; };
    ::System::Void OnReleaseObjs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPIPELINEBASE_ONRELEASEOBJS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPIPELINEBASE_ONRELEASEOBJS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReleaseObjs() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPPipelineBase) == 0x20, "CRPPipelineBase size mismatch");
static_assert(offsetof(CRPPipelineBase, m_DelayReleaseObjs) == 0x18, "CRPPipelineBase.m_DelayReleaseObjs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
