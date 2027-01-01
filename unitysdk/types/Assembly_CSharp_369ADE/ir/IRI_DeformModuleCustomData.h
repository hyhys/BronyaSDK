#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ir/IRI_DeformModuleCustomData__AutoFitBoundsMod.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ir/IRI_DeformModuleCustomData__IRI_DataPerObjec.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define IRI_DEFORMMODULECUSTOMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xBF401D0)
#define IRI_DEFORMMODULECUSTOMDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xBF40200)
#define IRI_DEFORMMODULECUSTOMDATA_RESETCUSTOMDEFORMBOUNDS_OFFSET UNITYSDK_OFFSET(0xBF3C7C0)
#define IRI_DEFORMMODULECUSTOMDATA_GET_MPB_OFFSET UNITYSDK_OFFSET(0xBF3CA90)
#define IRI_DEFORMMODULECUSTOMDATA_SET_MPB_OFFSET UNITYSDK_OFFSET(0xBF3CB00)
#define IRI_DEFORMMODULECUSTOMDATA_GET_BOUNDS_OFFSET UNITYSDK_OFFSET(0xBF3C820)
#define IRI_DEFORMMODULECUSTOMDATA_COLLECTOBJECT_OFFSET UNITYSDK_OFFSET(0xBF3CDD0)
#define IRI_DEFORMMODULECUSTOMDATA_ONENABLE_OFFSET UNITYSDK_OFFSET(0xBF3E830)
#define IRI_DEFORMMODULECUSTOMDATA_GETELEMENTMATRIXLIST_OFFSET UNITYSDK_OFFSET(0xBF3E880)
#define IRI_DEFORMMODULECUSTOMDATA_ENCODEDATA_OFFSET UNITYSDK_OFFSET(0xBF3ED20)
#define IRI_DEFORMMODULECUSTOMDATA_HDMLLHLFGFL_OFFSET UNITYSDK_OFFSET(0xBF3EF00)
#define IRI_DEFORMMODULECUSTOMDATA_RESETDATA_OFFSET UNITYSDK_OFFSET(0xBF3DDC0)
#define IRI_DEFORMMODULECUSTOMDATA_SETSIZE_OFFSET UNITYSDK_OFFSET(0xBF3EF90)
#define IRI_DEFORMMODULECUSTOMDATA_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xBF40030)

