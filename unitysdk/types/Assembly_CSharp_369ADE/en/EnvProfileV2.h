#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define ENVIROMENTSYSTEMV2SPACE_ENVPROFILEV2_CTOR_OFFSET UNITYSDK_OFFSET(0x1702BCA0)
#define ENVIROMENTSYSTEMV2SPACE_ENVPROFILEV2_CCTOR_OFFSET UNITYSDK_OFFSET(0x1702BF40)
#define ENVIROMENTSYSTEMV2SPACE_ENVPROFILEV2_DHKKNAIPGBG_OFFSET UNITYSDK_OFFSET(0x17028FB0)
#define ENVIROMENTSYSTEMV2SPACE_ENVPROFILEV2_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x17029200)
#define ENVIROMENTSYSTEMV2SPACE_ENVPROFILEV2_JODOPKBGBLF_OFFSET UNITYSDK_OFFSET(0x170295F0)
#define ENVIROMENTSYSTEMV2SPACE_ENVPROFILEV2_MNLPOBOEENF_OFFSET UNITYSDK_OFFSET(0x17029810)
#define ENVIROMENTSYSTEMV2SPACE_ENVPROFILEV2_EMCKLAMMBFC_OFFSET UNITYSDK_OFFSET(0x1702B0B0)
#define ENVIROMENTSYSTEMV2SPACE_ENVPROFILEV2_JKEOAAHIFPC_OFFSET UNITYSDK_OFFSET(0x1702B1C0)
#define ENVIROMENTSYSTEMV2SPACE_ENVPROFILEV2_GNGNOPIGGON_OFFSET UNITYSDK_OFFSET(0x1702B2C0)
#define ENVIROMENTSYSTEMV2SPACE_ENVPROFILEV2_LCJMKJPECAP_OFFSET UNITYSDK_OFFSET(0x1702B840)

