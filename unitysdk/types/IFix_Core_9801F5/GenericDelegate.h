#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFIX_CORE_GENERICDELEGATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1D960F80)
#define IFIX_CORE_GENERICDELEGATE_ACTION_OFFSET UNITYSDK_OFFSET(0x1D960FA0)

namespace IFix::Core {
namespace offsets {
struct GenericDelegate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7146u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_anonObj = 0x10u;
    static constexpr ::std::size_t kField_virtualMachine = 0x18u;
    static constexpr ::std::size_t kField_extraArgNum = 0x20u;
    static constexpr ::std::size_t kField_pushSelf = 0x24u;
    static constexpr ::std::size_t kField_methodId = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D960F80u;
    static constexpr ::std::uintptr_t kRva_Action = 0x1D960FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GenericDelegate_TypeDefinitionIndex = 7146u;
#pragma pack(push, 1)
class GenericDelegate : public ::Il2CppObject {
public:
    ::Il2CppObject* anonObj; // 0x10
    ::IFix::Core::VirtualMachine* virtualMachine; // 0x18
    ::System::Int32 extraArgNum; // 0x20
    ::System::Boolean pushSelf; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Int32 methodId; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IFix::Core::VirtualMachine*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D960F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IFix::Core::VirtualMachine* a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_GENERICDELEGATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFix::Core::VirtualMachine*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_GENERICDELEGATE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Action = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Action { static constexpr ::std::uintptr_t rva = 0x1D960FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Action"; using Fn = Fn_Action; };
    ::System::Void Action(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_GENERICDELEGATE_ACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_GENERICDELEGATE_ACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GenericDelegate) == 0x30, "GenericDelegate size mismatch");
static_assert(offsetof(GenericDelegate, anonObj) == 0x10, "GenericDelegate.anonObj offset mismatch");
static_assert(offsetof(GenericDelegate, virtualMachine) == 0x18, "GenericDelegate.virtualMachine offset mismatch");
static_assert(offsetof(GenericDelegate, extraArgNum) == 0x20, "GenericDelegate.extraArgNum offset mismatch");
static_assert(offsetof(GenericDelegate, pushSelf) == 0x24, "GenericDelegate.pushSelf offset mismatch");
static_assert(offsetof(GenericDelegate, methodId) == 0x28, "GenericDelegate.methodId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IFix::Core
