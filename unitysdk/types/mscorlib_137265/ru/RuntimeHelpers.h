#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeFieldHandle.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeTypeHandle.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEHELPERS_INITIALIZEARRAY_OFFSET UNITYSDK_OFFSET(0x1E28DC30)
#define SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEHELPERS_INITIALIZEARRAY_OFFSET_2 UNITYSDK_OFFSET(0x1E28DC40)
#define SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEHELPERS_GET_OFFSETTOSTRINGDATA_OFFSET UNITYSDK_OFFSET(0x1E28DC80)
#define SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEHELPERS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E28DC90)
#define SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEHELPERS_GETOBJECTVALUE_OFFSET UNITYSDK_OFFSET(0x1E28DCA0)
#define SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEHELPERS_RUNCLASSCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x1E28DD60)
#define SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEHELPERS_RUNCLASSCONSTRUCTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E28DDA0)
#define SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEHELPERS_SUFFICIENTEXECUTIONSTACK_OFFSET UNITYSDK_OFFSET(0x1E28DE00)
#define SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEHELPERS_ENSURESUFFICIENTEXECUTIONSTACK_OFFSET UNITYSDK_OFFSET(0x1E28DE10)
#define SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEHELPERS_TRYENSURESUFFICIENTEXECUTIONSTACK_OFFSET UNITYSDK_OFFSET(0x1E28DE40)
#define SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEHELPERS_PREPARECONSTRAINEDREGIONS_OFFSET UNITYSDK_OFFSET(0x1E28DE50)

namespace System::Runtime::CompilerServices {
namespace offsets {
struct RuntimeHelpers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1401u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_InitializeArray = 0x1E28DC30u;
    static constexpr ::std::uintptr_t kRva_InitializeArray_2 = 0x1E28DC40u;
    static constexpr ::std::uintptr_t kRva_get_OffsetToStringData = 0x1E28DC80u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E28DC90u;
    static constexpr ::std::uintptr_t kRva_GetObjectValue = 0x1E28DCA0u;
    static constexpr ::std::uintptr_t kRva_RunClassConstructor = 0x1E28DD60u;
    static constexpr ::std::uintptr_t kRva_RunClassConstructor_2 = 0x1E28DDA0u;
    static constexpr ::std::uintptr_t kRva_SufficientExecutionStack = 0x1E28DE00u;
    static constexpr ::std::uintptr_t kRva_EnsureSufficientExecutionStack = 0x1E28DE10u;
    static constexpr ::std::uintptr_t kRva_TryEnsureSufficientExecutionStack = 0x1E28DE40u;
    static constexpr ::std::uintptr_t kRva_PrepareConstrainedRegions = 0x1E28DE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeHelpers_TypeDefinitionIndex = 1401u;
#pragma pack(push, 1)
class RuntimeHelpers : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_InitializeArray = ::System::Void (*)(::System::Array*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_InitializeArray { static constexpr ::std::uintptr_t rva = 0x1E28DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeArray"; using Fn = Fn_InitializeArray; };
    static ::System::Void InitializeArray(::System::Array* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEHELPERS_INITIALIZEARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Array*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEHELPERS_INITIALIZEARRAY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InitializeArray_2 = ::System::Void (*)(::System::Array*, ::System::RuntimeFieldHandle, const ::MethodInfo*);
    struct Hook_InitializeArray_2 { static constexpr ::std::uintptr_t rva = 0x1E28DC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeArray"; using Fn = Fn_InitializeArray_2; };
    static ::System::Void InitializeArray_2(::System::Array* a1, ::System::RuntimeFieldHandle a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEHELPERS_INITIALIZEARRAY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Array*, ::System::RuntimeFieldHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEHELPERS_INITIALIZEARRAY_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_OffsetToStringData = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_OffsetToStringData { static constexpr ::std::uintptr_t rva = 0x1E28DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OffsetToStringData"; using Fn = Fn_get_OffsetToStringData; };
    static ::System::Int32 get_OffsetToStringData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEHELPERS_GET_OFFSETTOSTRINGDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEHELPERS_GET_OFFSETTOSTRINGDATA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E28DC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    static ::System::Int32 GetHashCode(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEHELPERS_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEHELPERS_GETHASHCODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetObjectValue = ::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetObjectValue { static constexpr ::std::uintptr_t rva = 0x1E28DCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetObjectValue"; using Fn = Fn_GetObjectValue; };
    static ::Il2CppObject* GetObjectValue(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEHELPERS_GETOBJECTVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEHELPERS_GETOBJECTVALUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RunClassConstructor = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_RunClassConstructor { static constexpr ::std::uintptr_t rva = 0x1E28DD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RunClassConstructor"; using Fn = Fn_RunClassConstructor; };
    static ::System::Void RunClassConstructor(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEHELPERS_RUNCLASSCONSTRUCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEHELPERS_RUNCLASSCONSTRUCTOR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RunClassConstructor_2 = ::System::Void (*)(::System::RuntimeTypeHandle, const ::MethodInfo*);
    struct Hook_RunClassConstructor_2 { static constexpr ::std::uintptr_t rva = 0x1E28DDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RunClassConstructor"; using Fn = Fn_RunClassConstructor_2; };
    static ::System::Void RunClassConstructor_2(::System::RuntimeTypeHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEHELPERS_RUNCLASSCONSTRUCTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::RuntimeTypeHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEHELPERS_RUNCLASSCONSTRUCTOR_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SufficientExecutionStack = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_SufficientExecutionStack { static constexpr ::std::uintptr_t rva = 0x1E28DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SufficientExecutionStack"; using Fn = Fn_SufficientExecutionStack; };
    static ::System::Boolean SufficientExecutionStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEHELPERS_SUFFICIENTEXECUTIONSTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEHELPERS_SUFFICIENTEXECUTIONSTACK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EnsureSufficientExecutionStack = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EnsureSufficientExecutionStack { static constexpr ::std::uintptr_t rva = 0x1E28DE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureSufficientExecutionStack"; using Fn = Fn_EnsureSufficientExecutionStack; };
    static ::System::Void EnsureSufficientExecutionStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEHELPERS_ENSURESUFFICIENTEXECUTIONSTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEHELPERS_ENSURESUFFICIENTEXECUTIONSTACK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_TryEnsureSufficientExecutionStack = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_TryEnsureSufficientExecutionStack { static constexpr ::std::uintptr_t rva = 0x1E28DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryEnsureSufficientExecutionStack"; using Fn = Fn_TryEnsureSufficientExecutionStack; };
    static ::System::Boolean TryEnsureSufficientExecutionStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEHELPERS_TRYENSURESUFFICIENTEXECUTIONSTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEHELPERS_TRYENSURESUFFICIENTEXECUTIONSTACK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PrepareConstrainedRegions = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_PrepareConstrainedRegions { static constexpr ::std::uintptr_t rva = 0x1E28DE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareConstrainedRegions"; using Fn = Fn_PrepareConstrainedRegions; };
    static ::System::Void PrepareConstrainedRegions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEHELPERS_PREPARECONSTRAINEDREGIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEHELPERS_PREPARECONSTRAINEDREGIONS_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeHelpers) == 0x10, "RuntimeHelpers size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
