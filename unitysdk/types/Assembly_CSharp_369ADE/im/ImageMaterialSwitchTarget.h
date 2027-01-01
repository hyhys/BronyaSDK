#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MaterialSwitchTarget.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_UI_UISTATECTRL_IMAGEMATERIALSWITCHTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0xF7AD6F0)
#define RPG_CLIENT_UI_UISTATECTRL_IMAGEMATERIALSWITCHTARGET_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xF7AD710)
#define RPG_CLIENT_UI_UISTATECTRL_IMAGEMATERIALSWITCHTARGET_LLKMLEIJOOA_OFFSET UNITYSDK_OFFSET(0xF7AD720)
#define RPG_CLIENT_UI_UISTATECTRL_IMAGEMATERIALSWITCHTARGET_KNIAJCKJGHK_OFFSET UNITYSDK_OFFSET(0xF7AD870)
#define RPG_CLIENT_UI_UISTATECTRL_IMAGEMATERIALSWITCHTARGET_HABJKLPECBB_OFFSET UNITYSDK_OFFSET(0xF7AD8D0)
#define RPG_CLIENT_UI_UISTATECTRL_IMAGEMATERIALSWITCHTARGET_PLJHBBFJDOO_OFFSET UNITYSDK_OFFSET(0xF7AD940)
#define RPG_CLIENT_UI_UISTATECTRL_IMAGEMATERIALSWITCHTARGET_PLJHBBFJDOO_OFFSET_2 UNITYSDK_OFFSET(0xF7ADA80)
#define RPG_CLIENT_UI_UISTATECTRL_IMAGEMATERIALSWITCHTARGET_PLJHBBFJDOO_OFFSET_3 UNITYSDK_OFFSET(0xF7ADC00)
#define RPG_CLIENT_UI_UISTATECTRL_IMAGEMATERIALSWITCHTARGET_PLJHBBFJDOO_OFFSET_4 UNITYSDK_OFFSET(0xF7ADD50)
#define RPG_CLIENT_UI_UISTATECTRL_IMAGEMATERIALSWITCHTARGET_JENKLJKAHBE_OFFSET UNITYSDK_OFFSET(0xF7ADEE0)
#define RPG_CLIENT_UI_UISTATECTRL_IMAGEMATERIALSWITCHTARGET_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0xF7AE020)
#define RPG_CLIENT_UI_UISTATECTRL_IMAGEMATERIALSWITCHTARGET_LGFJHKBMEDJ_OFFSET UNITYSDK_OFFSET(0xF7AE080)

