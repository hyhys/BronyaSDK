#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChenLingFesToastItemControl.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTSCOREADDCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDD1B360)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTSCOREADDCONTROL_CCTOR_OFFSET UNITYSDK_OFFSET(0xDD1B390)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTSCOREADDCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDD1AE10)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTSCOREADDCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDD1AF10)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesToastScoreAddControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86801u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Text = 0x58u;
    static constexpr ::std::size_t kField_m_Animation = 0x60u;
    static constexpr ::std::size_t kField_m_ContentSizeFitter = 0x68u;
    static constexpr ::std::size_t kField_m_HorizontalLayoutGroup = 0x70u;
    static constexpr ::std::size_t kField_m_ContentRect = 0x78u;
    static constexpr ::std::uint32_t kStatic_m_NumInitialColor = 0x5590u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD1B360u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDD1B390u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDD1AE10u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDD1AF10u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesToastScoreAddControl_TypeDefinitionIndex = 86801u;
#pragma pack(push, 1)
class ChenLingFesToastScoreAddControl : public ::RPG::Client::ChenLingFes::ChenLingFesToastItemControl {
public:
    ::UnityEngine::UI::Text* m_Text; // 0x58
    ::UnityEngine::Animation* m_Animation; // 0x60
    ::UnityEngine::UI::ContentSizeFitter* m_ContentSizeFitter; // 0x68
    ::UnityEngine::UI::HorizontalLayoutGroup* m_HorizontalLayoutGroup; // 0x70
    ::UnityEngine::RectTransform* m_ContentRect; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Color* StaticGet_m_NumInitialColor() noexcept {
        return reinterpret_cast<::UnityEngine::Color*>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingFesToastScoreAddControl_TypeDefinitionIndex, 0x5590u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD1B360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTSCOREADDCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTSCOREADDCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDD1B390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTSCOREADDCONTROL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTSCOREADDCONTROL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDD1AE10u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTSCOREADDCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTSCOREADDCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDD1AF10u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTSCOREADDCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTSCOREADDCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesToastScoreAddControl) == 0x80, "ChenLingFesToastScoreAddControl size mismatch");
static_assert(offsetof(ChenLingFesToastScoreAddControl, m_Text) == 0x58, "ChenLingFesToastScoreAddControl.m_Text offset mismatch");
static_assert(offsetof(ChenLingFesToastScoreAddControl, m_Animation) == 0x60, "ChenLingFesToastScoreAddControl.m_Animation offset mismatch");
static_assert(offsetof(ChenLingFesToastScoreAddControl, m_ContentSizeFitter) == 0x68, "ChenLingFesToastScoreAddControl.m_ContentSizeFitter offset mismatch");
static_assert(offsetof(ChenLingFesToastScoreAddControl, m_HorizontalLayoutGroup) == 0x70, "ChenLingFesToastScoreAddControl.m_HorizontalLayoutGroup offset mismatch");
static_assert(offsetof(ChenLingFesToastScoreAddControl, m_ContentRect) == 0x78, "ChenLingFesToastScoreAddControl.m_ContentRect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
