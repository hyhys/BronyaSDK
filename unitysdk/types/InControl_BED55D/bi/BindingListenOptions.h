#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INCONTROL_BINDINGLISTENOPTIONS_CTOR_OFFSET UNITYSDK_OFFSET(0x1D98A770)
#define INCONTROL_BINDINGLISTENOPTIONS_CALLONBINDINGFOUND_OFFSET UNITYSDK_OFFSET(0x1D98A6E0)
#define INCONTROL_BINDINGLISTENOPTIONS_CALLONBINDINGADDED_OFFSET UNITYSDK_OFFSET(0x1D98A700)
#define INCONTROL_BINDINGLISTENOPTIONS_CALLONBINDINGREJECTED_OFFSET UNITYSDK_OFFSET(0x1D98A720)
#define INCONTROL_BINDINGLISTENOPTIONS_CALLONBINDINGENDED_OFFSET UNITYSDK_OFFSET(0x1D98A750)

namespace InControl {
namespace offsets {
struct BindingListenOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42425u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnBindingAdded = 0x10u;
    static constexpr ::std::size_t kField_OnBindingEnded = 0x18u;
    static constexpr ::std::size_t kField_OnBindingRejected = 0x20u;
    static constexpr ::std::size_t kField_ReplaceBinding = 0x28u;
    static constexpr ::std::size_t kField_OnBindingFound = 0x30u;
    static constexpr ::std::size_t kField_IncludeNonStandardControls = 0x38u;
    static constexpr ::std::size_t kField_UnsetDuplicateBindingsOnSet = 0x39u;
    static constexpr ::std::size_t kField_MaxAllowedBindingsPerType = 0x3Cu;
    static constexpr ::std::size_t kField_MaxAllowedBindings = 0x40u;
    static constexpr ::std::size_t kField_IncludeMouseScrollWheel = 0x44u;
    static constexpr ::std::size_t kField_RejectRedundantBindings = 0x45u;
    static constexpr ::std::size_t kField_IncludeUnknownControllers = 0x46u;
    static constexpr ::std::size_t kField_IncludeControllers = 0x47u;
    static constexpr ::std::size_t kField_IncludeMouseButtons = 0x48u;
    static constexpr ::std::size_t kField_IncludeModifiersAsFirstClassKeys = 0x49u;
    static constexpr ::std::size_t kField_AllowDuplicateBindingsPerSet = 0x4Au;
    static constexpr ::std::size_t kField_IncludeKeys = 0x4Bu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D98A770u;
    static constexpr ::std::uintptr_t kRva_CallOnBindingFound = 0x1D98A6E0u;
    static constexpr ::std::uintptr_t kRva_CallOnBindingAdded = 0x1D98A700u;
    static constexpr ::std::uintptr_t kRva_CallOnBindingRejected = 0x1D98A720u;
    static constexpr ::std::uintptr_t kRva_CallOnBindingEnded = 0x1D98A750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindingListenOptions_TypeDefinitionIndex = 42425u;
#pragma pack(push, 1)
class BindingListenOptions : public ::Il2CppObject {
public:
    ::Il2CppObject* OnBindingAdded; // 0x10
    ::Il2CppObject* OnBindingEnded; // 0x18
    ::Il2CppObject* OnBindingRejected; // 0x20
    ::InControl::BindingSource* ReplaceBinding; // 0x28
    ::Il2CppObject* OnBindingFound; // 0x30
    ::System::Boolean IncludeNonStandardControls; // 0x38
    ::System::Boolean UnsetDuplicateBindingsOnSet; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::System::UInt32 MaxAllowedBindingsPerType; // 0x3C
    ::System::UInt32 MaxAllowedBindings; // 0x40
    ::System::Boolean IncludeMouseScrollWheel; // 0x44
    ::System::Boolean RejectRedundantBindings; // 0x45
    ::System::Boolean IncludeUnknownControllers; // 0x46
    ::System::Boolean IncludeControllers; // 0x47
    ::System::Boolean IncludeMouseButtons; // 0x48
    ::System::Boolean IncludeModifiersAsFirstClassKeys; // 0x49
    ::System::Boolean AllowDuplicateBindingsPerSet; // 0x4A
    ::System::Boolean IncludeKeys; // 0x4B
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D98A770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_BINDINGLISTENOPTIONS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_BINDINGLISTENOPTIONS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CallOnBindingFound = ::System::Boolean (*)(void*, ::InControl::PlayerAction*, ::InControl::BindingSource*, const ::MethodInfo*);
    struct Hook_CallOnBindingFound { static constexpr ::std::uintptr_t rva = 0x1D98A6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallOnBindingFound"; using Fn = Fn_CallOnBindingFound; };
    ::System::Boolean CallOnBindingFound(::InControl::PlayerAction* a1, ::InControl::BindingSource* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_BINDINGLISTENOPTIONS_CALLONBINDINGFOUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::PlayerAction*, ::InControl::BindingSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_BINDINGLISTENOPTIONS_CALLONBINDINGFOUND_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CallOnBindingAdded = ::System::Void (*)(void*, ::InControl::PlayerAction*, ::InControl::BindingSource*, const ::MethodInfo*);
    struct Hook_CallOnBindingAdded { static constexpr ::std::uintptr_t rva = 0x1D98A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallOnBindingAdded"; using Fn = Fn_CallOnBindingAdded; };
    ::System::Void CallOnBindingAdded(::InControl::PlayerAction* a1, ::InControl::BindingSource* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_BINDINGLISTENOPTIONS_CALLONBINDINGADDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::PlayerAction*, ::InControl::BindingSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_BINDINGLISTENOPTIONS_CALLONBINDINGADDED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CallOnBindingRejected = ::System::Void (*)(void*, ::InControl::PlayerAction*, ::InControl::BindingSource*, ::InControl::BindingSourceRejectionType, const ::MethodInfo*);
    struct Hook_CallOnBindingRejected { static constexpr ::std::uintptr_t rva = 0x1D98A720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallOnBindingRejected"; using Fn = Fn_CallOnBindingRejected; };
    ::System::Void CallOnBindingRejected(::InControl::PlayerAction* a1, ::InControl::BindingSource* a2, ::InControl::BindingSourceRejectionType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_BINDINGLISTENOPTIONS_CALLONBINDINGREJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::PlayerAction*, ::InControl::BindingSource*, ::InControl::BindingSourceRejectionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_BINDINGLISTENOPTIONS_CALLONBINDINGREJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CallOnBindingEnded = ::System::Void (*)(void*, ::InControl::PlayerAction*, const ::MethodInfo*);
    struct Hook_CallOnBindingEnded { static constexpr ::std::uintptr_t rva = 0x1D98A750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallOnBindingEnded"; using Fn = Fn_CallOnBindingEnded; };
    ::System::Void CallOnBindingEnded(::InControl::PlayerAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_BINDINGLISTENOPTIONS_CALLONBINDINGENDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::PlayerAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_BINDINGLISTENOPTIONS_CALLONBINDINGENDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindingListenOptions) == 0x50, "BindingListenOptions size mismatch");
static_assert(offsetof(BindingListenOptions, OnBindingAdded) == 0x10, "BindingListenOptions.OnBindingAdded offset mismatch");
static_assert(offsetof(BindingListenOptions, OnBindingEnded) == 0x18, "BindingListenOptions.OnBindingEnded offset mismatch");
static_assert(offsetof(BindingListenOptions, OnBindingRejected) == 0x20, "BindingListenOptions.OnBindingRejected offset mismatch");
static_assert(offsetof(BindingListenOptions, ReplaceBinding) == 0x28, "BindingListenOptions.ReplaceBinding offset mismatch");
static_assert(offsetof(BindingListenOptions, OnBindingFound) == 0x30, "BindingListenOptions.OnBindingFound offset mismatch");
static_assert(offsetof(BindingListenOptions, IncludeNonStandardControls) == 0x38, "BindingListenOptions.IncludeNonStandardControls offset mismatch");
static_assert(offsetof(BindingListenOptions, UnsetDuplicateBindingsOnSet) == 0x39, "BindingListenOptions.UnsetDuplicateBindingsOnSet offset mismatch");
static_assert(offsetof(BindingListenOptions, MaxAllowedBindingsPerType) == 0x3C, "BindingListenOptions.MaxAllowedBindingsPerType offset mismatch");
static_assert(offsetof(BindingListenOptions, MaxAllowedBindings) == 0x40, "BindingListenOptions.MaxAllowedBindings offset mismatch");
static_assert(offsetof(BindingListenOptions, IncludeMouseScrollWheel) == 0x44, "BindingListenOptions.IncludeMouseScrollWheel offset mismatch");
static_assert(offsetof(BindingListenOptions, RejectRedundantBindings) == 0x45, "BindingListenOptions.RejectRedundantBindings offset mismatch");
static_assert(offsetof(BindingListenOptions, IncludeUnknownControllers) == 0x46, "BindingListenOptions.IncludeUnknownControllers offset mismatch");
static_assert(offsetof(BindingListenOptions, IncludeControllers) == 0x47, "BindingListenOptions.IncludeControllers offset mismatch");
static_assert(offsetof(BindingListenOptions, IncludeMouseButtons) == 0x48, "BindingListenOptions.IncludeMouseButtons offset mismatch");
static_assert(offsetof(BindingListenOptions, IncludeModifiersAsFirstClassKeys) == 0x49, "BindingListenOptions.IncludeModifiersAsFirstClassKeys offset mismatch");
static_assert(offsetof(BindingListenOptions, AllowDuplicateBindingsPerSet) == 0x4A, "BindingListenOptions.AllowDuplicateBindingsPerSet offset mismatch");
static_assert(offsetof(BindingListenOptions, IncludeKeys) == 0x4B, "BindingListenOptions.IncludeKeys offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
