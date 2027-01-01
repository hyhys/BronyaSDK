#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SOFA_CORE_SIMPLECOMMAND_CTOR_OFFSET UNITYSDK_OFFSET(0x20E3C100)
#define SOFA_CORE_SIMPLECOMMAND_CANEXECUTE_OFFSET UNITYSDK_OFFSET(0x20E3C110)
#define SOFA_CORE_SIMPLECOMMAND_EXECUTE_OFFSET UNITYSDK_OFFSET(0x20E3C160)

namespace Sofa::Core {
namespace offsets {
struct SimpleCommand_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45887u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Action = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E3C100u;
    static constexpr ::std::uintptr_t kRva_CanExecute = 0x20E3C110u;
    static constexpr int kSlot_CanExecute = 4;
    static constexpr ::std::uintptr_t kRva_Execute = 0x20E3C160u;
    static constexpr int kSlot_Execute = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpleCommand_TypeDefinitionIndex = 45887u;
#pragma pack(push, 1)
class SimpleCommand : public ::Il2CppObject {
public:
    ::System::Action* m_Action; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E3C100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_CORE_SIMPLECOMMAND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_CORE_SIMPLECOMMAND_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CanExecute = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CanExecute { static constexpr ::std::uintptr_t rva = 0x20E3C110u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CanExecute"; using Fn = Fn_CanExecute; };
    ::System::Boolean CanExecute(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_CORE_SIMPLECOMMAND_CANEXECUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_CORE_SIMPLECOMMAND_CANEXECUTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanExecute(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x20E3C160u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_CORE_SIMPLECOMMAND_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_CORE_SIMPLECOMMAND_EXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpleCommand) == 0x18, "SimpleCommand size mismatch");
static_assert(offsetof(SimpleCommand, m_Action) == 0x10, "SimpleCommand.m_Action offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Sofa::Core
