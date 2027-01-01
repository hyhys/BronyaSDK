#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChenLingFesView.h"

#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESITEMVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE8240B0)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESITEMVIEW_CCTOR_OFFSET UNITYSDK_OFFSET(0xE8240F0)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESITEMVIEW_SETDITHERALPHA_OFFSET UNITYSDK_OFFSET(0xE823960)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESITEMVIEW_USEBREATHHOVERCOLOR_OFFSET UNITYSDK_OFFSET(0xE823C40)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESITEMVIEW_CLEARBREATHHOVERCOLOR_OFFSET UNITYSDK_OFFSET(0xE823CF0)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESITEMVIEW_START_OFFSET UNITYSDK_OFFSET(0xE823E90)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESITEMVIEW_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE823EE0)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESITEMVIEW_CLEAREFFECT_OFFSET UNITYSDK_OFFSET(0xE823F50)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESITEMVIEW_NOKCDLMPKBF_OFFSET UNITYSDK_OFFSET(0xE8239E0)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESITEMVIEW_GET_PROPSELECTIONEFFECT_OFFSET UNITYSDK_OFFSET(0xE823FC0)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESITEMVIEW_GET_OUTLINEPOSTFXMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xE824010)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESITEMVIEW_GET_ANIMATOR_OFFSET UNITYSDK_OFFSET(0xE824060)

