#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEVERIFICATIONDIALOG_DROPDOWNINTERACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x3EAE320)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct HandheldAgeGateVerificationDialog__DropDownInteraction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8916u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dropdown = 0x0u;
    static constexpr ::std::size_t kField_label = 0x8u;
    static constexpr ::std::size_t kField_isInteracted = 0x10u;
    static constexpr ::std::size_t kField_value = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EAE320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandheldAgeGateVerificationDialog__DropDownInteraction_TypeDefinitionIndex = 8916u;
#pragma pack(push, 1)
struct HandheldAgeGateVerificationDialog__DropDownInteraction {
    ::UnityEngine::UI::Dropdown* dropdown; // 0x0
    ::UnityEngine::UI::Text* label; // 0x8
    ::System::Boolean isInteracted; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Int32 value; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EAE320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEVERIFICATIONDIALOG_DROPDOWNINTERACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEVERIFICATIONDIALOG_DROPDOWNINTERACTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandheldAgeGateVerificationDialog__DropDownInteraction) == 0x18, "HandheldAgeGateVerificationDialog__DropDownInteraction size mismatch");
static_assert(offsetof(HandheldAgeGateVerificationDialog__DropDownInteraction, dropdown) == 0x0, "HandheldAgeGateVerificationDialog__DropDownInteraction.dropdown offset mismatch");
static_assert(offsetof(HandheldAgeGateVerificationDialog__DropDownInteraction, label) == 0x8, "HandheldAgeGateVerificationDialog__DropDownInteraction.label offset mismatch");
static_assert(offsetof(HandheldAgeGateVerificationDialog__DropDownInteraction, isInteracted) == 0x10, "HandheldAgeGateVerificationDialog__DropDownInteraction.isInteracted offset mismatch");
static_assert(offsetof(HandheldAgeGateVerificationDialog__DropDownInteraction, value) == 0x14, "HandheldAgeGateVerificationDialog__DropDownInteraction.value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
