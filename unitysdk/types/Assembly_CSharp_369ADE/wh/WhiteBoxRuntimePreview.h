#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPGTOOLS_LDWHITEBOX_WHITEBOXRUNTIMEPREVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xFD47F10)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXRUNTIMEPREVIEW_CCTOR_OFFSET UNITYSDK_OFFSET(0xFD47F20)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXRUNTIMEPREVIEW_INITIALIZECONNECTOR_OFFSET UNITYSDK_OFFSET(0xFD47640)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXRUNTIMEPREVIEW_INITIALIZEROUTENODE_OFFSET UNITYSDK_OFFSET(0xFD47950)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXRUNTIMEPREVIEW_HFHPJIAJJMI_OFFSET UNITYSDK_OFFSET(0xFD47A40)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXRUNTIMEPREVIEW_IDIHOCHBCEK_OFFSET UNITYSDK_OFFSET(0xFD47740)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXRUNTIMEPREVIEW_MCMKLOCBLEC_OFFSET UNITYSDK_OFFSET(0xFD47D00)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXRUNTIMEPREVIEW_FMCADMCIHOJ_OFFSET UNITYSDK_OFFSET(0xFD47C00)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXRUNTIMEPREVIEW_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xFD47E70)

namespace RPGTools::LDWhiteBox {
namespace offsets {
struct WhiteBoxRuntimePreview_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50887u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PJCFECMFOMI = 0x18u;
    static constexpr ::std::size_t kField_IANLCOHGLKP = 0x20u;
    static constexpr ::std::size_t kField_HDNBPAKCEPB = 0x28u;
    static constexpr ::std::uint32_t kStatic_EIHBOANPIBM = 0x1360u;
    static constexpr ::std::uint32_t kStatic_MKNPLALLPLF = 0x1370u;
    static constexpr ::std::uint32_t kStatic_HKJGEIEOMOC = 0x1380u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD47F10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFD47F20u;
    static constexpr ::std::uintptr_t kRva_InitializeConnector = 0xFD47640u;
    static constexpr ::std::uintptr_t kRva_InitializeRouteNode = 0xFD47950u;
    static constexpr ::std::uintptr_t kRva_HFHPJIAJJMI = 0xFD47A40u;
    static constexpr ::std::uintptr_t kRva_IDIHOCHBCEK = 0xFD47740u;
    static constexpr ::std::uintptr_t kRva_MCMKLOCBLEC = 0xFD47D00u;
    static constexpr ::std::uintptr_t kRva_FMCADMCIHOJ = 0xFD47C00u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xFD47E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WhiteBoxRuntimePreview_TypeDefinitionIndex = 50887u;
#pragma pack(push, 1)
class WhiteBoxRuntimePreview : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Material* PJCFECMFOMI; // 0x18
    ::UnityEngine::Mesh* IANLCOHGLKP; // 0x20
    ::UnityEngine::Mesh* HDNBPAKCEPB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Color* StaticGet_EIHBOANPIBM() noexcept {
        return reinterpret_cast<::UnityEngine::Color*>(::Il2CppClass::GetStaticFieldFromIndex(WhiteBoxRuntimePreview_TypeDefinitionIndex, 0x1360u));
    }
    [[nodiscard]] static ::UnityEngine::Color* StaticGet_MKNPLALLPLF() noexcept {
        return reinterpret_cast<::UnityEngine::Color*>(::Il2CppClass::GetStaticFieldFromIndex(WhiteBoxRuntimePreview_TypeDefinitionIndex, 0x1370u));
    }
    [[nodiscard]] static ::UnityEngine::Color* StaticGet_HKJGEIEOMOC() noexcept {
        return reinterpret_cast<::UnityEngine::Color*>(::Il2CppClass::GetStaticFieldFromIndex(WhiteBoxRuntimePreview_TypeDefinitionIndex, 0x1380u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD47F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXRUNTIMEPREVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXRUNTIMEPREVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFD47F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXRUNTIMEPREVIEW_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXRUNTIMEPREVIEW_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitializeConnector = ::System::Void (*)(void*, ::RPGTools::LDWhiteBox::WhiteBoxConnector*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_InitializeConnector { static constexpr ::std::uintptr_t rva = 0xFD47640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeConnector"; using Fn = Fn_InitializeConnector; };
    ::System::Void InitializeConnector(::RPGTools::LDWhiteBox::WhiteBoxConnector* a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXRUNTIMEPREVIEW_INITIALIZECONNECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::LDWhiteBox::WhiteBoxConnector*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXRUNTIMEPREVIEW_INITIALIZECONNECTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InitializeRouteNode = ::System::Void (*)(void*, ::RPGTools::LDWhiteBox::WhiteBoxRouteNode*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_InitializeRouteNode { static constexpr ::std::uintptr_t rva = 0xFD47950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeRouteNode"; using Fn = Fn_InitializeRouteNode; };
    ::System::Void InitializeRouteNode(::RPGTools::LDWhiteBox::WhiteBoxRouteNode* a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXRUNTIMEPREVIEW_INITIALIZEROUTENODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::LDWhiteBox::WhiteBoxRouteNode*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXRUNTIMEPREVIEW_INITIALIZEROUTENODE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HFHPJIAJJMI = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HFHPJIAJJMI { static constexpr ::std::uintptr_t rva = 0xFD47A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFHPJIAJJMI"; using Fn = Fn_HFHPJIAJJMI; };
    ::System::Void HFHPJIAJJMI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXRUNTIMEPREVIEW_HFHPJIAJJMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXRUNTIMEPREVIEW_HFHPJIAJJMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IDIHOCHBCEK = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Material*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_IDIHOCHBCEK { static constexpr ::std::uintptr_t rva = 0xFD47740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDIHOCHBCEK"; using Fn = Fn_IDIHOCHBCEK; };
    ::System::Void IDIHOCHBCEK(::System::String* a1, ::UnityEngine::Material* a2, ::UnityEngine::Color a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXRUNTIMEPREVIEW_IDIHOCHBCEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Material*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXRUNTIMEPREVIEW_IDIHOCHBCEK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MCMKLOCBLEC = ::UnityEngine::Material* (*)(::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_MCMKLOCBLEC { static constexpr ::std::uintptr_t rva = 0xFD47D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCMKLOCBLEC"; using Fn = Fn_MCMKLOCBLEC; };
    static ::UnityEngine::Material* MCMKLOCBLEC(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXRUNTIMEPREVIEW_MCMKLOCBLEC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXRUNTIMEPREVIEW_MCMKLOCBLEC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FMCADMCIHOJ = ::System::Void (*)(::UnityEngine::MeshRenderer*, ::UnityEngine::Material*, ::UnityEngine::Color, ::System::Int32, const ::MethodInfo*);
    struct Hook_FMCADMCIHOJ { static constexpr ::std::uintptr_t rva = 0xFD47C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMCADMCIHOJ"; using Fn = Fn_FMCADMCIHOJ; };
    static ::System::Void FMCADMCIHOJ(::UnityEngine::MeshRenderer* a1, ::UnityEngine::Material* a2, ::UnityEngine::Color a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXRUNTIMEPREVIEW_FMCADMCIHOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::MeshRenderer*, ::UnityEngine::Material*, ::UnityEngine::Color, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXRUNTIMEPREVIEW_FMCADMCIHOJ_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xFD47E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXRUNTIMEPREVIEW_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXRUNTIMEPREVIEW_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WhiteBoxRuntimePreview) == 0x30, "WhiteBoxRuntimePreview size mismatch");
static_assert(offsetof(WhiteBoxRuntimePreview, PJCFECMFOMI) == 0x18, "WhiteBoxRuntimePreview.PJCFECMFOMI offset mismatch");
static_assert(offsetof(WhiteBoxRuntimePreview, IANLCOHGLKP) == 0x20, "WhiteBoxRuntimePreview.IANLCOHGLKP offset mismatch");
static_assert(offsetof(WhiteBoxRuntimePreview, HDNBPAKCEPB) == 0x28, "WhiteBoxRuntimePreview.HDNBPAKCEPB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::LDWhiteBox
