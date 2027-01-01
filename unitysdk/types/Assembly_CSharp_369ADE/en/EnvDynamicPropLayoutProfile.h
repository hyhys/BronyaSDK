#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define ENVIROMENTSYSTEMV2SPACE_ENVDYNAMICPROPLAYOUTPROFILE_CTOR_OFFSET UNITYSDK_OFFSET(0x17028DE0)
#define ENVIROMENTSYSTEMV2SPACE_ENVDYNAMICPROPLAYOUTPROFILE_CCTOR_OFFSET UNITYSDK_OFFSET(0x17028F50)
#define ENVIROMENTSYSTEMV2SPACE_ENVDYNAMICPROPLAYOUTPROFILE_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x17027910)
#define ENVIROMENTSYSTEMV2SPACE_ENVDYNAMICPROPLAYOUTPROFILE_EMCKLAMMBFC_OFFSET UNITYSDK_OFFSET(0x17027B70)

namespace EnviromentSystemV2Space {
namespace offsets {
struct EnvDynamicPropLayoutProfile_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51312u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_intPropertyDatas = 0x18u;
    static constexpr ::std::size_t kField_floatPropertyDatas = 0x20u;
    static constexpr ::std::size_t kField_boolPropertyDatas = 0x28u;
    static constexpr ::std::size_t kField_Vector4PropertyDatas = 0x30u;
    static constexpr ::std::size_t kField_texturePropertyDatas = 0x38u;
    static constexpr ::std::size_t kField_prefabPropertyDatas = 0x40u;
    static constexpr ::std::size_t kField_curvePropertyDatas = 0x48u;
    static constexpr ::std::size_t kField_gradientPropertyDatas = 0x50u;
    static constexpr ::std::size_t kField_curveVector4PropertyDatas = 0x58u;
    static constexpr ::std::size_t kField_textPropertyDatas = 0x60u;
    static constexpr ::std::uint32_t kStatic__tempList = 0x13380u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17028DE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17028F50u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x17027910u;
    static constexpr ::std::uintptr_t kRva_EMCKLAMMBFC = 0x17027B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnvDynamicPropLayoutProfile_TypeDefinitionIndex = 51312u;
#pragma pack(push, 1)
class EnvDynamicPropLayoutProfile : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppList<::EnviromentSystemV2Space::LayoutIntPropertyData*>* intPropertyDatas; // 0x18
    ::Il2CppList<::EnviromentSystemV2Space::LayoutFloatPropertyData*>* floatPropertyDatas; // 0x20
    ::Il2CppList<::EnviromentSystemV2Space::LayoutBoolPropertyData*>* boolPropertyDatas; // 0x28
    ::Il2CppList<::EnviromentSystemV2Space::LayoutVector4PropertyData*>* Vector4PropertyDatas; // 0x30
    ::Il2CppList<::EnviromentSystemV2Space::LayoutTexturePropertyData*>* texturePropertyDatas; // 0x38
    ::Il2CppList<::EnviromentSystemV2Space::LayoutPrefabPropertyData*>* prefabPropertyDatas; // 0x40
    ::Il2CppList<::EnviromentSystemV2Space::LayoutFloatCurvePropertyData*>* curvePropertyDatas; // 0x48
    ::Il2CppList<::EnviromentSystemV2Space::LayoutGradientPropertyData*>* gradientPropertyDatas; // 0x50
    ::Il2CppList<::EnviromentSystemV2Space::LayoutVector4CurvePropertyData*>* curveVector4PropertyDatas; // 0x58
    ::Il2CppList<::EnviromentSystemV2Space::LayoutTextPropertyData*>* textPropertyDatas; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::EnviromentSystemV2Space::LayoutPropertyDataBase*>** StaticGet__tempList() noexcept {
        return reinterpret_cast<::Il2CppList<::EnviromentSystemV2Space::LayoutPropertyDataBase*>**>(::Il2CppClass::GetStaticFieldFromIndex(EnvDynamicPropLayoutProfile_TypeDefinitionIndex, 0x13380u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17028DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVDYNAMICPROPLAYOUTPROFILE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVDYNAMICPROPLAYOUTPROFILE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17028F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVDYNAMICPROPLAYOUTPROFILE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVDYNAMICPROPLAYOUTPROFILE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x17027910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVDYNAMICPROPLAYOUTPROFILE_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVDYNAMICPROPLAYOUTPROFILE_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EMCKLAMMBFC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EMCKLAMMBFC { static constexpr ::std::uintptr_t rva = 0x17027B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMCKLAMMBFC"; using Fn = Fn_EMCKLAMMBFC; };
    ::Il2CppObject* EMCKLAMMBFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVDYNAMICPROPLAYOUTPROFILE_EMCKLAMMBFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVDYNAMICPROPLAYOUTPROFILE_EMCKLAMMBFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnvDynamicPropLayoutProfile) == 0x68, "EnvDynamicPropLayoutProfile size mismatch");
static_assert(offsetof(EnvDynamicPropLayoutProfile, intPropertyDatas) == 0x18, "EnvDynamicPropLayoutProfile.intPropertyDatas offset mismatch");
static_assert(offsetof(EnvDynamicPropLayoutProfile, floatPropertyDatas) == 0x20, "EnvDynamicPropLayoutProfile.floatPropertyDatas offset mismatch");
static_assert(offsetof(EnvDynamicPropLayoutProfile, boolPropertyDatas) == 0x28, "EnvDynamicPropLayoutProfile.boolPropertyDatas offset mismatch");
static_assert(offsetof(EnvDynamicPropLayoutProfile, Vector4PropertyDatas) == 0x30, "EnvDynamicPropLayoutProfile.Vector4PropertyDatas offset mismatch");
static_assert(offsetof(EnvDynamicPropLayoutProfile, texturePropertyDatas) == 0x38, "EnvDynamicPropLayoutProfile.texturePropertyDatas offset mismatch");
static_assert(offsetof(EnvDynamicPropLayoutProfile, prefabPropertyDatas) == 0x40, "EnvDynamicPropLayoutProfile.prefabPropertyDatas offset mismatch");
static_assert(offsetof(EnvDynamicPropLayoutProfile, curvePropertyDatas) == 0x48, "EnvDynamicPropLayoutProfile.curvePropertyDatas offset mismatch");
static_assert(offsetof(EnvDynamicPropLayoutProfile, gradientPropertyDatas) == 0x50, "EnvDynamicPropLayoutProfile.gradientPropertyDatas offset mismatch");
static_assert(offsetof(EnvDynamicPropLayoutProfile, curveVector4PropertyDatas) == 0x58, "EnvDynamicPropLayoutProfile.curveVector4PropertyDatas offset mismatch");
static_assert(offsetof(EnvDynamicPropLayoutProfile, textPropertyDatas) == 0x60, "EnvDynamicPropLayoutProfile.textPropertyDatas offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystemV2Space
