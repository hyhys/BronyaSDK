#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/de/DebugUI__Container.h"

#define UNITYENGINE_RENDERING_DEBUGUI_FOLDOUT_CTOR_OFFSET UNITYSDK_OFFSET(0x21468530)
#define UNITYENGINE_RENDERING_DEBUGUI_FOLDOUT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21468540)
#define UNITYENGINE_RENDERING_DEBUGUI_FOLDOUT_GET_ISREADONLY_OFFSET UNITYSDK_OFFSET(0x21468500)
#define UNITYENGINE_RENDERING_DEBUGUI_FOLDOUT_GET_COLUMNLABELS_OFFSET UNITYSDK_OFFSET(0x21468510)
#define UNITYENGINE_RENDERING_DEBUGUI_FOLDOUT_SET_COLUMNLABELS_OFFSET UNITYSDK_OFFSET(0x21468520)
#define UNITYENGINE_RENDERING_DEBUGUI_FOLDOUT_GETVALUE_OFFSET UNITYSDK_OFFSET(0x21468560)
#define UNITYENGINE_RENDERING_DEBUGUI_FOLDOUT_UNITYENGINE_RENDERING_DEBUGUI_IVALUEFIELD_GETVALUE_OFFSET UNITYSDK_OFFSET(0x21468570)
#define UNITYENGINE_RENDERING_DEBUGUI_FOLDOUT_SETVALUE_OFFSET UNITYSDK_OFFSET(0x214685A0)
#define UNITYENGINE_RENDERING_DEBUGUI_FOLDOUT_VALIDATEVALUE_OFFSET UNITYSDK_OFFSET(0x21468620)
#define UNITYENGINE_RENDERING_DEBUGUI_FOLDOUT_SETVALUE_OFFSET_2 UNITYSDK_OFFSET(0x21468630)

namespace UnityEngine::Rendering {
namespace offsets {
struct DebugUI__Foldout_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37211u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__columnLabels_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_opened = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21468530u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21468540u;
    static constexpr ::std::uintptr_t kRva_get_isReadOnly = 0x21468500u;
    static constexpr ::std::uintptr_t kRva_get_columnLabels = 0x21468510u;
    static constexpr ::std::uintptr_t kRva_set_columnLabels = 0x21468520u;
    static constexpr ::std::uintptr_t kRva_GetValue = 0x21468560u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_Rendering_DebugUI_IValueField_GetValue = 0x21468570u;
    static constexpr int kSlot_UnityEngine_Rendering_DebugUI_IValueField_GetValue = 18;
    static constexpr ::std::uintptr_t kRva_SetValue = 0x214685A0u;
    static constexpr int kSlot_SetValue = 19;
    static constexpr ::std::uintptr_t kRva_ValidateValue = 0x21468620u;
    static constexpr int kSlot_ValidateValue = 20;
    static constexpr ::std::uintptr_t kRva_SetValue_2 = 0x21468630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugUI__Foldout_TypeDefinitionIndex = 37211u;
#pragma pack(push, 1)
class DebugUI__Foldout : public ::UnityEngine::Rendering::DebugUI__Container {
public:
    ::Il2CppArray<::System::String*>* _columnLabels_k_u_BackingField; // 0x40
    ::System::Boolean opened; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21468530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_FOLDOUT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_FOLDOUT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21468540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::Il2CppObject* a2, ::Il2CppArray<::System::String*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_FOLDOUT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_FOLDOUT_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_isReadOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isReadOnly { static constexpr ::std::uintptr_t rva = 0x21468500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isReadOnly"; using Fn = Fn_get_isReadOnly; };
    ::System::Boolean get_isReadOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_FOLDOUT_GET_ISREADONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_FOLDOUT_GET_ISREADONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_columnLabels = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_columnLabels { static constexpr ::std::uintptr_t rva = 0x21468510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_columnLabels"; using Fn = Fn_get_columnLabels; };
    ::Il2CppArray<::System::String*>* get_columnLabels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_FOLDOUT_GET_COLUMNLABELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_FOLDOUT_GET_COLUMNLABELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_columnLabels = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_set_columnLabels { static constexpr ::std::uintptr_t rva = 0x21468520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_columnLabels"; using Fn = Fn_set_columnLabels; };
    ::System::Void set_columnLabels(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_FOLDOUT_SET_COLUMNLABELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_FOLDOUT_SET_COLUMNLABELS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetValue = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetValue { static constexpr ::std::uintptr_t rva = 0x21468560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue; };
    ::System::Boolean GetValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_FOLDOUT_GETVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_FOLDOUT_GETVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UnityEngine_Rendering_DebugUI_IValueField_GetValue = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_Rendering_DebugUI_IValueField_GetValue { static constexpr ::std::uintptr_t rva = 0x21468570u; static constexpr int slot = 18; static constexpr ::std::string_view name = "UnityEngine.Rendering.DebugUI.IValueField.GetValue"; using Fn = Fn_UnityEngine_Rendering_DebugUI_IValueField_GetValue; };
    ::Il2CppObject* UnityEngine_Rendering_DebugUI_IValueField_GetValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_FOLDOUT_UNITYENGINE_RENDERING_DEBUGUI_IVALUEFIELD_GETVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_FOLDOUT_UNITYENGINE_RENDERING_DEBUGUI_IVALUEFIELD_GETVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_UnityEngine_Rendering_DebugUI_IValueField_GetValue() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_SetValue = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetValue { static constexpr ::std::uintptr_t rva = 0x214685A0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "SetValue"; using Fn = Fn_SetValue; };
    ::System::Void SetValue(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_FOLDOUT_SETVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_FOLDOUT_SETVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetValue(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_ValidateValue = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ValidateValue { static constexpr ::std::uintptr_t rva = 0x21468620u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ValidateValue"; using Fn = Fn_ValidateValue; };
    ::Il2CppObject* ValidateValue(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_FOLDOUT_VALIDATEVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_FOLDOUT_VALIDATEVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ValidateValue(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_SetValue_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetValue_2 { static constexpr ::std::uintptr_t rva = 0x21468630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetValue"; using Fn = Fn_SetValue_2; };
    ::System::Void SetValue_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_FOLDOUT_SETVALUE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_FOLDOUT_SETVALUE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugUI__Foldout) == 0x50, "DebugUI__Foldout size mismatch");
static_assert(offsetof(DebugUI__Foldout, _columnLabels_k_u_BackingField) == 0x40, "DebugUI__Foldout._columnLabels_k_u_BackingField offset mismatch");
static_assert(offsetof(DebugUI__Foldout, opened) == 0x48, "DebugUI__Foldout.opened offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
