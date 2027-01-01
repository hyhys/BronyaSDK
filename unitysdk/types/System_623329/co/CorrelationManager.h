#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DIAGNOSTICS_CORRELATIONMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x211B3580)
#define SYSTEM_DIAGNOSTICS_CORRELATIONMANAGER_GET_LOGICALOPERATIONSTACK_OFFSET UNITYSDK_OFFSET(0x211B3590)
#define SYSTEM_DIAGNOSTICS_CORRELATIONMANAGER_GETLOGICALOPERATIONSTACK_OFFSET UNITYSDK_OFFSET(0x211B35A0)

namespace System::Diagnostics {
namespace offsets {
struct CorrelationManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2532u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211B3580u;
    static constexpr ::std::uintptr_t kRva_get_LogicalOperationStack = 0x211B3590u;
    static constexpr ::std::uintptr_t kRva_GetLogicalOperationStack = 0x211B35A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CorrelationManager_TypeDefinitionIndex = 2532u;
#pragma pack(push, 1)
class CorrelationManager : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211B3580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_CORRELATIONMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_CORRELATIONMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LogicalOperationStack = ::System::Collections::Stack* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LogicalOperationStack { static constexpr ::std::uintptr_t rva = 0x211B3590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LogicalOperationStack"; using Fn = Fn_get_LogicalOperationStack; };
    ::System::Collections::Stack* get_LogicalOperationStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_CORRELATIONMANAGER_GET_LOGICALOPERATIONSTACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::Stack* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_CORRELATIONMANAGER_GET_LOGICALOPERATIONSTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLogicalOperationStack = ::System::Collections::Stack* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLogicalOperationStack { static constexpr ::std::uintptr_t rva = 0x211B35A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLogicalOperationStack"; using Fn = Fn_GetLogicalOperationStack; };
    ::System::Collections::Stack* GetLogicalOperationStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_CORRELATIONMANAGER_GETLOGICALOPERATIONSTACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::Stack* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_CORRELATIONMANAGER_GETLOGICALOPERATIONSTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CorrelationManager) == 0x10, "CorrelationManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics
