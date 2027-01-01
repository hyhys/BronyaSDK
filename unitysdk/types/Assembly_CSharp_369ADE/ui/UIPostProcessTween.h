#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_UIPOSTPROCESSTWEEN_CTOR_OFFSET UNITYSDK_OFFSET(0xF8923C0)
#define RPG_CLIENT_UIPOSTPROCESSTWEEN_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xF88FA20)
#define RPG_CLIENT_UIPOSTPROCESSTWEEN_KJJCLDGHCFN_OFFSET UNITYSDK_OFFSET(0xF88FB80)
#define RPG_CLIENT_UIPOSTPROCESSTWEEN_SETUIMETA_OFFSET UNITYSDK_OFFSET(0xF88FDE0)
#define RPG_CLIENT_UIPOSTPROCESSTWEEN_SETDISABLEUIBLURTWEEN_OFFSET UNITYSDK_OFFSET(0xF891C20)
#define RPG_CLIENT_UIPOSTPROCESSTWEEN_RESET_OFFSET UNITYSDK_OFFSET(0xF891C70)
#define RPG_CLIENT_UIPOSTPROCESSTWEEN_UPDATE_OFFSET UNITYSDK_OFFSET(0xF891EC0)
#define RPG_CLIENT_UIPOSTPROCESSTWEEN_LHIAMOMMCJC_OFFSET UNITYSDK_OFFSET(0xF890190)
#define RPG_CLIENT_UIPOSTPROCESSTWEEN_CFHNHLICCCO_OFFSET UNITYSDK_OFFSET(0xF890870)
#define RPG_CLIENT_UIPOSTPROCESSTWEEN_KIANPENBMDO_OFFSET UNITYSDK_OFFSET(0xF891230)
#define RPG_CLIENT_UIPOSTPROCESSTWEEN_LLMDPMKNDMN_OFFSET UNITYSDK_OFFSET(0xF891A50)
#define RPG_CLIENT_UIPOSTPROCESSTWEEN_UPDATEBLURPARAMS_G_FILLPARTIALBLURAREA_25_0_OFFSET UNITYSDK_OFFSET(0xF891F20)

