#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MaterialSwitchTarget.h"

#define RPG_CLIENT_UI_UISTATECTRL_LINERENDERERMATERIALSWITCHTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0xF7AE420)
#define RPG_CLIENT_UI_UISTATECTRL_LINERENDERERMATERIALSWITCHTARGET_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xF7AE430)
#define RPG_CLIENT_UI_UISTATECTRL_LINERENDERERMATERIALSWITCHTARGET_LLKMLEIJOOA_OFFSET UNITYSDK_OFFSET(0xF7AE440)
#define RPG_CLIENT_UI_UISTATECTRL_LINERENDERERMATERIALSWITCHTARGET_KNIAJCKJGHK_OFFSET UNITYSDK_OFFSET(0xF7AE5D0)
#define RPG_CLIENT_UI_UISTATECTRL_LINERENDERERMATERIALSWITCHTARGET_HABJKLPECBB_OFFSET UNITYSDK_OFFSET(0xF7AE630)
#define RPG_CLIENT_UI_UISTATECTRL_LINERENDERERMATERIALSWITCHTARGET_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0xF7AE740)
#define RPG_CLIENT_UI_UISTATECTRL_LINERENDERERMATERIALSWITCHTARGET_LGFJHKBMEDJ_OFFSET UNITYSDK_OFFSET(0xF7AE7A0)

namespace RPG::Client::UI::UIStateCtrl {
namespace offsets {
struct LineRendererMaterialSwitchTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77464u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetLineRenderer = 0x10u;
    static constexpr ::std::size_t kField_MaterialIndex = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7AE420u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xF7AE430u;
    static constexpr ::std::uintptr_t kRva_LLKMLEIJOOA = 0xF7AE440u;
    static constexpr ::std::uintptr_t kRva_KNIAJCKJGHK = 0xF7AE5D0u;
    static constexpr int kSlot_KNIAJCKJGHK = 4;
    static constexpr ::std::uintptr_t kRva_HABJKLPECBB = 0xF7AE630u;
    static constexpr int kSlot_HABJKLPECBB = 5;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0xF7AE740u;
    static constexpr int kSlot_KKKIONIDKFA = 11;
    static constexpr ::std::uintptr_t kRva_LGFJHKBMEDJ = 0xF7AE7A0u;
    static constexpr int kSlot_LGFJHKBMEDJ = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LineRendererMaterialSwitchTarget_TypeDefinitionIndex = 77464u;
#pragma pack(push, 1)
class LineRendererMaterialSwitchTarget : public ::RPG::Client::UI::UIStateCtrl::MaterialSwitchTarget {
public:
    ::UnityEngine::LineRenderer* TargetLineRenderer; // 0x10
    ::System::Int32 MaterialIndex; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7AE420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_LINERENDERERMATERIALSWITCHTARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_LINERENDERERMATERIALSWITCHTARGET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::LineRenderer*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xF7AE430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::LineRenderer* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_LINERENDERERMATERIALSWITCHTARGET_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::LineRenderer*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_LINERENDERERMATERIALSWITCHTARGET_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LLKMLEIJOOA = ::Il2CppList<::RPG::Client::UI::UIStateCtrl::MaterialSwitchTarget*>* (*)(::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_LLKMLEIJOOA { static constexpr ::std::uintptr_t rva = 0xF7AE440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLKMLEIJOOA"; using Fn = Fn_LLKMLEIJOOA; };
    static ::Il2CppList<::RPG::Client::UI::UIStateCtrl::MaterialSwitchTarget*>* LLKMLEIJOOA(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_LINERENDERERMATERIALSWITCHTARGET_LLKMLEIJOOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::UI::UIStateCtrl::MaterialSwitchTarget*>* (*)(::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_LINERENDERERMATERIALSWITCHTARGET_LLKMLEIJOOA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KNIAJCKJGHK = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_KNIAJCKJGHK { static constexpr ::std::uintptr_t rva = 0xF7AE5D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KNIAJCKJGHK"; using Fn = Fn_KNIAJCKJGHK; };
    ::System::Type* KNIAJCKJGHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_LINERENDERERMATERIALSWITCHTARGET_KNIAJCKJGHK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_LINERENDERERMATERIALSWITCHTARGET_KNIAJCKJGHK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_KNIAJCKJGHK() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HABJKLPECBB = ::System::Void (*)(void*, ::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HABJKLPECBB { static constexpr ::std::uintptr_t rva = 0xF7AE630u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HABJKLPECBB"; using Fn = Fn_HABJKLPECBB; };
    ::System::Void HABJKLPECBB(::UnityEngine::Material* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_LINERENDERERMATERIALSWITCHTARGET_HABJKLPECBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_LINERENDERERMATERIALSWITCHTARGET_HABJKLPECBB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_HABJKLPECBB(::UnityEngine::Material* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0xF7AE740u; static constexpr int slot = 11; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_LINERENDERERMATERIALSWITCHTARGET_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_LINERENDERERMATERIALSWITCHTARGET_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KKKIONIDKFA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_LGFJHKBMEDJ = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LGFJHKBMEDJ { static constexpr ::std::uintptr_t rva = 0xF7AE7A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "LGFJHKBMEDJ"; using Fn = Fn_LGFJHKBMEDJ; };
    ::UnityEngine::GameObject* LGFJHKBMEDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_LINERENDERERMATERIALSWITCHTARGET_LGFJHKBMEDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_LINERENDERERMATERIALSWITCHTARGET_LGFJHKBMEDJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_LGFJHKBMEDJ() {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LineRendererMaterialSwitchTarget) == 0x20, "LineRendererMaterialSwitchTarget size mismatch");
static_assert(offsetof(LineRendererMaterialSwitchTarget, TargetLineRenderer) == 0x10, "LineRendererMaterialSwitchTarget.TargetLineRenderer offset mismatch");
static_assert(offsetof(LineRendererMaterialSwitchTarget, MaterialIndex) == 0x18, "LineRendererMaterialSwitchTarget.MaterialIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::UI::UIStateCtrl