namespace EnviromentSystemV2Space {
namespace offsets {
struct EnvProfileV2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51339u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_isSubclip = 0x18u;
    static constexpr ::std::size_t kField_profilePath = 0x20u;
    static constexpr ::std::size_t kField_enableLayout = 0x28u;
    static constexpr ::std::size_t kField_layoutInfo = 0x30u;
    static constexpr ::std::size_t kField_intPropertyDatas = 0x38u;
    static constexpr ::std::size_t kField_floatPropertyDatas = 0x40u;
    static constexpr ::std::size_t kField_textPropertyDatas = 0x48u;
    static constexpr ::std::size_t kField_boolPropertyDatas = 0x50u;
    static constexpr ::std::size_t kField_Vector4PropertyDatas = 0x58u;
    static constexpr ::std::size_t kField_texturePropertyDatas = 0x60u;
    static constexpr ::std::size_t kField_prefabPropertyDatas = 0x68u;
    static constexpr ::std::size_t kField_curvePropertyDatas = 0x70u;
    static constexpr ::std::size_t kField_gradientPropertyDatas = 0x78u;
    static constexpr ::std::size_t kField_curve4PropertyDatas = 0x80u;
    static constexpr ::std::size_t kField_structureDatas = 0x88u;
    static constexpr ::std::size_t kField_resourceAdapterPropertyDatas = 0x90u;
    static constexpr ::std::size_t kField_resourceCurvePropertyDatas = 0x98u;
    static constexpr ::std::size_t kField_BoolCurvePropertyDatas = 0xA0u;
    static constexpr ::std::size_t kField_IntCurvePropertyDatas = 0xA8u;
    static constexpr ::std::size_t kField_TextCurvePropertyDatas = 0xB0u;
    static constexpr ::std::size_t kField_PrefabCurvePropertyDatas = 0xB8u;
    static constexpr ::std::uint32_t kStatic__tempList = 0x135E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1702BCA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1702BF40u;
    static constexpr ::std::uintptr_t kRva_DHKKNAIPGBG = 0x17028FB0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x17029200u;
    static constexpr ::std::uintptr_t kRva_JODOPKBGBLF = 0x170295F0u;
    static constexpr ::std::uintptr_t kRva_MNLPOBOEENF = 0x17029810u;
    static constexpr ::std::uintptr_t kRva_EMCKLAMMBFC = 0x1702B0B0u;
    static constexpr ::std::uintptr_t kRva_JKEOAAHIFPC = 0x1702B1C0u;
    static constexpr ::std::uintptr_t kRva_GNGNOPIGGON = 0x1702B2C0u;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP = 0x1702B840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnvProfileV2_TypeDefinitionIndex = 51339u;
#pragma pack(push, 1)
class EnvProfileV2 : public ::UnityEngine::ScriptableObject {
public:
    ::System::Boolean isSubclip; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::System::String* profilePath; // 0x20
    ::System::Boolean enableLayout; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::Il2CppList<::EnviromentSystemV2Space::EnvLayoutInfo*>* layoutInfo; // 0x30
    ::Il2CppList<::EnviromentSystemV2Space::IntPropertyData*>* intPropertyDatas; // 0x38
    ::Il2CppList<::EnviromentSystemV2Space::FloatPropertyData*>* floatPropertyDatas; // 0x40
    ::Il2CppList<::EnviromentSystemV2Space::TextPropertyData*>* textPropertyDatas; // 0x48
    ::Il2CppList<::EnviromentSystemV2Space::BoolPropertyData*>* boolPropertyDatas; // 0x50
    ::Il2CppList<::EnviromentSystemV2Space::Vector4PropertyData*>* Vector4PropertyDatas; // 0x58
    ::Il2CppList<::EnviromentSystemV2Space::TexturePropertyData*>* texturePropertyDatas; // 0x60
    ::Il2CppList<::EnviromentSystemV2Space::PrefabPropertyData*>* prefabPropertyDatas; // 0x68
    ::Il2CppList<::EnviromentSystemV2Space::FloatCurvePropertyData*>* curvePropertyDatas; // 0x70
    ::Il2CppList<::EnviromentSystemV2Space::GradientPropertyData*>* gradientPropertyDatas; // 0x78
    ::Il2CppList<::EnviromentSystemV2Space::Vector4CurvePropertyData*>* curve4PropertyDatas; // 0x80
    ::Il2CppList<::EnviromentSystemV2Space::StructureData*>* structureDatas; // 0x88
    ::Il2CppList<::EnviromentSystemV2Space::EnvResourceDataAdapterPropertyData*>* resourceAdapterPropertyDatas; // 0x90
    ::Il2CppList<::EnviromentSystemV2Space::EnvResourceCurvePropertyData*>* resourceCurvePropertyDatas; // 0x98
    ::Il2CppList<::EnviromentSystemV2Space::BoolCurvePropertyData*>* BoolCurvePropertyDatas; // 0xA0
    ::Il2CppList<::EnviromentSystemV2Space::IntCurvePropertyData*>* IntCurvePropertyDatas; // 0xA8
    ::Il2CppList<::EnviromentSystemV2Space::TextCurvePropertyData*>* TextCurvePropertyDatas; // 0xB0
    ::Il2CppList<::EnviromentSystemV2Space::PrefabCurvePropertyData*>* PrefabCurvePropertyDatas; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::EnviromentSystemV2Space::PropertyDataBase*>** StaticGet__tempList() noexcept {
        return reinterpret_cast<::Il2CppList<::EnviromentSystemV2Space::PropertyDataBase*>**>(::Il2CppClass::GetStaticFieldFromIndex(EnvProfileV2_TypeDefinitionIndex, 0x135E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1702BCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVPROFILEV2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVPROFILEV2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1702BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVPROFILEV2_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVPROFILEV2_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DHKKNAIPGBG = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DHKKNAIPGBG { static constexpr ::std::uintptr_t rva = 0x17028FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHKKNAIPGBG"; using Fn = Fn_DHKKNAIPGBG; };
    ::System::Void DHKKNAIPGBG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVPROFILEV2_DHKKNAIPGBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVPROFILEV2_DHKKNAIPGBG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x17029200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVPROFILEV2_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVPROFILEV2_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JODOPKBGBLF = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_JODOPKBGBLF { static constexpr ::std::uintptr_t rva = 0x170295F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JODOPKBGBLF"; using Fn = Fn_JODOPKBGBLF; };
    ::System::Int32 JODOPKBGBLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVPROFILEV2_JODOPKBGBLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVPROFILEV2_JODOPKBGBLF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MNLPOBOEENF = ::System::Void (*)(void*, ::Il2CppList<::EnviromentSystemV2Space::PropertyDataBase*>*, const ::MethodInfo*);
    struct Hook_MNLPOBOEENF { static constexpr ::std::uintptr_t rva = 0x17029810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNLPOBOEENF"; using Fn = Fn_MNLPOBOEENF; };
    ::System::Void MNLPOBOEENF(::Il2CppList<::EnviromentSystemV2Space::PropertyDataBase*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVPROFILEV2_MNLPOBOEENF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::EnviromentSystemV2Space::PropertyDataBase*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVPROFILEV2_MNLPOBOEENF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EMCKLAMMBFC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EMCKLAMMBFC { static constexpr ::std::uintptr_t rva = 0x1702B0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMCKLAMMBFC"; using Fn = Fn_EMCKLAMMBFC; };
    ::Il2CppObject* EMCKLAMMBFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVPROFILEV2_EMCKLAMMBFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVPROFILEV2_EMCKLAMMBFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JKEOAAHIFPC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JKEOAAHIFPC { static constexpr ::std::uintptr_t rva = 0x1702B1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKEOAAHIFPC"; using Fn = Fn_JKEOAAHIFPC; };
    ::Il2CppObject* JKEOAAHIFPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVPROFILEV2_JKEOAAHIFPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVPROFILEV2_JKEOAAHIFPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GNGNOPIGGON = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GNGNOPIGGON { static constexpr ::std::uintptr_t rva = 0x1702B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNGNOPIGGON"; using Fn = Fn_GNGNOPIGGON; };
    ::System::Boolean GNGNOPIGGON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVPROFILEV2_GNGNOPIGGON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVPROFILEV2_GNGNOPIGGON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LCJMKJPECAP = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP { static constexpr ::std::uintptr_t rva = 0x1702B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP; };
    ::System::Boolean LCJMKJPECAP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVPROFILEV2_LCJMKJPECAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVPROFILEV2_LCJMKJPECAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnvProfileV2) == 0xC0, "EnvProfileV2 size mismatch");
static_assert(offsetof(EnvProfileV2, isSubclip) == 0x18, "EnvProfileV2.isSubclip offset mismatch");
static_assert(offsetof(EnvProfileV2, profilePath) == 0x20, "EnvProfileV2.profilePath offset mismatch");
static_assert(offsetof(EnvProfileV2, enableLayout) == 0x28, "EnvProfileV2.enableLayout offset mismatch");
static_assert(offsetof(EnvProfileV2, layoutInfo) == 0x30, "EnvProfileV2.layoutInfo offset mismatch");
static_assert(offsetof(EnvProfileV2, intPropertyDatas) == 0x38, "EnvProfileV2.intPropertyDatas offset mismatch");
static_assert(offsetof(EnvProfileV2, floatPropertyDatas) == 0x40, "EnvProfileV2.floatPropertyDatas offset mismatch");
static_assert(offsetof(EnvProfileV2, textPropertyDatas) == 0x48, "EnvProfileV2.textPropertyDatas offset mismatch");
static_assert(offsetof(EnvProfileV2, boolPropertyDatas) == 0x50, "EnvProfileV2.boolPropertyDatas offset mismatch");
static_assert(offsetof(EnvProfileV2, Vector4PropertyDatas) == 0x58, "EnvProfileV2.Vector4PropertyDatas offset mismatch");
static_assert(offsetof(EnvProfileV2, texturePropertyDatas) == 0x60, "EnvProfileV2.texturePropertyDatas offset mismatch");
static_assert(offsetof(EnvProfileV2, prefabPropertyDatas) == 0x68, "EnvProfileV2.prefabPropertyDatas offset mismatch");
static_assert(offsetof(EnvProfileV2, curvePropertyDatas) == 0x70, "EnvProfileV2.curvePropertyDatas offset mismatch");
static_assert(offsetof(EnvProfileV2, gradientPropertyDatas) == 0x78, "EnvProfileV2.gradientPropertyDatas offset mismatch");
static_assert(offsetof(EnvProfileV2, curve4PropertyDatas) == 0x80, "EnvProfileV2.curve4PropertyDatas offset mismatch");
static_assert(offsetof(EnvProfileV2, structureDatas) == 0x88, "EnvProfileV2.structureDatas offset mismatch");
static_assert(offsetof(EnvProfileV2, resourceAdapterPropertyDatas) == 0x90, "EnvProfileV2.resourceAdapterPropertyDatas offset mismatch");
static_assert(offsetof(EnvProfileV2, resourceCurvePropertyDatas) == 0x98, "EnvProfileV2.resourceCurvePropertyDatas offset mismatch");
static_assert(offsetof(EnvProfileV2, BoolCurvePropertyDatas) == 0xA0, "EnvProfileV2.BoolCurvePropertyDatas offset mismatch");
static_assert(offsetof(EnvProfileV2, IntCurvePropertyDatas) == 0xA8, "EnvProfileV2.IntCurvePropertyDatas offset mismatch");
static_assert(offsetof(EnvProfileV2, TextCurvePropertyDatas) == 0xB0, "EnvProfileV2.TextCurvePropertyDatas offset mismatch");
static_assert(offsetof(EnvProfileV2, PrefabCurvePropertyDatas) == 0xB8, "EnvProfileV2.PrefabCurvePropertyDatas offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystemV2Space
