#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_UI_UISTATECTRL_MATERIALSWITCHTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0xF7AD700)
#define RPG_CLIENT_UI_UISTATECTRL_MATERIALSWITCHTARGET_PLJHBBFJDOO_OFFSET UNITYSDK_OFFSET(0xF7AF8D0)
#define RPG_CLIENT_UI_UISTATECTRL_MATERIALSWITCHTARGET_PLJHBBFJDOO_OFFSET_2 UNITYSDK_OFFSET(0xF7AF930)
#define RPG_CLIENT_UI_UISTATECTRL_MATERIALSWITCHTARGET_PLJHBBFJDOO_OFFSET_3 UNITYSDK_OFFSET(0xF7AF990)
#define RPG_CLIENT_UI_UISTATECTRL_MATERIALSWITCHTARGET_PLJHBBFJDOO_OFFSET_4 UNITYSDK_OFFSET(0xF7AF9F0)
#define RPG_CLIENT_UI_UISTATECTRL_MATERIALSWITCHTARGET_JENKLJKAHBE_OFFSET UNITYSDK_OFFSET(0xF7AFA40)

namespace RPG::Client::UI::UIStateCtrl {
namespace offsets {
struct MaterialSwitchTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77465u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7AD700u;
    static constexpr ::std::uintptr_t kRva_PLJHBBFJDOO = 0xF7AF8D0u;
    static constexpr int kSlot_PLJHBBFJDOO = 6;
    static constexpr ::std::uintptr_t kRva_PLJHBBFJDOO_2 = 0xF7AF930u;
    static constexpr int kSlot_PLJHBBFJDOO_2 = 7;
    static constexpr ::std::uintptr_t kRva_PLJHBBFJDOO_3 = 0xF7AF990u;
    static constexpr int kSlot_PLJHBBFJDOO_3 = 8;
    static constexpr ::std::uintptr_t kRva_PLJHBBFJDOO_4 = 0xF7AF9F0u;
    static constexpr int kSlot_PLJHBBFJDOO_4 = 9;
    static constexpr ::std::uintptr_t kRva_JENKLJKAHBE = 0xF7AFA40u;
    static constexpr int kSlot_JENKLJKAHBE = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaterialSwitchTarget_TypeDefinitionIndex = 77465u;
#pragma pack(push, 1)
class MaterialSwitchTarget : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7AD700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_MATERIALSWITCHTARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_MATERIALSWITCHTARGET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PLJHBBFJDOO = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_PLJHBBFJDOO { static constexpr ::std::uintptr_t rva = 0xF7AF8D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PLJHBBFJDOO"; using Fn = Fn_PLJHBBFJDOO; };
    ::System::Void PLJHBBFJDOO(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_MATERIALSWITCHTARGET_PLJHBBFJDOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_MATERIALSWITCHTARGET_PLJHBBFJDOO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PLJHBBFJDOO(::System::String* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_PLJHBBFJDOO_2 = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PLJHBBFJDOO_2 { static constexpr ::std::uintptr_t rva = 0xF7AF930u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PLJHBBFJDOO"; using Fn = Fn_PLJHBBFJDOO_2; };
    ::System::Void PLJHBBFJDOO_2(::System::String* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_MATERIALSWITCHTARGET_PLJHBBFJDOO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_MATERIALSWITCHTARGET_PLJHBBFJDOO_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PLJHBBFJDOO_2(::System::String* a1, ::UnityEngine::Vector3 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_PLJHBBFJDOO_3 = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_PLJHBBFJDOO_3 { static constexpr ::std::uintptr_t rva = 0xF7AF990u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PLJHBBFJDOO"; using Fn = Fn_PLJHBBFJDOO_3; };
    ::System::Void PLJHBBFJDOO_3(::System::String* a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_MATERIALSWITCHTARGET_PLJHBBFJDOO_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_MATERIALSWITCHTARGET_PLJHBBFJDOO_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PLJHBBFJDOO_3(::System::String* a1, ::UnityEngine::Color a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_PLJHBBFJDOO_4 = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_PLJHBBFJDOO_4 { static constexpr ::std::uintptr_t rva = 0xF7AF9F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PLJHBBFJDOO"; using Fn = Fn_PLJHBBFJDOO_4; };
    ::System::Void PLJHBBFJDOO_4(::System::String* a1, ::UnityEngine::Texture* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_MATERIALSWITCHTARGET_PLJHBBFJDOO_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_MATERIALSWITCHTARGET_PLJHBBFJDOO_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PLJHBBFJDOO_4(::System::String* a1, ::UnityEngine::Texture* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_JENKLJKAHBE = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JENKLJKAHBE { static constexpr ::std::uintptr_t rva = 0xF7AFA40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "JENKLJKAHBE"; using Fn = Fn_JENKLJKAHBE; };
    ::System::Void JENKLJKAHBE(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_MATERIALSWITCHTARGET_JENKLJKAHBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_MATERIALSWITCHTARGET_JENKLJKAHBE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_JENKLJKAHBE(::System::String* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaterialSwitchTarget) == 0x10, "MaterialSwitchTarget size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::UI::UIStateCtrl