namespace RPG::Client::UI::UIStateCtrl {
namespace offsets {
struct ImageMaterialSwitchTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77463u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetImage = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7AD6F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xF7AD710u;
    static constexpr ::std::uintptr_t kRva_LLKMLEIJOOA = 0xF7AD720u;
    static constexpr ::std::uintptr_t kRva_KNIAJCKJGHK = 0xF7AD870u;
    static constexpr int kSlot_KNIAJCKJGHK = 4;
    static constexpr ::std::uintptr_t kRva_HABJKLPECBB = 0xF7AD8D0u;
    static constexpr int kSlot_HABJKLPECBB = 5;
    static constexpr ::std::uintptr_t kRva_PLJHBBFJDOO = 0xF7AD940u;
    static constexpr int kSlot_PLJHBBFJDOO = 6;
    static constexpr ::std::uintptr_t kRva_PLJHBBFJDOO_2 = 0xF7ADA80u;
    static constexpr int kSlot_PLJHBBFJDOO_2 = 7;
    static constexpr ::std::uintptr_t kRva_PLJHBBFJDOO_3 = 0xF7ADC00u;
    static constexpr int kSlot_PLJHBBFJDOO_3 = 8;
    static constexpr ::std::uintptr_t kRva_PLJHBBFJDOO_4 = 0xF7ADD50u;
    static constexpr int kSlot_PLJHBBFJDOO_4 = 9;
    static constexpr ::std::uintptr_t kRva_JENKLJKAHBE = 0xF7ADEE0u;
    static constexpr int kSlot_JENKLJKAHBE = 10;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0xF7AE020u;
    static constexpr int kSlot_KKKIONIDKFA = 11;
    static constexpr ::std::uintptr_t kRva_LGFJHKBMEDJ = 0xF7AE080u;
    static constexpr int kSlot_LGFJHKBMEDJ = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ImageMaterialSwitchTarget_TypeDefinitionIndex = 77463u;
#pragma pack(push, 1)
class ImageMaterialSwitchTarget : public ::RPG::Client::UI::UIStateCtrl::MaterialSwitchTarget {
public:
    ::UnityEngine::UI::Image* TargetImage; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7AD6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_IMAGEMATERIALSWITCHTARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_IMAGEMATERIALSWITCHTARGET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xF7AD710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::UI::Image* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_IMAGEMATERIALSWITCHTARGET_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_IMAGEMATERIALSWITCHTARGET_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLKMLEIJOOA = ::Il2CppList<::RPG::Client::UI::UIStateCtrl::MaterialSwitchTarget*>* (*)(::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_LLKMLEIJOOA { static constexpr ::std::uintptr_t rva = 0xF7AD720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLKMLEIJOOA"; using Fn = Fn_LLKMLEIJOOA; };
    static ::Il2CppList<::RPG::Client::UI::UIStateCtrl::MaterialSwitchTarget*>* LLKMLEIJOOA(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_IMAGEMATERIALSWITCHTARGET_LLKMLEIJOOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::UI::UIStateCtrl::MaterialSwitchTarget*>* (*)(::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_IMAGEMATERIALSWITCHTARGET_LLKMLEIJOOA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KNIAJCKJGHK = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_KNIAJCKJGHK { static constexpr ::std::uintptr_t rva = 0xF7AD870u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KNIAJCKJGHK"; using Fn = Fn_KNIAJCKJGHK; };
    ::System::Type* KNIAJCKJGHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_IMAGEMATERIALSWITCHTARGET_KNIAJCKJGHK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_IMAGEMATERIALSWITCHTARGET_KNIAJCKJGHK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_KNIAJCKJGHK() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HABJKLPECBB = ::System::Void (*)(void*, ::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HABJKLPECBB { static constexpr ::std::uintptr_t rva = 0xF7AD8D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HABJKLPECBB"; using Fn = Fn_HABJKLPECBB; };
    ::System::Void HABJKLPECBB(::UnityEngine::Material* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_IMAGEMATERIALSWITCHTARGET_HABJKLPECBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_IMAGEMATERIALSWITCHTARGET_HABJKLPECBB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_HABJKLPECBB(::UnityEngine::Material* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_PLJHBBFJDOO = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_PLJHBBFJDOO { static constexpr ::std::uintptr_t rva = 0xF7AD940u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PLJHBBFJDOO"; using Fn = Fn_PLJHBBFJDOO; };
    ::System::Void PLJHBBFJDOO(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_IMAGEMATERIALSWITCHTARGET_PLJHBBFJDOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_IMAGEMATERIALSWITCHTARGET_PLJHBBFJDOO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PLJHBBFJDOO(::System::String* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_PLJHBBFJDOO_2 = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PLJHBBFJDOO_2 { static constexpr ::std::uintptr_t rva = 0xF7ADA80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PLJHBBFJDOO"; using Fn = Fn_PLJHBBFJDOO_2; };
    ::System::Void PLJHBBFJDOO_2(::System::String* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_IMAGEMATERIALSWITCHTARGET_PLJHBBFJDOO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_IMAGEMATERIALSWITCHTARGET_PLJHBBFJDOO_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PLJHBBFJDOO_2(::System::String* a1, ::UnityEngine::Vector3 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_PLJHBBFJDOO_3 = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_PLJHBBFJDOO_3 { static constexpr ::std::uintptr_t rva = 0xF7ADC00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PLJHBBFJDOO"; using Fn = Fn_PLJHBBFJDOO_3; };
    ::System::Void PLJHBBFJDOO_3(::System::String* a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_IMAGEMATERIALSWITCHTARGET_PLJHBBFJDOO_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_IMAGEMATERIALSWITCHTARGET_PLJHBBFJDOO_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PLJHBBFJDOO_3(::System::String* a1, ::UnityEngine::Color a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_PLJHBBFJDOO_4 = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_PLJHBBFJDOO_4 { static constexpr ::std::uintptr_t rva = 0xF7ADD50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PLJHBBFJDOO"; using Fn = Fn_PLJHBBFJDOO_4; };
    ::System::Void PLJHBBFJDOO_4(::System::String* a1, ::UnityEngine::Texture* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_IMAGEMATERIALSWITCHTARGET_PLJHBBFJDOO_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_IMAGEMATERIALSWITCHTARGET_PLJHBBFJDOO_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PLJHBBFJDOO_4(::System::String* a1, ::UnityEngine::Texture* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_JENKLJKAHBE = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JENKLJKAHBE { static constexpr ::std::uintptr_t rva = 0xF7ADEE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "JENKLJKAHBE"; using Fn = Fn_JENKLJKAHBE; };
    ::System::Void JENKLJKAHBE(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_IMAGEMATERIALSWITCHTARGET_JENKLJKAHBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_IMAGEMATERIALSWITCHTARGET_JENKLJKAHBE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_JENKLJKAHBE(::System::String* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0xF7AE020u; static constexpr int slot = 11; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_IMAGEMATERIALSWITCHTARGET_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_IMAGEMATERIALSWITCHTARGET_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KKKIONIDKFA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_LGFJHKBMEDJ = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LGFJHKBMEDJ { static constexpr ::std::uintptr_t rva = 0xF7AE080u; static constexpr int slot = 12; static constexpr ::std::string_view name = "LGFJHKBMEDJ"; using Fn = Fn_LGFJHKBMEDJ; };
    ::UnityEngine::GameObject* LGFJHKBMEDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_IMAGEMATERIALSWITCHTARGET_LGFJHKBMEDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_IMAGEMATERIALSWITCHTARGET_LGFJHKBMEDJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_LGFJHKBMEDJ() {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ImageMaterialSwitchTarget) == 0x18, "ImageMaterialSwitchTarget size mismatch");
static_assert(offsetof(ImageMaterialSwitchTarget, TargetImage) == 0x10, "ImageMaterialSwitchTarget.TargetImage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::UI::UIStateCtrl
