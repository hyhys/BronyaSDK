#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IRI_BASEBUILDINGCUSTOMDATA_INDEPENDENTRENDEROBJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBF3C2D0)
#define IRI_BASEBUILDINGCUSTOMDATA_INDEPENDENTRENDEROBJ_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xBF3BAE0)
#define IRI_BASEBUILDINGCUSTOMDATA_INDEPENDENTRENDEROBJ_HCDFMDOINHE_OFFSET UNITYSDK_OFFSET(0xBF3BB30)
#define IRI_BASEBUILDINGCUSTOMDATA_INDEPENDENTRENDEROBJ_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xBF3C230)

namespace offsets {
struct IRI_BaseBuildingCustomData__IndependentRenderObj_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49037u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RendererMatrixList = 0x10u;
    static constexpr ::std::size_t kField_Prefab = 0x18u;
    static constexpr ::std::size_t kField_GameObjList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF3C2D0u;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xBF3BAE0u;
    static constexpr ::std::uintptr_t kRva_HCDFMDOINHE = 0xBF3BB30u;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xBF3C230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRI_BaseBuildingCustomData__IndependentRenderObj_TypeDefinitionIndex = 49037u;
#pragma pack(push, 1)
class IRI_BaseBuildingCustomData__IndependentRenderObj : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Matrix4x4>* RendererMatrixList; // 0x10
    ::UnityEngine::GameObject* Prefab; // 0x18
    ::Il2CppList<::UnityEngine::GameObject*>* GameObjList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF3C2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_BASEBUILDINGCUSTOMDATA_INDEPENDENTRENDEROBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_BASEBUILDINGCUSTOMDATA_INDEPENDENTRENDEROBJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xBF3BAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_BASEBUILDINGCUSTOMDATA_INDEPENDENTRENDEROBJ_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_BASEBUILDINGCUSTOMDATA_INDEPENDENTRENDEROBJ_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HCDFMDOINHE = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_HCDFMDOINHE { static constexpr ::std::uintptr_t rva = 0xBF3BB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCDFMDOINHE"; using Fn = Fn_HCDFMDOINHE; };
    ::System::Void HCDFMDOINHE(::UnityEngine::GameObject* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_BASEBUILDINGCUSTOMDATA_INDEPENDENTRENDEROBJ_HCDFMDOINHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_BASEBUILDINGCUSTOMDATA_INDEPENDENTRENDEROBJ_HCDFMDOINHE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xBF3C230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_BASEBUILDINGCUSTOMDATA_INDEPENDENTRENDEROBJ_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_BASEBUILDINGCUSTOMDATA_INDEPENDENTRENDEROBJ_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRI_BaseBuildingCustomData__IndependentRenderObj) == 0x28, "IRI_BaseBuildingCustomData__IndependentRenderObj size mismatch");
static_assert(offsetof(IRI_BaseBuildingCustomData__IndependentRenderObj, RendererMatrixList) == 0x10, "IRI_BaseBuildingCustomData__IndependentRenderObj.RendererMatrixList offset mismatch");
static_assert(offsetof(IRI_BaseBuildingCustomData__IndependentRenderObj, Prefab) == 0x18, "IRI_BaseBuildingCustomData__IndependentRenderObj.Prefab offset mismatch");
static_assert(offsetof(IRI_BaseBuildingCustomData__IndependentRenderObj, GameObjList) == 0x20, "IRI_BaseBuildingCustomData__IndependentRenderObj.GameObjList offset mismatch");
UNITYSDK_DIAG_POP
