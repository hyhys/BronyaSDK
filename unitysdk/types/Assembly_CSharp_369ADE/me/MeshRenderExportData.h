#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/ReceiveGI.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sh/ShadowCastingMode.h"

#define SCENENLIGHTMANAGER_MESHRENDEREXPORTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE58F70)
#define SCENENLIGHTMANAGER_MESHRENDEREXPORTDATA_NDDGIDFGMIG_OFFSET UNITYSDK_OFFSET(0xFE58FF0)
#define SCENENLIGHTMANAGER_MESHRENDEREXPORTDATA_KPOJIFDIFNJ_OFFSET UNITYSDK_OFFSET(0xFE59290)

namespace ScenenLightManager {
namespace offsets {
struct MeshRenderExportData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51079u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mts = 0x10u;
    static constexpr ::std::size_t kField_renderFlag = 0x18u;
    static constexpr ::std::size_t kField_shadowCastingMode = 0x1Cu;
    static constexpr ::std::size_t kField_receiveGI = 0x20u;
    static constexpr ::std::size_t kField_receiveShadows = 0x24u;
    static constexpr ::std::size_t kField_allowOcclusionWhenDynamic = 0x25u;
    static constexpr ::std::size_t kField_renderingLayerMask = 0x28u;
    static constexpr ::std::size_t kField_viewMask = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE58F70u;
    static constexpr ::std::uintptr_t kRva_NDDGIDFGMIG = 0xFE58FF0u;
    static constexpr ::std::uintptr_t kRva_KPOJIFDIFNJ = 0xFE59290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MeshRenderExportData_TypeDefinitionIndex = 51079u;
#pragma pack(push, 1)
class MeshRenderExportData : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass9_0 = ::ScenenLightManager::MeshRenderExportData__u_u_c_u_DisplayClass9_0;
    ::Il2CppList<::System::String*>* mts; // 0x10
    ::System::UInt32 renderFlag; // 0x18
    ::UnityEngine::Rendering::ShadowCastingMode shadowCastingMode; // 0x1C
    ::UnityEngine::ReceiveGI receiveGI; // 0x20
    ::System::Boolean receiveShadows; // 0x24
    ::System::Boolean allowOcclusionWhenDynamic; // 0x25
    ::std::uint8_t _pad_0x26[0x2];
    ::System::UInt32 renderingLayerMask; // 0x28
    ::System::UInt32 viewMask; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::MeshRenderer*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE58F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::MeshRenderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_MESHRENDEREXPORTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MeshRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_MESHRENDEREXPORTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDDGIDFGMIG = ::System::Void (*)(void*, ::UnityEngine::MeshRenderer*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NDDGIDFGMIG { static constexpr ::std::uintptr_t rva = 0xFE58FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDDGIDFGMIG"; using Fn = Fn_NDDGIDFGMIG; };
    ::System::Void NDDGIDFGMIG(::UnityEngine::MeshRenderer* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_MESHRENDEREXPORTDATA_NDDGIDFGMIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MeshRenderer*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_MESHRENDEREXPORTDATA_NDDGIDFGMIG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KPOJIFDIFNJ = ::System::Void (*)(::UnityEngine::MeshRenderer*, const ::MethodInfo*);
    struct Hook_KPOJIFDIFNJ { static constexpr ::std::uintptr_t rva = 0xFE59290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPOJIFDIFNJ"; using Fn = Fn_KPOJIFDIFNJ; };
    static ::System::Void KPOJIFDIFNJ(::UnityEngine::MeshRenderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_MESHRENDEREXPORTDATA_KPOJIFDIFNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::MeshRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_MESHRENDEREXPORTDATA_KPOJIFDIFNJ_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MeshRenderExportData) == 0x30, "MeshRenderExportData size mismatch");
static_assert(offsetof(MeshRenderExportData, mts) == 0x10, "MeshRenderExportData.mts offset mismatch");
static_assert(offsetof(MeshRenderExportData, renderFlag) == 0x18, "MeshRenderExportData.renderFlag offset mismatch");
static_assert(offsetof(MeshRenderExportData, shadowCastingMode) == 0x1C, "MeshRenderExportData.shadowCastingMode offset mismatch");
static_assert(offsetof(MeshRenderExportData, receiveGI) == 0x20, "MeshRenderExportData.receiveGI offset mismatch");
static_assert(offsetof(MeshRenderExportData, receiveShadows) == 0x24, "MeshRenderExportData.receiveShadows offset mismatch");
static_assert(offsetof(MeshRenderExportData, allowOcclusionWhenDynamic) == 0x25, "MeshRenderExportData.allowOcclusionWhenDynamic offset mismatch");
static_assert(offsetof(MeshRenderExportData, renderingLayerMask) == 0x28, "MeshRenderExportData.renderingLayerMask offset mismatch");
static_assert(offsetof(MeshRenderExportData, viewMask) == 0x2C, "MeshRenderExportData.viewMask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ScenenLightManager
