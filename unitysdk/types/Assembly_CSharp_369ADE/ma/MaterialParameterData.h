#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MaterialParameterType.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/WeakAssetReference.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_UI_UISTATECTRL_MATERIALPARAMETERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF7AF7D0)
#define RPG_CLIENT_UI_UISTATECTRL_MATERIALPARAMETERDATA_KHKEKNLFKFK_OFFSET UNITYSDK_OFFSET(0xF7AF3F0)
#define RPG_CLIENT_UI_UISTATECTRL_MATERIALPARAMETERDATA_NJHBIJJCHJA_OFFSET UNITYSDK_OFFSET(0xF7AF440)
#define RPG_CLIENT_UI_UISTATECTRL_MATERIALPARAMETERDATA_OFPNFHAKMEK_OFFSET UNITYSDK_OFFSET(0xF7AF4C0)
#define RPG_CLIENT_UI_UISTATECTRL_MATERIALPARAMETERDATA_BGPMLLNHBKH_OFFSET UNITYSDK_OFFSET(0xF7AF520)
#define RPG_CLIENT_UI_UISTATECTRL_MATERIALPARAMETERDATA_DIKIAKAEPHJ_OFFSET UNITYSDK_OFFSET(0xF7AF580)
#define RPG_CLIENT_UI_UISTATECTRL_MATERIALPARAMETERDATA_GGBKGDFPBJD_OFFSET UNITYSDK_OFFSET(0xF7AF5D0)
#define RPG_CLIENT_UI_UISTATECTRL_MATERIALPARAMETERDATA_LMJCPPHNKOJ_OFFSET UNITYSDK_OFFSET(0xF7AF630)
#define RPG_CLIENT_UI_UISTATECTRL_MATERIALPARAMETERDATA_IHABEJLNGFN_OFFSET UNITYSDK_OFFSET(0xF7AF690)
#define RPG_CLIENT_UI_UISTATECTRL_MATERIALPARAMETERDATA_PMNAIFOMCPI_OFFSET UNITYSDK_OFFSET(0xF7AF6E0)
#define RPG_CLIENT_UI_UISTATECTRL_MATERIALPARAMETERDATA_BFLFBMNKMMH_OFFSET UNITYSDK_OFFSET(0xF7AF730)
#define RPG_CLIENT_UI_UISTATECTRL_MATERIALPARAMETERDATA_PGJPKAHOBIG_OFFSET UNITYSDK_OFFSET(0xF7AF780)

