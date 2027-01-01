#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBATDICERARITYICONDISPLAYER_CTOR_OFFSET UNITYSDK_OFFSET(0xDF21010)
#define RPG_CLIENT_DICECOMBATDICERARITYICONDISPLAYER_CCTOR_OFFSET UNITYSDK_OFFSET(0xDF21440)
#define RPG_CLIENT_DICECOMBATDICERARITYICONDISPLAYER_CREATE_OFFSET UNITYSDK_OFFSET(0xDF20280)
#define RPG_CLIENT_DICECOMBATDICERARITYICONDISPLAYER_BIND_OFFSET UNITYSDK_OFFSET(0xDF21020)
#define RPG_CLIENT_DICECOMBATDICERARITYICONDISPLAYER_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xDF200D0)
#define RPG_CLIENT_DICECOMBATDICERARITYICONDISPLAYER_SETFOCUSSTATE_OFFSET UNITYSDK_OFFSET(0xDF1F570)
#define RPG_CLIENT_DICECOMBATDICERARITYICONDISPLAYER_SETACTIVE_OFFSET UNITYSDK_OFFSET(0xDF20050)
#define RPG_CLIENT_DICECOMBATDICERARITYICONDISPLAYER_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xDF213D0)
#define RPG_CLIENT_DICECOMBATDICERARITYICONDISPLAYER_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xDF1FE20)
#define RPG_CLIENT_DICECOMBATDICERARITYICONDISPLAYER_ASYNCLOADSPRITETO_OFFSET UNITYSDK_OFFSET(0xDF21290)

namespace RPG::Client {
namespace offsets {
struct DiceCombatDiceRarityIconDisplayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66181u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Mask = 0x10u;
    static constexpr ::std::size_t kField_m_Root = 0x18u;
    static constexpr ::std::size_t kField_m_ImgBg = 0x20u;
    static constexpr ::std::size_t kField_m_TxtNum = 0x28u;
    static constexpr ::std::size_t kField_m_FocusMat = 0x30u;
    static constexpr ::std::size_t kField_m_LoadedResources = 0x38u;
    static constexpr ::std::uint32_t kStatic_m_FOCUS_MAT_PATH = 0x304F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF21010u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDF21440u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDF20280u;
    static constexpr ::std::uintptr_t kRva_m_Bind = 0xDF21020u;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xDF200D0u;
    static constexpr ::std::uintptr_t kRva_SetFocusState = 0xDF1F570u;
    static constexpr ::std::uintptr_t kRva_SetActive = 0xDF20050u;
    static constexpr ::std::uintptr_t kRva_IsActive = 0xDF213D0u;
    static constexpr ::std::uintptr_t kRva_OnDispose = 0xDF1FE20u;
    static constexpr ::std::uintptr_t kRva_m_AsyncLoadSpriteTo = 0xDF21290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatDiceRarityIconDisplayer_TypeDefinitionIndex = 66181u;
#pragma pack(push, 1)
class DiceCombatDiceRarityIconDisplayer : public ::Il2CppObject {
public:
    ::UnityEngine::UI::SmoothMask* m_Mask; // 0x10
    ::UnityEngine::Transform* m_Root; // 0x18
    ::UnityEngine::UI::Image* m_ImgBg; // 0x20
    ::RPG::Client::LocalizedText* m_TxtNum; // 0x28
    ::UnityEngine::Material* m_FocusMat; // 0x30
    ::Il2CppList<::UnityEngine::Object*>* m_LoadedResources; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_m_FOCUS_MAT_PATH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DiceCombatDiceRarityIconDisplayer_TypeDefinitionIndex, 0x304F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF21010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATDICERARITYICONDISPLAYER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATDICERARITYICONDISPLAYER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDF21440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATDICERARITYICONDISPLAYER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATDICERARITYICONDISPLAYER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DiceCombatDiceRarityIconDisplayer* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDF20280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DiceCombatDiceRarityIconDisplayer* Create(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATDICERARITYICONDISPLAYER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombatDiceRarityIconDisplayer* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATDICERARITYICONDISPLAYER_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Bind = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_Bind { static constexpr ::std::uintptr_t rva = 0xDF21020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Bind"; using Fn = Fn_m_Bind; };
    ::System::Void m_Bind(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATDICERARITYICONDISPLAYER_BIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATDICERARITYICONDISPLAYER_BIND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupView = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xDF200D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATDICERARITYICONDISPLAYER_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATDICERARITYICONDISPLAYER_SETUPVIEW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetFocusState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFocusState { static constexpr ::std::uintptr_t rva = 0xDF1F570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFocusState"; using Fn = Fn_SetFocusState; };
    ::System::Void SetFocusState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATDICERARITYICONDISPLAYER_SETFOCUSSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATDICERARITYICONDISPLAYER_SETFOCUSSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetActive { static constexpr ::std::uintptr_t rva = 0xDF20050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetActive"; using Fn = Fn_SetActive; };
    ::System::Void SetActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATDICERARITYICONDISPLAYER_SETACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATDICERARITYICONDISPLAYER_SETACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsActive { static constexpr ::std::uintptr_t rva = 0xDF213D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsActive"; using Fn = Fn_IsActive; };
    ::System::Boolean IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATDICERARITYICONDISPLAYER_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATDICERARITYICONDISPLAYER_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDispose { static constexpr ::std::uintptr_t rva = 0xDF1FE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDispose"; using Fn = Fn_OnDispose; };
    ::System::Void OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATDICERARITYICONDISPLAYER_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATDICERARITYICONDISPLAYER_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AsyncLoadSpriteTo = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_AsyncLoadSpriteTo { static constexpr ::std::uintptr_t rva = 0xDF21290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AsyncLoadSpriteTo"; using Fn = Fn_m_AsyncLoadSpriteTo; };
    ::System::Void m_AsyncLoadSpriteTo(::UnityEngine::UI::Image* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATDICERARITYICONDISPLAYER_ASYNCLOADSPRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATDICERARITYICONDISPLAYER_ASYNCLOADSPRITETO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatDiceRarityIconDisplayer) == 0x40, "DiceCombatDiceRarityIconDisplayer size mismatch");
static_assert(offsetof(DiceCombatDiceRarityIconDisplayer, m_Mask) == 0x10, "DiceCombatDiceRarityIconDisplayer.m_Mask offset mismatch");
static_assert(offsetof(DiceCombatDiceRarityIconDisplayer, m_Root) == 0x18, "DiceCombatDiceRarityIconDisplayer.m_Root offset mismatch");
static_assert(offsetof(DiceCombatDiceRarityIconDisplayer, m_ImgBg) == 0x20, "DiceCombatDiceRarityIconDisplayer.m_ImgBg offset mismatch");
static_assert(offsetof(DiceCombatDiceRarityIconDisplayer, m_TxtNum) == 0x28, "DiceCombatDiceRarityIconDisplayer.m_TxtNum offset mismatch");
static_assert(offsetof(DiceCombatDiceRarityIconDisplayer, m_FocusMat) == 0x30, "DiceCombatDiceRarityIconDisplayer.m_FocusMat offset mismatch");
static_assert(offsetof(DiceCombatDiceRarityIconDisplayer, m_LoadedResources) == 0x38, "DiceCombatDiceRarityIconDisplayer.m_LoadedResources offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
