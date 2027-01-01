#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ed/EditorViewportComposition.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/vi/ViewportComposition.h"

#define CINEMACHINE_DIALOGUESHOTSETTINGS_CCTOR_OFFSET UNITYSDK_OFFSET(0xF31F150)
#define CINEMACHINE_DIALOGUESHOTSETTINGS_GET_EDITORCOMPOSITIONS_OFFSET UNITYSDK_OFFSET(0x9AF0)
#define CINEMACHINE_DIALOGUESHOTSETTINGS_SET_EDITORCOMPOSITIONS_OFFSET UNITYSDK_OFFSET(0x9B00)
#define CINEMACHINE_DIALOGUESHOTSETTINGS_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1021F0)
#define CINEMACHINE_DIALOGUESHOTSETTINGS_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x102200)
#define CINEMACHINE_DIALOGUESHOTSETTINGS_NBHCPBBGAKA_OFFSET UNITYSDK_OFFSET(0x102210)
#define CINEMACHINE_DIALOGUESHOTSETTINGS_KMFNLBBPOKK_OFFSET UNITYSDK_OFFSET(0x102290)

namespace Cinemachine {
namespace offsets {
struct DialogueShotSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51567u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Yaw = 0x0u;
    static constexpr ::std::size_t kField_Own = 0x4u;
    static constexpr ::std::size_t kField_Aim = 0xCu;
    static constexpr ::std::size_t kField_m_EditorCompositions_k_u_BackingField = 0x18u;
    static constexpr ::std::uint32_t kStatic_Default = 0x1AD70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF31F150u;
    static constexpr ::std::uintptr_t kRva_get_EditorCompositions = 0x9AF0u;
    static constexpr ::std::uintptr_t kRva_set_EditorCompositions = 0x9B00u;
    static constexpr ::std::uintptr_t kRva_OnAfterDeserialize = 0x1021F0u;
    static constexpr int kSlot_OnAfterDeserialize = 5;
    static constexpr ::std::uintptr_t kRva_OnBeforeSerialize = 0x102200u;
    static constexpr int kSlot_OnBeforeSerialize = 4;
    static constexpr ::std::uintptr_t kRva_NBHCPBBGAKA = 0x102210u;
    static constexpr ::std::uintptr_t kRva_KMFNLBBPOKK = 0x102290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DialogueShotSettings_TypeDefinitionIndex = 51567u;
#pragma pack(push, 1)
struct DialogueShotSettings {
    ::System::Single Yaw; // 0x0
    ::Cinemachine::ViewportComposition Own; // 0x4
    ::Cinemachine::ViewportComposition Aim; // 0xC
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::Cinemachine::EditorViewportComposition>* m_EditorCompositions_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Cinemachine::DialogueShotSettings* StaticGet_Default() noexcept {
        return reinterpret_cast<::Cinemachine::DialogueShotSettings*>(::Il2CppClass::GetStaticFieldFromIndex(DialogueShotSettings_TypeDefinitionIndex, 0x1AD70u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF31F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_DIALOGUESHOTSETTINGS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_DIALOGUESHOTSETTINGS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_EditorCompositions = ::Il2CppArray<::Cinemachine::EditorViewportComposition>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EditorCompositions { static constexpr ::std::uintptr_t rva = 0x9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EditorCompositions"; using Fn = Fn_get_EditorCompositions; };
    ::Il2CppArray<::Cinemachine::EditorViewportComposition>* get_EditorCompositions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_DIALOGUESHOTSETTINGS_GET_EDITORCOMPOSITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Cinemachine::EditorViewportComposition>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_DIALOGUESHOTSETTINGS_GET_EDITORCOMPOSITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EditorCompositions = ::System::Void (*)(void*, ::Il2CppArray<::Cinemachine::EditorViewportComposition>*, const ::MethodInfo*);
    struct Hook_set_EditorCompositions { static constexpr ::std::uintptr_t rva = 0x9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EditorCompositions"; using Fn = Fn_set_EditorCompositions; };
    ::System::Void set_EditorCompositions(::Il2CppArray<::Cinemachine::EditorViewportComposition>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_DIALOGUESHOTSETTINGS_SET_EDITORCOMPOSITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Cinemachine::EditorViewportComposition>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_DIALOGUESHOTSETTINGS_SET_EDITORCOMPOSITIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAfterDeserialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAfterDeserialize { static constexpr ::std::uintptr_t rva = 0x1021F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnAfterDeserialize"; using Fn = Fn_OnAfterDeserialize; };
    ::System::Void OnAfterDeserialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_DIALOGUESHOTSETTINGS_ONAFTERDESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_DIALOGUESHOTSETTINGS_ONAFTERDESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAfterDeserialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnBeforeSerialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBeforeSerialize { static constexpr ::std::uintptr_t rva = 0x102200u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnBeforeSerialize"; using Fn = Fn_OnBeforeSerialize; };
    ::System::Void OnBeforeSerialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_DIALOGUESHOTSETTINGS_ONBEFORESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_DIALOGUESHOTSETTINGS_ONBEFORESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeforeSerialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NBHCPBBGAKA = ::Cinemachine::DialogueShotSettings (*)(void*, const ::MethodInfo*);
    struct Hook_NBHCPBBGAKA { static constexpr ::std::uintptr_t rva = 0x102210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBHCPBBGAKA"; using Fn = Fn_NBHCPBBGAKA; };
    ::Cinemachine::DialogueShotSettings NBHCPBBGAKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_DIALOGUESHOTSETTINGS_NBHCPBBGAKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::DialogueShotSettings (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_DIALOGUESHOTSETTINGS_NBHCPBBGAKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KMFNLBBPOKK = ::System::Void (*)(void*, ::System::Int32, ::Cinemachine::EditorViewportComposition, const ::MethodInfo*);
    struct Hook_KMFNLBBPOKK { static constexpr ::std::uintptr_t rva = 0x102290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMFNLBBPOKK"; using Fn = Fn_KMFNLBBPOKK; };
    ::System::Void KMFNLBBPOKK(::System::Int32 a1, ::Cinemachine::EditorViewportComposition a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_DIALOGUESHOTSETTINGS_KMFNLBBPOKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Cinemachine::EditorViewportComposition, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_DIALOGUESHOTSETTINGS_KMFNLBBPOKK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DialogueShotSettings) == 0x20, "DialogueShotSettings size mismatch");
static_assert(offsetof(DialogueShotSettings, Yaw) == 0x0, "DialogueShotSettings.Yaw offset mismatch");
static_assert(offsetof(DialogueShotSettings, Own) == 0x4, "DialogueShotSettings.Own offset mismatch");
static_assert(offsetof(DialogueShotSettings, Aim) == 0xC, "DialogueShotSettings.Aim offset mismatch");
static_assert(offsetof(DialogueShotSettings, m_EditorCompositions_k_u_BackingField) == 0x18, "DialogueShotSettings.m_EditorCompositions_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