namespace offsets {
struct IRI_DeformModuleCustomData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49047u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FitBoundsMode = 0x18u;
    static constexpr ::std::size_t kField_BoundsStartPos = 0x1Cu;
    static constexpr ::std::size_t kField_BoundsSize = 0x28u;
    static constexpr ::std::size_t kField_IfUseCustomDeformBounds = 0x34u;
    static constexpr ::std::size_t kField_CustomDeformBounds = 0x38u;
    static constexpr ::std::size_t kField_ModuleObjDatas = 0x50u;
    static constexpr ::std::size_t kField_LCAGOLEJJJK = 0x58u;
    static constexpr ::std::uint32_t kStatic_LFBAEACBCCJ = 0x163E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF401D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBF40200u;
    static constexpr ::std::uintptr_t kRva_ResetCustomDeformBounds = 0xBF3C7C0u;
    static constexpr ::std::uintptr_t kRva_get_Mpb = 0xBF3CA90u;
    static constexpr ::std::uintptr_t kRva_set_Mpb = 0xBF3CB00u;
    static constexpr ::std::uintptr_t kRva_get_Bounds = 0xBF3C820u;
    static constexpr ::std::uintptr_t kRva_CollectObject = 0xBF3CDD0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xBF3E830u;
    static constexpr ::std::uintptr_t kRva_GetElementMatrixList = 0xBF3E880u;
    static constexpr ::std::uintptr_t kRva_EncodeData = 0xBF3ED20u;
    static constexpr ::std::uintptr_t kRva_HDMLLHLFGFL = 0xBF3EF00u;
    static constexpr ::std::uintptr_t kRva_ResetData = 0xBF3DDC0u;
    static constexpr ::std::uintptr_t kRva_SetSize = 0xBF3EF90u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmosSelected = 0xBF40030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRI_DeformModuleCustomData_TypeDefinitionIndex = 49047u;
#pragma pack(push, 1)
class IRI_DeformModuleCustomData : public ::UnityEngine::MonoBehaviour {
public:
    using IRI_DataPerObject = ::IRI_DeformModuleCustomData__IRI_DataPerObject;
    using AutoFitBoundsMode = ::IRI_DeformModuleCustomData__AutoFitBoundsMode;
    ::IRI_DeformModuleCustomData__AutoFitBoundsMode FitBoundsMode; // 0x18
    ::UnityEngine::Vector3 BoundsStartPos; // 0x1C
    ::UnityEngine::Vector3 BoundsSize; // 0x28
    ::System::Boolean IfUseCustomDeformBounds; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::UnityEngine::Bounds CustomDeformBounds; // 0x38
    ::Il2CppList<::IRI_DeformModuleCustomData__IRI_DataPerObject>* ModuleObjDatas; // 0x50
    ::UnityEngine::MaterialPropertyBlock* LCAGOLEJJJK; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_LFBAEACBCCJ() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(IRI_DeformModuleCustomData_TypeDefinitionIndex, 0x163E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF401D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_DEFORMMODULECUSTOMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_DEFORMMODULECUSTOMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBF40200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_DEFORMMODULECUSTOMDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_DEFORMMODULECUSTOMDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ResetCustomDeformBounds = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetCustomDeformBounds { static constexpr ::std::uintptr_t rva = 0xBF3C7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetCustomDeformBounds"; using Fn = Fn_ResetCustomDeformBounds; };
    ::System::Void ResetCustomDeformBounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_DEFORMMODULECUSTOMDATA_RESETCUSTOMDEFORMBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_DEFORMMODULECUSTOMDATA_RESETCUSTOMDEFORMBOUNDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Mpb = ::UnityEngine::MaterialPropertyBlock* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mpb { static constexpr ::std::uintptr_t rva = 0xBF3CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mpb"; using Fn = Fn_get_Mpb; };
    ::UnityEngine::MaterialPropertyBlock* get_Mpb(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_DEFORMMODULECUSTOMDATA_GET_MPB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::MaterialPropertyBlock* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_DEFORMMODULECUSTOMDATA_GET_MPB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Mpb = ::System::Void (*)(void*, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*);
    struct Hook_set_Mpb { static constexpr ::std::uintptr_t rva = 0xBF3CB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Mpb"; using Fn = Fn_set_Mpb; };
    ::System::Void set_Mpb(::UnityEngine::MaterialPropertyBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_DEFORMMODULECUSTOMDATA_SET_MPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_DEFORMMODULECUSTOMDATA_SET_MPB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Bounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_Bounds { static constexpr ::std::uintptr_t rva = 0xBF3C820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Bounds"; using Fn = Fn_get_Bounds; };
    ::UnityEngine::Bounds get_Bounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_DEFORMMODULECUSTOMDATA_GET_BOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_DEFORMMODULECUSTOMDATA_GET_BOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CollectObject = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CollectObject { static constexpr ::std::uintptr_t rva = 0xBF3CDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectObject"; using Fn = Fn_CollectObject; };
    ::System::Void CollectObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_DEFORMMODULECUSTOMDATA_COLLECTOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_DEFORMMODULECUSTOMDATA_COLLECTOBJECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xBF3E830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_DEFORMMODULECUSTOMDATA_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_DEFORMMODULECUSTOMDATA_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetElementMatrixList = ::Il2CppArray<::UnityEngine::Matrix4x4>* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GetElementMatrixList { static constexpr ::std::uintptr_t rva = 0xBF3E880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetElementMatrixList"; using Fn = Fn_GetElementMatrixList; };
    ::Il2CppArray<::UnityEngine::Matrix4x4>* GetElementMatrixList(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_DEFORMMODULECUSTOMDATA_GETELEMENTMATRIXLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Matrix4x4>* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_DEFORMMODULECUSTOMDATA_GETELEMENTMATRIXLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EncodeData = ::UnityEngine::Vector4 (*)(void*, ::IRI_DeformModuleCustomData__IRI_DataPerObject, const ::MethodInfo*);
    struct Hook_EncodeData { static constexpr ::std::uintptr_t rva = 0xBF3ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EncodeData"; using Fn = Fn_EncodeData; };
    ::UnityEngine::Vector4 EncodeData(::IRI_DeformModuleCustomData__IRI_DataPerObject a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_DEFORMMODULECUSTOMDATA_ENCODEDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, ::IRI_DeformModuleCustomData__IRI_DataPerObject, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_DEFORMMODULECUSTOMDATA_ENCODEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDMLLHLFGFL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HDMLLHLFGFL { static constexpr ::std::uintptr_t rva = 0xBF3EF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDMLLHLFGFL"; using Fn = Fn_HDMLLHLFGFL; };
    ::System::Void HDMLLHLFGFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_DEFORMMODULECUSTOMDATA_HDMLLHLFGFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_DEFORMMODULECUSTOMDATA_HDMLLHLFGFL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetData { static constexpr ::std::uintptr_t rva = 0xBF3DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetData"; using Fn = Fn_ResetData; };
    ::System::Void ResetData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_DEFORMMODULECUSTOMDATA_RESETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_DEFORMMODULECUSTOMDATA_RESETDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetSize { static constexpr ::std::uintptr_t rva = 0xBF3EF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSize"; using Fn = Fn_SetSize; };
    ::System::Void SetSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_DEFORMMODULECUSTOMDATA_SETSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_DEFORMMODULECUSTOMDATA_SETSIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmosSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmosSelected { static constexpr ::std::uintptr_t rva = 0xBF40030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmosSelected"; using Fn = Fn_OnDrawGizmosSelected; };
    ::System::Void OnDrawGizmosSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_DEFORMMODULECUSTOMDATA_ONDRAWGIZMOSSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_DEFORMMODULECUSTOMDATA_ONDRAWGIZMOSSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRI_DeformModuleCustomData) == 0x60, "IRI_DeformModuleCustomData size mismatch");
static_assert(offsetof(IRI_DeformModuleCustomData, FitBoundsMode) == 0x18, "IRI_DeformModuleCustomData.FitBoundsMode offset mismatch");
static_assert(offsetof(IRI_DeformModuleCustomData, BoundsStartPos) == 0x1C, "IRI_DeformModuleCustomData.BoundsStartPos offset mismatch");
static_assert(offsetof(IRI_DeformModuleCustomData, BoundsSize) == 0x28, "IRI_DeformModuleCustomData.BoundsSize offset mismatch");
static_assert(offsetof(IRI_DeformModuleCustomData, IfUseCustomDeformBounds) == 0x34, "IRI_DeformModuleCustomData.IfUseCustomDeformBounds offset mismatch");
static_assert(offsetof(IRI_DeformModuleCustomData, CustomDeformBounds) == 0x38, "IRI_DeformModuleCustomData.CustomDeformBounds offset mismatch");
static_assert(offsetof(IRI_DeformModuleCustomData, ModuleObjDatas) == 0x50, "IRI_DeformModuleCustomData.ModuleObjDatas offset mismatch");
static_assert(offsetof(IRI_DeformModuleCustomData, LCAGOLEJJJK) == 0x58, "IRI_DeformModuleCustomData.LCAGOLEJJJK offset mismatch");
UNITYSDK_DIAG_POP
