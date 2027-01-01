#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRDEBUGGER_INTERNAL_INTERNALOPTIONSREGISTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x20EE43E0)
#define SRDEBUGGER_INTERNAL_INTERNALOPTIONSREGISTRY_ADDOPTIONCONTAINER_OFFSET UNITYSDK_OFFSET(0x20EE4250)
#define SRDEBUGGER_INTERNAL_INTERNALOPTIONSREGISTRY_SETHANDLER_OFFSET UNITYSDK_OFFSET(0x20EE42F0)

namespace SRDebugger::Internal {
namespace offsets {
struct InternalOptionsRegistry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39690u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__registeredContainers = 0x10u;
    static constexpr ::std::size_t kField__handler = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EE43E0u;
    static constexpr ::std::uintptr_t kRva_AddOptionContainer = 0x20EE4250u;
    static constexpr ::std::uintptr_t kRva_SetHandler = 0x20EE42F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InternalOptionsRegistry_TypeDefinitionIndex = 39690u;
#pragma pack(push, 1)
class InternalOptionsRegistry : public ::Il2CppObject {
public:
    ::Il2CppList<::Il2CppObject*>* _registeredContainers; // 0x10
    ::Il2CppObject* _handler; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EE43E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_INTERNALOPTIONSREGISTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_INTERNALOPTIONSREGISTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddOptionContainer = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddOptionContainer { static constexpr ::std::uintptr_t rva = 0x20EE4250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOptionContainer"; using Fn = Fn_AddOptionContainer; };
    ::System::Void AddOptionContainer(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_INTERNALOPTIONSREGISTRY_ADDOPTIONCONTAINER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_INTERNALOPTIONSREGISTRY_ADDOPTIONCONTAINER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetHandler = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetHandler { static constexpr ::std::uintptr_t rva = 0x20EE42F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHandler"; using Fn = Fn_SetHandler; };
    ::System::Void SetHandler(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_INTERNALOPTIONSREGISTRY_SETHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_INTERNALOPTIONSREGISTRY_SETHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InternalOptionsRegistry) == 0x20, "InternalOptionsRegistry size mismatch");
static_assert(offsetof(InternalOptionsRegistry, _registeredContainers) == 0x10, "InternalOptionsRegistry._registeredContainers offset mismatch");
static_assert(offsetof(InternalOptionsRegistry, _handler) == 0x18, "InternalOptionsRegistry._handler offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Internal
