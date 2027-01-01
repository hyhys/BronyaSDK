#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_OPTIONCONTAINEREVENTHANDLER_CTOR_OFFSET UNITYSDK_OFFSET(0x20EF16B0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_OPTIONCONTAINEREVENTHANDLER_CONTAINERONOPTIONADDED_OFFSET UNITYSDK_OFFSET(0x20EF1EE0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_OPTIONCONTAINEREVENTHANDLER_CONTAINERONOPTIONREMOVED_OFFSET UNITYSDK_OFFSET(0x20EF1F10)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_OPTIONCONTAINEREVENTHANDLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20EF1C70)

namespace SRDebugger::Services::Implementation {
namespace offsets {
struct OptionsServiceImpl__OptionContainerEventHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39671u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__service = 0x10u;
    static constexpr ::std::size_t kField__container = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EF16B0u;
    static constexpr ::std::uintptr_t kRva_ContainerOnOptionAdded = 0x20EF1EE0u;
    static constexpr ::std::uintptr_t kRva_ContainerOnOptionRemoved = 0x20EF1F10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x20EF1C70u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OptionsServiceImpl__OptionContainerEventHandler_TypeDefinitionIndex = 39671u;
#pragma pack(push, 1)
class OptionsServiceImpl__OptionContainerEventHandler : public ::Il2CppObject {
public:
    ::SRDebugger::Services::Implementation::OptionsServiceImpl* _service; // 0x10
    ::SRDebugger::IOptionContainer* _container; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::SRDebugger::Services::Implementation::OptionsServiceImpl*, ::SRDebugger::IOptionContainer*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EF16B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::SRDebugger::Services::Implementation::OptionsServiceImpl* a1, ::SRDebugger::IOptionContainer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_OPTIONCONTAINEREVENTHANDLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::Services::Implementation::OptionsServiceImpl*, ::SRDebugger::IOptionContainer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_OPTIONCONTAINEREVENTHANDLER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ContainerOnOptionAdded = ::System::Void (*)(void*, ::SRDebugger::OptionDefinition*, const ::MethodInfo*);
    struct Hook_ContainerOnOptionAdded { static constexpr ::std::uintptr_t rva = 0x20EF1EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainerOnOptionAdded"; using Fn = Fn_ContainerOnOptionAdded; };
    ::System::Void ContainerOnOptionAdded(::SRDebugger::OptionDefinition* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_OPTIONCONTAINEREVENTHANDLER_CONTAINERONOPTIONADDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::OptionDefinition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_OPTIONCONTAINEREVENTHANDLER_CONTAINERONOPTIONADDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ContainerOnOptionRemoved = ::System::Void (*)(void*, ::SRDebugger::OptionDefinition*, const ::MethodInfo*);
    struct Hook_ContainerOnOptionRemoved { static constexpr ::std::uintptr_t rva = 0x20EF1F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainerOnOptionRemoved"; using Fn = Fn_ContainerOnOptionRemoved; };
    ::System::Void ContainerOnOptionRemoved(::SRDebugger::OptionDefinition* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_OPTIONCONTAINEREVENTHANDLER_CONTAINERONOPTIONREMOVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::OptionDefinition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_OPTIONCONTAINEREVENTHANDLER_CONTAINERONOPTIONREMOVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x20EF1C70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_OPTIONCONTAINEREVENTHANDLER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_OPTIONCONTAINEREVENTHANDLER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OptionsServiceImpl__OptionContainerEventHandler) == 0x20, "OptionsServiceImpl__OptionContainerEventHandler size mismatch");
static_assert(offsetof(OptionsServiceImpl__OptionContainerEventHandler, _service) == 0x10, "OptionsServiceImpl__OptionContainerEventHandler._service offset mismatch");
static_assert(offsetof(OptionsServiceImpl__OptionContainerEventHandler, _container) == 0x18, "OptionsServiceImpl__OptionContainerEventHandler._container offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Services::Implementation