namespace RPG::Client::UI::UIStateCtrl {
namespace offsets {
struct MaterialParameterData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77438u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetMaterial = 0x10u;
    static constexpr ::std::size_t kField_ParameterName = 0x18u;
    static constexpr ::std::size_t kField_ParameterType = 0x20u;
    static constexpr ::std::size_t kField_UseAnimation = 0x24u;
    static constexpr ::std::size_t kField_InitialFloatValue = 0x28u;
    static constexpr ::std::size_t kField_FinalFloatValue = 0x2Cu;
    static constexpr ::std::size_t kField_InitialVector3Value = 0x30u;
    static constexpr ::std::size_t kField_FinalVector3Value = 0x3Cu;
    static constexpr ::std::size_t kField_InitialColorValue = 0x48u;
    static constexpr ::std::size_t kField_FinalColorValue = 0x58u;
    static constexpr ::std::size_t kField_TextureReference = 0x68u;
    static constexpr ::std::size_t kField_KeywordName = 0x78u;
    static constexpr ::std::size_t kField_EnableKeyword = 0x80u;
    static constexpr ::std::size_t kField_AnimationDuration = 0x84u;
    static constexpr ::std::size_t kField_AnimationCurve = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7AF7D0u;
    static constexpr ::std::uintptr_t kRva_KHKEKNLFKFK = 0xF7AF3F0u;
    static constexpr ::std::uintptr_t kRva_NJHBIJJCHJA = 0xF7AF440u;
    static constexpr ::std::uintptr_t kRva_OFPNFHAKMEK = 0xF7AF4C0u;
    static constexpr ::std::uintptr_t kRva_BGPMLLNHBKH = 0xF7AF520u;
    static constexpr ::std::uintptr_t kRva_DIKIAKAEPHJ = 0xF7AF580u;
    static constexpr ::std::uintptr_t kRva_GGBKGDFPBJD = 0xF7AF5D0u;
    static constexpr ::std::uintptr_t kRva_LMJCPPHNKOJ = 0xF7AF630u;
    static constexpr ::std::uintptr_t kRva_IHABEJLNGFN = 0xF7AF690u;
    static constexpr ::std::uintptr_t kRva_PMNAIFOMCPI = 0xF7AF6E0u;
    static constexpr ::std::uintptr_t kRva_BFLFBMNKMMH = 0xF7AF730u;
    static constexpr ::std::uintptr_t kRva_PGJPKAHOBIG = 0xF7AF780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaterialParameterData_TypeDefinitionIndex = 77438u;
#pragma pack(push, 1)
class MaterialParameterData : public ::Il2CppObject {
public:
    ::UnityEngine::Material* TargetMaterial; // 0x10
    ::System::String* ParameterName; // 0x18
    ::RPG::Client::UI::UIStateCtrl::MaterialParameterType ParameterType; // 0x20
    ::System::Boolean UseAnimation; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single InitialFloatValue; // 0x28
    ::System::Single FinalFloatValue; // 0x2C
    ::UnityEngine::Vector3 InitialVector3Value; // 0x30
    ::UnityEngine::Vector3 FinalVector3Value; // 0x3C
    ::UnityEngine::Color InitialColorValue; // 0x48
    ::UnityEngine::Color FinalColorValue; // 0x58
    ::RPG::Client::WeakAssetReference TextureReference; // 0x68
    ::System::String* KeywordName; // 0x78
    ::System::Boolean EnableKeyword; // 0x80
    ::std::uint8_t _pad_0x81[0x3];
    ::System::Single AnimationDuration; // 0x84
    ::UnityEngine::AnimationCurve* AnimationCurve; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7AF7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_MATERIALPARAMETERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_MATERIALPARAMETERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHKEKNLFKFK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KHKEKNLFKFK { static constexpr ::std::uintptr_t rva = 0xF7AF3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHKEKNLFKFK"; using Fn = Fn_KHKEKNLFKFK; };
    ::System::Boolean KHKEKNLFKFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_MATERIALPARAMETERDATA_KHKEKNLFKFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_MATERIALPARAMETERDATA_KHKEKNLFKFK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NJHBIJJCHJA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NJHBIJJCHJA { static constexpr ::std::uintptr_t rva = 0xF7AF440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJHBIJJCHJA"; using Fn = Fn_NJHBIJJCHJA; };
    ::System::Boolean NJHBIJJCHJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_MATERIALPARAMETERDATA_NJHBIJJCHJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_MATERIALPARAMETERDATA_NJHBIJJCHJA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OFPNFHAKMEK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OFPNFHAKMEK { static constexpr ::std::uintptr_t rva = 0xF7AF4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFPNFHAKMEK"; using Fn = Fn_OFPNFHAKMEK; };
    ::System::Boolean OFPNFHAKMEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_MATERIALPARAMETERDATA_OFPNFHAKMEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_MATERIALPARAMETERDATA_OFPNFHAKMEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BGPMLLNHBKH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BGPMLLNHBKH { static constexpr ::std::uintptr_t rva = 0xF7AF520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGPMLLNHBKH"; using Fn = Fn_BGPMLLNHBKH; };
    ::System::Boolean BGPMLLNHBKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_MATERIALPARAMETERDATA_BGPMLLNHBKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_MATERIALPARAMETERDATA_BGPMLLNHBKH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DIKIAKAEPHJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DIKIAKAEPHJ { static constexpr ::std::uintptr_t rva = 0xF7AF580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIKIAKAEPHJ"; using Fn = Fn_DIKIAKAEPHJ; };
    ::System::Boolean DIKIAKAEPHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_MATERIALPARAMETERDATA_DIKIAKAEPHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_MATERIALPARAMETERDATA_DIKIAKAEPHJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GGBKGDFPBJD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GGBKGDFPBJD { static constexpr ::std::uintptr_t rva = 0xF7AF5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBKGDFPBJD"; using Fn = Fn_GGBKGDFPBJD; };
    ::System::Boolean GGBKGDFPBJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_MATERIALPARAMETERDATA_GGBKGDFPBJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_MATERIALPARAMETERDATA_GGBKGDFPBJD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LMJCPPHNKOJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LMJCPPHNKOJ { static constexpr ::std::uintptr_t rva = 0xF7AF630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMJCPPHNKOJ"; using Fn = Fn_LMJCPPHNKOJ; };
    ::System::Boolean LMJCPPHNKOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_MATERIALPARAMETERDATA_LMJCPPHNKOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_MATERIALPARAMETERDATA_LMJCPPHNKOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IHABEJLNGFN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IHABEJLNGFN { static constexpr ::std::uintptr_t rva = 0xF7AF690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHABEJLNGFN"; using Fn = Fn_IHABEJLNGFN; };
    ::System::Boolean IHABEJLNGFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_MATERIALPARAMETERDATA_IHABEJLNGFN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_MATERIALPARAMETERDATA_IHABEJLNGFN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PMNAIFOMCPI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PMNAIFOMCPI { static constexpr ::std::uintptr_t rva = 0xF7AF6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMNAIFOMCPI"; using Fn = Fn_PMNAIFOMCPI; };
    ::System::Boolean PMNAIFOMCPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_MATERIALPARAMETERDATA_PMNAIFOMCPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_MATERIALPARAMETERDATA_PMNAIFOMCPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BFLFBMNKMMH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BFLFBMNKMMH { static constexpr ::std::uintptr_t rva = 0xF7AF730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFLFBMNKMMH"; using Fn = Fn_BFLFBMNKMMH; };
    ::System::Boolean BFLFBMNKMMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_MATERIALPARAMETERDATA_BFLFBMNKMMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_MATERIALPARAMETERDATA_BFLFBMNKMMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PGJPKAHOBIG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PGJPKAHOBIG { static constexpr ::std::uintptr_t rva = 0xF7AF780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGJPKAHOBIG"; using Fn = Fn_PGJPKAHOBIG; };
    ::System::Boolean PGJPKAHOBIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_MATERIALPARAMETERDATA_PGJPKAHOBIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_MATERIALPARAMETERDATA_PGJPKAHOBIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaterialParameterData) == 0x90, "MaterialParameterData size mismatch");
static_assert(offsetof(MaterialParameterData, TargetMaterial) == 0x10, "MaterialParameterData.TargetMaterial offset mismatch");
static_assert(offsetof(MaterialParameterData, ParameterName) == 0x18, "MaterialParameterData.ParameterName offset mismatch");
static_assert(offsetof(MaterialParameterData, ParameterType) == 0x20, "MaterialParameterData.ParameterType offset mismatch");
static_assert(offsetof(MaterialParameterData, UseAnimation) == 0x24, "MaterialParameterData.UseAnimation offset mismatch");
static_assert(offsetof(MaterialParameterData, InitialFloatValue) == 0x28, "MaterialParameterData.InitialFloatValue offset mismatch");
static_assert(offsetof(MaterialParameterData, FinalFloatValue) == 0x2C, "MaterialParameterData.FinalFloatValue offset mismatch");
static_assert(offsetof(MaterialParameterData, InitialVector3Value) == 0x30, "MaterialParameterData.InitialVector3Value offset mismatch");
static_assert(offsetof(MaterialParameterData, FinalVector3Value) == 0x3C, "MaterialParameterData.FinalVector3Value offset mismatch");
static_assert(offsetof(MaterialParameterData, InitialColorValue) == 0x48, "MaterialParameterData.InitialColorValue offset mismatch");
static_assert(offsetof(MaterialParameterData, FinalColorValue) == 0x58, "MaterialParameterData.FinalColorValue offset mismatch");
static_assert(offsetof(MaterialParameterData, TextureReference) == 0x68, "MaterialParameterData.TextureReference offset mismatch");
static_assert(offsetof(MaterialParameterData, KeywordName) == 0x78, "MaterialParameterData.KeywordName offset mismatch");
static_assert(offsetof(MaterialParameterData, EnableKeyword) == 0x80, "MaterialParameterData.EnableKeyword offset mismatch");
static_assert(offsetof(MaterialParameterData, AnimationDuration) == 0x84, "MaterialParameterData.AnimationDuration offset mismatch");
static_assert(offsetof(MaterialParameterData, AnimationCurve) == 0x88, "MaterialParameterData.AnimationCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::UI::UIStateCtrl