namespace RPG::Client::LittleGame::ChenLingFes {
namespace offsets {
struct ChenLingFesItemView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82104u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EIPCEDBINBG = 0x58u;
    static constexpr ::std::size_t kField_BPADDKJNGAC = 0x60u;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x68u;
    static constexpr ::std::size_t kField_DBCCOEFFKCM = 0x70u;
    static constexpr ::std::size_t kField_HDJOGGDMCIO = 0x78u;
    static constexpr ::std::uint32_t kStatic_BINIDNCOLIH = 0xE0B0u;
    static constexpr ::std::uint32_t kStatic_LNCKAHKOMMN = 0xE0C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8240B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE8240F0u;
    static constexpr ::std::uintptr_t kRva_SetDitherAlpha = 0xE823960u;
    static constexpr ::std::uintptr_t kRva_UseBreathHoverColor = 0xE823C40u;
    static constexpr ::std::uintptr_t kRva_ClearBreathHoverColor = 0xE823CF0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xE823E90u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE823EE0u;
    static constexpr ::std::uintptr_t kRva_ClearEffect = 0xE823F50u;
    static constexpr ::std::uintptr_t kRva_NOKCDLMPKBF = 0xE8239E0u;
    static constexpr ::std::uintptr_t kRva_get_PropSelectionEffect = 0xE823FC0u;
    static constexpr ::std::uintptr_t kRva_get_OutlinePostFXMonoPlugin = 0xE824010u;
    static constexpr ::std::uintptr_t kRva_get_Animator = 0xE824060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesItemView_TypeDefinitionIndex = 82104u;
#pragma pack(push, 1)
class ChenLingFesItemView : public ::RPG::Client::LittleGame::ChenLingFes::ChenLingFesView {
public:
    ::RPG::Client::PropSelectionEffect* EIPCEDBINBG; // 0x58
    ::RPG::OutlinePostFXMonoPlugin* BPADDKJNGAC; // 0x60
    ::UnityEngine::Animator* APPGGMLEPLN; // 0x68
    ::DEBEAKKOHLN* DBCCOEFFKCM; // 0x70
    ::System::Boolean HDJOGGDMCIO; // 0x78
    ::std::uint8_t _tail_pad_0x79[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Color* StaticGet_BINIDNCOLIH() noexcept {
        return reinterpret_cast<::UnityEngine::Color*>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingFesItemView_TypeDefinitionIndex, 0xE0B0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LNCKAHKOMMN() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingFesItemView_TypeDefinitionIndex, 0xE0C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8240B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESITEMVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESITEMVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE8240F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESITEMVIEW_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESITEMVIEW_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetDitherAlpha = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetDitherAlpha { static constexpr ::std::uintptr_t rva = 0xE823960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDitherAlpha"; using Fn = Fn_SetDitherAlpha; };
    ::System::Void SetDitherAlpha(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESITEMVIEW_SETDITHERALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESITEMVIEW_SETDITHERALPHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UseBreathHoverColor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UseBreathHoverColor { static constexpr ::std::uintptr_t rva = 0xE823C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseBreathHoverColor"; using Fn = Fn_UseBreathHoverColor; };
    ::System::Void UseBreathHoverColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESITEMVIEW_USEBREATHHOVERCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESITEMVIEW_USEBREATHHOVERCOLOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearBreathHoverColor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearBreathHoverColor { static constexpr ::std::uintptr_t rva = 0xE823CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearBreathHoverColor"; using Fn = Fn_ClearBreathHoverColor; };
    ::System::Void ClearBreathHoverColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESITEMVIEW_CLEARBREATHHOVERCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESITEMVIEW_CLEARBREATHHOVERCOLOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xE823E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESITEMVIEW_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESITEMVIEW_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE823EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESITEMVIEW_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESITEMVIEW_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearEffect { static constexpr ::std::uintptr_t rva = 0xE823F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearEffect"; using Fn = Fn_ClearEffect; };
    ::System::Void ClearEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESITEMVIEW_CLEAREFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESITEMVIEW_CLEAREFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NOKCDLMPKBF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOKCDLMPKBF { static constexpr ::std::uintptr_t rva = 0xE8239E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOKCDLMPKBF"; using Fn = Fn_NOKCDLMPKBF; };
    ::System::Void NOKCDLMPKBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESITEMVIEW_NOKCDLMPKBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESITEMVIEW_NOKCDLMPKBF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PropSelectionEffect = ::RPG::Client::PropSelectionEffect* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropSelectionEffect { static constexpr ::std::uintptr_t rva = 0xE823FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropSelectionEffect"; using Fn = Fn_get_PropSelectionEffect; };
    ::RPG::Client::PropSelectionEffect* get_PropSelectionEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESITEMVIEW_GET_PROPSELECTIONEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PropSelectionEffect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESITEMVIEW_GET_PROPSELECTIONEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OutlinePostFXMonoPlugin = ::RPG::OutlinePostFXMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OutlinePostFXMonoPlugin { static constexpr ::std::uintptr_t rva = 0xE824010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OutlinePostFXMonoPlugin"; using Fn = Fn_get_OutlinePostFXMonoPlugin; };
    ::RPG::OutlinePostFXMonoPlugin* get_OutlinePostFXMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESITEMVIEW_GET_OUTLINEPOSTFXMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::OutlinePostFXMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESITEMVIEW_GET_OUTLINEPOSTFXMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Animator = ::UnityEngine::Animator* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Animator { static constexpr ::std::uintptr_t rva = 0xE824060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Animator"; using Fn = Fn_get_Animator; };
    ::UnityEngine::Animator* get_Animator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESITEMVIEW_GET_ANIMATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESITEMVIEW_GET_ANIMATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesItemView) == 0x80, "ChenLingFesItemView size mismatch");
static_assert(offsetof(ChenLingFesItemView, EIPCEDBINBG) == 0x58, "ChenLingFesItemView.EIPCEDBINBG offset mismatch");
static_assert(offsetof(ChenLingFesItemView, BPADDKJNGAC) == 0x60, "ChenLingFesItemView.BPADDKJNGAC offset mismatch");
static_assert(offsetof(ChenLingFesItemView, APPGGMLEPLN) == 0x68, "ChenLingFesItemView.APPGGMLEPLN offset mismatch");
static_assert(offsetof(ChenLingFesItemView, DBCCOEFFKCM) == 0x70, "ChenLingFesItemView.DBCCOEFFKCM offset mismatch");
static_assert(offsetof(ChenLingFesItemView, HDJOGGDMCIO) == 0x78, "ChenLingFesItemView.HDJOGGDMCIO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ChenLingFes