namespace RPG::Client {
namespace offsets {
struct UIPostProcessTween_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76440u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UIMetaBlurFull = 0x18u;
    static constexpr ::std::size_t kField_m_UIMetaBlurFullLast = 0x20u;
    static constexpr ::std::size_t kField_m_UIMetaBlurPartial = 0x28u;
    static constexpr ::std::size_t kField_HAICCHDPBOG = 0x30u;
    static constexpr ::std::size_t kField_PEFNAMFFFDO = 0x38u;
    static constexpr ::std::size_t kField_APGIDJGAFBE = 0x40u;
    static constexpr ::std::size_t kField_FJKLKJCBJGC = 0x48u;
    static constexpr ::std::size_t kField_BBGDILMBDPC = 0x50u;
    static constexpr ::std::size_t kField_m_UIMetaVignette = 0x58u;
    static constexpr ::std::size_t kField_OBAECCLKOAF = 0x60u;
    static constexpr ::std::size_t kField_DJDIGHHKKEJ = 0x68u;
    static constexpr ::std::size_t kField_m_UIMetaDOF = 0x70u;
    static constexpr ::std::size_t kField_DCKJOPLDJDL = 0x78u;
    static constexpr ::std::size_t kField_m_UIMetaDisableMainCamera = 0x80u;
    static constexpr ::std::size_t kField_KMKJADFCPNI = 0x88u;
    static constexpr ::std::uint32_t kStatic_FLMODBLFAGD = 0x41E50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8923C0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xF88FA20u;
    static constexpr ::std::uintptr_t kRva_KJJCLDGHCFN = 0xF88FB80u;
    static constexpr ::std::uintptr_t kRva_SetUIMeta = 0xF88FDE0u;
    static constexpr ::std::uintptr_t kRva_SetDisableUIBlurTween = 0xF891C20u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xF891C70u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF891EC0u;
    static constexpr ::std::uintptr_t kRva_LHIAMOMMCJC = 0xF890190u;
    static constexpr ::std::uintptr_t kRva_CFHNHLICCCO = 0xF890870u;
    static constexpr ::std::uintptr_t kRva_KIANPENBMDO = 0xF891230u;
    static constexpr ::std::uintptr_t kRva_LLMDPMKNDMN = 0xF891A50u;
    static constexpr ::std::uintptr_t kRva_m_UpdateBlurParams_g_u_FillPartialBlurArea_25_0 = 0xF891F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIPostProcessTween_TypeDefinitionIndex = 76440u;
#pragma pack(push, 1)
class UIPostProcessTween : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::UIMeta* m_UIMetaBlurFull; // 0x18
    ::RPG::Client::UIMeta* m_UIMetaBlurFullLast; // 0x20
    ::RPG::Client::UIMeta* m_UIMetaBlurPartial; // 0x28
    ::UnityEngine::CanvasGroup* HAICCHDPBOG; // 0x30
    ::UnityEngine::CanvasGroup* PEFNAMFFFDO; // 0x38
    ::System::Boolean APGIDJGAFBE; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::Il2CppArray<::UnityEngine::Vector3>* FJKLKJCBJGC; // 0x48
    ::System::Boolean BBGDILMBDPC; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::RPG::Client::UIMeta* m_UIMetaVignette; // 0x58
    ::UnityEngine::CanvasGroup* OBAECCLKOAF; // 0x60
    ::System::Boolean DJDIGHHKKEJ; // 0x68
    ::std::uint8_t _pad_0x69[0x7];
    ::RPG::Client::UIMeta* m_UIMetaDOF; // 0x70
    ::System::Boolean DCKJOPLDJDL; // 0x78
    ::std::uint8_t _pad_0x79[0x7];
    ::RPG::Client::UIMeta* m_UIMetaDisableMainCamera; // 0x80
    ::UnityEngine::UI::CanvasScaler* KMKJADFCPNI; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::UIPostProcessTween** StaticGet_FLMODBLFAGD() noexcept {
        return reinterpret_cast<::RPG::Client::UIPostProcessTween**>(::Il2CppClass::GetStaticFieldFromIndex(UIPostProcessTween_TypeDefinitionIndex, 0x41E50u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8923C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPOSTPROCESSTWEEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPOSTPROCESSTWEEN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::UIPostProcessTween* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xF88FA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::UIPostProcessTween* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPOSTPROCESSTWEEN_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIPostProcessTween* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPOSTPROCESSTWEEN_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_KJJCLDGHCFN = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_KJJCLDGHCFN { static constexpr ::std::uintptr_t rva = 0xF88FB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJJCLDGHCFN"; using Fn = Fn_KJJCLDGHCFN; };
    ::System::Single KJJCLDGHCFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPOSTPROCESSTWEEN_KJJCLDGHCFN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPOSTPROCESSTWEEN_KJJCLDGHCFN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetUIMeta = ::System::Void (*)(void*, ::RPG::Client::UIMeta*, ::RPG::Client::UIMeta*, ::RPG::Client::UIMeta*, ::RPG::Client::UIMeta*, ::RPG::Client::UIMeta*, const ::MethodInfo*);
    struct Hook_SetUIMeta { static constexpr ::std::uintptr_t rva = 0xF88FDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUIMeta"; using Fn = Fn_SetUIMeta; };
    ::System::Void SetUIMeta(::RPG::Client::UIMeta* a1, ::RPG::Client::UIMeta* a2, ::RPG::Client::UIMeta* a3, ::RPG::Client::UIMeta* a4, ::RPG::Client::UIMeta* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPOSTPROCESSTWEEN_SETUIMETA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIMeta*, ::RPG::Client::UIMeta*, ::RPG::Client::UIMeta*, ::RPG::Client::UIMeta*, ::RPG::Client::UIMeta*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPOSTPROCESSTWEEN_SETUIMETA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetDisableUIBlurTween = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDisableUIBlurTween { static constexpr ::std::uintptr_t rva = 0xF891C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDisableUIBlurTween"; using Fn = Fn_SetDisableUIBlurTween; };
    ::System::Void SetDisableUIBlurTween(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPOSTPROCESSTWEEN_SETDISABLEUIBLURTWEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPOSTPROCESSTWEEN_SETDISABLEUIBLURTWEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xF891C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPOSTPROCESSTWEEN_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPOSTPROCESSTWEEN_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF891EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPOSTPROCESSTWEEN_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPOSTPROCESSTWEEN_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHIAMOMMCJC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHIAMOMMCJC { static constexpr ::std::uintptr_t rva = 0xF890190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHIAMOMMCJC"; using Fn = Fn_LHIAMOMMCJC; };
    ::System::Void LHIAMOMMCJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPOSTPROCESSTWEEN_LHIAMOMMCJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPOSTPROCESSTWEEN_LHIAMOMMCJC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFHNHLICCCO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFHNHLICCCO { static constexpr ::std::uintptr_t rva = 0xF890870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFHNHLICCCO"; using Fn = Fn_CFHNHLICCCO; };
    ::System::Void CFHNHLICCCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPOSTPROCESSTWEEN_CFHNHLICCCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPOSTPROCESSTWEEN_CFHNHLICCCO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KIANPENBMDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIANPENBMDO { static constexpr ::std::uintptr_t rva = 0xF891230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIANPENBMDO"; using Fn = Fn_KIANPENBMDO; };
    ::System::Void KIANPENBMDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPOSTPROCESSTWEEN_KIANPENBMDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPOSTPROCESSTWEEN_KIANPENBMDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLMDPMKNDMN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLMDPMKNDMN { static constexpr ::std::uintptr_t rva = 0xF891A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLMDPMKNDMN"; using Fn = Fn_LLMDPMKNDMN; };
    ::System::Void LLMDPMKNDMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPOSTPROCESSTWEEN_LLMDPMKNDMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPOSTPROCESSTWEEN_LLMDPMKNDMN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateBlurParams_g_u_FillPartialBlurArea_25_0 = ::System::Void (*)(void*, ::RPG::Client::UIPartialBlur*, ::RPG::Client::UIPartialBlur__ShapeType, ::UnityEngine::Camera*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_m_UpdateBlurParams_g_u_FillPartialBlurArea_25_0 { static constexpr ::std::uintptr_t rva = 0xF891F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateBlurParams>g__FillPartialBlurArea|25_0"; using Fn = Fn_m_UpdateBlurParams_g_u_FillPartialBlurArea_25_0; };
    ::System::Void m_UpdateBlurParams_g_u_FillPartialBlurArea_25_0(::RPG::Client::UIPartialBlur* a1, ::RPG::Client::UIPartialBlur__ShapeType a2, ::UnityEngine::Camera* a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPOSTPROCESSTWEEN_UPDATEBLURPARAMS_G_FILLPARTIALBLURAREA_25_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIPartialBlur*, ::RPG::Client::UIPartialBlur__ShapeType, ::UnityEngine::Camera*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPOSTPROCESSTWEEN_UPDATEBLURPARAMS_G_FILLPARTIALBLURAREA_25_0_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIPostProcessTween) == 0x90, "UIPostProcessTween size mismatch");
static_assert(offsetof(UIPostProcessTween, m_UIMetaBlurFull) == 0x18, "UIPostProcessTween.m_UIMetaBlurFull offset mismatch");
static_assert(offsetof(UIPostProcessTween, m_UIMetaBlurFullLast) == 0x20, "UIPostProcessTween.m_UIMetaBlurFullLast offset mismatch");
static_assert(offsetof(UIPostProcessTween, m_UIMetaBlurPartial) == 0x28, "UIPostProcessTween.m_UIMetaBlurPartial offset mismatch");
static_assert(offsetof(UIPostProcessTween, HAICCHDPBOG) == 0x30, "UIPostProcessTween.HAICCHDPBOG offset mismatch");
static_assert(offsetof(UIPostProcessTween, PEFNAMFFFDO) == 0x38, "UIPostProcessTween.PEFNAMFFFDO offset mismatch");
static_assert(offsetof(UIPostProcessTween, APGIDJGAFBE) == 0x40, "UIPostProcessTween.APGIDJGAFBE offset mismatch");
static_assert(offsetof(UIPostProcessTween, FJKLKJCBJGC) == 0x48, "UIPostProcessTween.FJKLKJCBJGC offset mismatch");
static_assert(offsetof(UIPostProcessTween, BBGDILMBDPC) == 0x50, "UIPostProcessTween.BBGDILMBDPC offset mismatch");
static_assert(offsetof(UIPostProcessTween, m_UIMetaVignette) == 0x58, "UIPostProcessTween.m_UIMetaVignette offset mismatch");
static_assert(offsetof(UIPostProcessTween, OBAECCLKOAF) == 0x60, "UIPostProcessTween.OBAECCLKOAF offset mismatch");
static_assert(offsetof(UIPostProcessTween, DJDIGHHKKEJ) == 0x68, "UIPostProcessTween.DJDIGHHKKEJ offset mismatch");
static_assert(offsetof(UIPostProcessTween, m_UIMetaDOF) == 0x70, "UIPostProcessTween.m_UIMetaDOF offset mismatch");
static_assert(offsetof(UIPostProcessTween, DCKJOPLDJDL) == 0x78, "UIPostProcessTween.DCKJOPLDJDL offset mismatch");
static_assert(offsetof(UIPostProcessTween, m_UIMetaDisableMainCamera) == 0x80, "UIPostProcessTween.m_UIMetaDisableMainCamera offset mismatch");
static_assert(offsetof(UIPostProcessTween, KMKJADFCPNI) == 0x88, "UIPostProcessTween.KMKJADFCPNI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
