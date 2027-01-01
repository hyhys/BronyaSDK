#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/in/InstantAction.h"

#define RPG_CLIENT_UI_UISTATECTRL_LOADSPRITETOSMOOTHMASKACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF7AF2C0)
#define RPG_CLIENT_UI_UISTATECTRL_LOADSPRITETOSMOOTHMASKACTION_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xF7AECB0)
#define RPG_CLIENT_UI_UISTATECTRL_LOADSPRITETOSMOOTHMASKACTION_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xF7AEF10)
#define RPG_CLIENT_UI_UISTATECTRL_LOADSPRITETOSMOOTHMASKACTION_DADLNKBKHHE_OFFSET UNITYSDK_OFFSET(0xF7AF240)

namespace RPG::Client::UI::UIStateCtrl {
namespace offsets {
struct LoadSpriteToSmoothMaskAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77428u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LoadSpriteToSmoothMaskDatas = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7AF2C0u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0xF7AECB0u;
    static constexpr int kSlot_DAMDMJJKLON = 4;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xF7AEF10u;
    static constexpr int kSlot_MGFLFCHMGPA = 9;
    static constexpr ::std::uintptr_t kRva_DADLNKBKHHE = 0xF7AF240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoadSpriteToSmoothMaskAction_TypeDefinitionIndex = 77428u;
#pragma pack(push, 1)
class LoadSpriteToSmoothMaskAction : public ::RPG::Client::UI::UIStateCtrl::InstantAction {
public:
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::UI::UIStateCtrl::LoadSpriteToSmoothMaskAction__u_u_c_u_DisplayClass1_0;
    ::Il2CppList<::RPG::Client::UI::UIStateCtrl::LoadSpriteToSmoothMaskData*>* LoadSpriteToSmoothMaskDatas; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7AF2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_LOADSPRITETOSMOOTHMASKACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_LOADSPRITETOSMOOTHMASKACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, ::RPG::Client::UIStateCtrl*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0xF7AECB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(::RPG::Client::UIStateCtrl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_LOADSPRITETOSMOOTHMASKACTION_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIStateCtrl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_LOADSPRITETOSMOOTHMASKACTION_DAMDMJJKLON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON(::RPG::Client::UIStateCtrl* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xF7AEF10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_LOADSPRITETOSMOOTHMASKACTION_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_LOADSPRITETOSMOOTHMASKACTION_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_DADLNKBKHHE = ::System::Void (*)(::UnityEngine::UI::SmoothMask*, ::UnityEngine::Sprite*, const ::MethodInfo*);
    struct Hook_DADLNKBKHHE { static constexpr ::std::uintptr_t rva = 0xF7AF240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DADLNKBKHHE"; using Fn = Fn_DADLNKBKHHE; };
    static ::System::Void DADLNKBKHHE(::UnityEngine::UI::SmoothMask* a1, ::UnityEngine::Sprite* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_LOADSPRITETOSMOOTHMASKACTION_DADLNKBKHHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::SmoothMask*, ::UnityEngine::Sprite*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_LOADSPRITETOSMOOTHMASKACTION_DADLNKBKHHE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoadSpriteToSmoothMaskAction) == 0x28, "LoadSpriteToSmoothMaskAction size mismatch");
static_assert(offsetof(LoadSpriteToSmoothMaskAction, LoadSpriteToSmoothMaskDatas) == 0x20, "LoadSpriteToSmoothMaskAction.LoadSpriteToSmoothMaskDatas offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::UI::UIStateCtrl
