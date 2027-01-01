#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/cr/CRPMainCameraDesc.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderTextureDescriptor.h"

#define RPG_CUSTOMRP_DEBUGWIREFRAMEPASS_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC3AA10)
#define RPG_CUSTOMRP_DEBUGWIREFRAMEPASS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC3CE10)
#define RPG_CUSTOMRP_DEBUGWIREFRAMEPASS_UPDATE_OFFSET UNITYSDK_OFFSET(0x1EC3AC50)
#define RPG_CUSTOMRP_DEBUGWIREFRAMEPASS_INNEREXECUTE_OFFSET UNITYSDK_OFFSET(0x1EC3AC90)
#define RPG_CUSTOMRP_DEBUGWIREFRAMEPASS_GETMESH_OFFSET UNITYSDK_OFFSET(0x1EC3B650)
#define RPG_CUSTOMRP_DEBUGWIREFRAMEPASS_GETCOLOR_OFFSET UNITYSDK_OFFSET(0x1EC3BC90)

namespace RPG::CustomRP {
namespace offsets {
struct DebugWireframePass_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39153u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DebugWireframeMat = 0x10u;
    static constexpr ::std::size_t kField_m_DebugWireframeMatLegacy = 0x18u;
    static constexpr ::std::size_t kField_m_ColliderTypes = 0x20u;
    static constexpr ::std::size_t kField_m_WireColor = 0x28u;
    static constexpr ::std::size_t kField_m_TargetDesc = 0x2Cu;
    static constexpr ::std::size_t kField_m_WireColorTmpRT = 0x5Cu;
    static constexpr ::std::size_t kField_m_WireframeTmpRT = 0x60u;
    static constexpr ::std::uint32_t kStatic_colliderType = 0x2080u;
    static constexpr ::std::uint32_t kStatic_layer = 0xD50u;
    static constexpr ::std::uint32_t kStatic_EnableDebugColliderWireframe = 0xD54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC3AA10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC3CE10u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1EC3AC50u;
    static constexpr ::std::uintptr_t kRva_InnerExecute = 0x1EC3AC90u;
    static constexpr ::std::uintptr_t kRva_GetMesh = 0x1EC3B650u;
    static constexpr ::std::uintptr_t kRva_GetColor = 0x1EC3BC90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugWireframePass_TypeDefinitionIndex = 39153u;
#pragma pack(push, 1)
class DebugWireframePass : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::CustomRP::DebugWireframePass__u_u_c;
    ::UnityEngine::Material* m_DebugWireframeMat; // 0x10
    ::UnityEngine::Material* m_DebugWireframeMatLegacy; // 0x18
    ::Il2CppArray<::System::Type*>* m_ColliderTypes; // 0x20
    ::System::Int32 m_WireColor; // 0x28
    ::UnityEngine::RenderTextureDescriptor m_TargetDesc; // 0x2C
    ::System::Int32 m_WireColorTmpRT; // 0x5C
    ::System::Int32 m_WireframeTmpRT; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Type** StaticGet_colliderType() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(DebugWireframePass_TypeDefinitionIndex, 0x2080u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_layer() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DebugWireframePass_TypeDefinitionIndex, 0xD50u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_EnableDebugColliderWireframe() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(DebugWireframePass_TypeDefinitionIndex, 0xD54u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::CustomRP::CRPRendererData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC3AA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::CustomRP::CRPRendererData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGWIREFRAMEPASS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CRPRendererData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGWIREFRAMEPASS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC3CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGWIREFRAMEPASS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGWIREFRAMEPASS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Update = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1EC3AC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Boolean Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGWIREFRAMEPASS_UPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGWIREFRAMEPASS_UPDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InnerExecute = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CRPMainCameraDesc, ::System::Single, const ::MethodInfo*);
    struct Hook_InnerExecute { static constexpr ::std::uintptr_t rva = 0x1EC3AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InnerExecute"; using Fn = Fn_InnerExecute; };
    ::System::Void InnerExecute(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::CRPMainCameraDesc a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGWIREFRAMEPASS_INNEREXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CRPMainCameraDesc, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGWIREFRAMEPASS_INNEREXECUTE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetMesh = ::UnityEngine::Mesh* (*)(void*, ::UnityEngine::Collider*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_GetMesh { static constexpr ::std::uintptr_t rva = 0x1EC3B650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMesh"; using Fn = Fn_GetMesh; };
    ::UnityEngine::Mesh* GetMesh(::UnityEngine::Collider* a1, ::UnityEngine::Matrix4x4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGWIREFRAMEPASS_GETMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, ::UnityEngine::Collider*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGWIREFRAMEPASS_GETMESH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetColor = ::UnityEngine::Color (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_GetColor { static constexpr ::std::uintptr_t rva = 0x1EC3BC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColor"; using Fn = Fn_GetColor; };
    ::UnityEngine::Color GetColor(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGWIREFRAMEPASS_GETCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGWIREFRAMEPASS_GETCOLOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugWireframePass) == 0x68, "DebugWireframePass size mismatch");
static_assert(offsetof(DebugWireframePass, m_DebugWireframeMat) == 0x10, "DebugWireframePass.m_DebugWireframeMat offset mismatch");
static_assert(offsetof(DebugWireframePass, m_DebugWireframeMatLegacy) == 0x18, "DebugWireframePass.m_DebugWireframeMatLegacy offset mismatch");
static_assert(offsetof(DebugWireframePass, m_ColliderTypes) == 0x20, "DebugWireframePass.m_ColliderTypes offset mismatch");
static_assert(offsetof(DebugWireframePass, m_WireColor) == 0x28, "DebugWireframePass.m_WireColor offset mismatch");
static_assert(offsetof(DebugWireframePass, m_TargetDesc) == 0x2C, "DebugWireframePass.m_TargetDesc offset mismatch");
static_assert(offsetof(DebugWireframePass, m_WireColorTmpRT) == 0x5C, "DebugWireframePass.m_WireColorTmpRT offset mismatch");
static_assert(offsetof(DebugWireframePass, m_WireframeTmpRT) == 0x60, "DebugWireframePass.m_WireframeTmpRT offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
