#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CYSHARP_THREADING_TASKS_INTERNAL_DIAGNOSTICSEXTENSIONS_CCTOR_OFFSET UNITYSDK_OFFSET(0x212C6970)
#define CYSHARP_THREADING_TASKS_INTERNAL_DIAGNOSTICSEXTENSIONS_CLEANUPASYNCSTACKTRACE_OFFSET UNITYSDK_OFFSET(0x212C42A0)
#define CYSHARP_THREADING_TASKS_INTERNAL_DIAGNOSTICSEXTENSIONS_ISASYNC_OFFSET UNITYSDK_OFFSET(0x212C5330)
#define CYSHARP_THREADING_TASKS_INTERNAL_DIAGNOSTICSEXTENSIONS_TRYRESOLVESTATEMACHINEMETHOD_OFFSET UNITYSDK_OFFSET(0x212C5460)
#define CYSHARP_THREADING_TASKS_INTERNAL_DIAGNOSTICSEXTENSIONS_BEAUTIFYTYPE_OFFSET UNITYSDK_OFFSET(0x212C5C50)
#define CYSHARP_THREADING_TASKS_INTERNAL_DIAGNOSTICSEXTENSIONS_IGNORELINE_OFFSET UNITYSDK_OFFSET(0x212C5040)
#define CYSHARP_THREADING_TASKS_INTERNAL_DIAGNOSTICSEXTENSIONS_APPENDHYPERLINK_OFFSET UNITYSDK_OFFSET(0x212C6710)

namespace Cysharp::Threading::Tasks::Internal {
namespace offsets {
struct DiagnosticsExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40245u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_builtInTypeNames = 0xD520u;
    static constexpr ::std::uint32_t kStatic_typeBeautifyRegex = 0xD528u;
    static constexpr ::std::uint32_t kStatic_displayFilenames = 0x50D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x212C6970u;
    static constexpr ::std::uintptr_t kRva_CleanupAsyncStackTrace = 0x212C42A0u;
    static constexpr ::std::uintptr_t kRva_IsAsync = 0x212C5330u;
    static constexpr ::std::uintptr_t kRva_TryResolveStateMachineMethod = 0x212C5460u;
    static constexpr ::std::uintptr_t kRva_BeautifyType = 0x212C5C50u;
    static constexpr ::std::uintptr_t kRva_IgnoreLine = 0x212C5040u;
    static constexpr ::std::uintptr_t kRva_AppendHyperLink = 0x212C6710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiagnosticsExtensions_TypeDefinitionIndex = 40245u;
#pragma pack(push, 1)
class DiagnosticsExtensions : public ::Il2CppObject {
public:
    using u_u_c = ::Cysharp::Threading::Tasks::Internal::DiagnosticsExtensions__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::System::String*>** StaticGet_builtInTypeNames() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(DiagnosticsExtensions_TypeDefinitionIndex, 0xD520u));
    }
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_typeBeautifyRegex() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(DiagnosticsExtensions_TypeDefinitionIndex, 0xD528u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_displayFilenames() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(DiagnosticsExtensions_TypeDefinitionIndex, 0x50D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x212C6970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_DIAGNOSTICSEXTENSIONS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_DIAGNOSTICSEXTENSIONS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CleanupAsyncStackTrace = ::System::String* (*)(::System::Diagnostics::StackTrace*, const ::MethodInfo*);
    struct Hook_CleanupAsyncStackTrace { static constexpr ::std::uintptr_t rva = 0x212C42A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CleanupAsyncStackTrace"; using Fn = Fn_CleanupAsyncStackTrace; };
    static ::System::String* CleanupAsyncStackTrace(::System::Diagnostics::StackTrace* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_DIAGNOSTICSEXTENSIONS_CLEANUPASYNCSTACKTRACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Diagnostics::StackTrace*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_DIAGNOSTICSEXTENSIONS_CLEANUPASYNCSTACKTRACE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsAsync = ::System::Boolean (*)(::System::Reflection::MethodBase*, const ::MethodInfo*);
    struct Hook_IsAsync { static constexpr ::std::uintptr_t rva = 0x212C5330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAsync"; using Fn = Fn_IsAsync; };
    static ::System::Boolean IsAsync(::System::Reflection::MethodBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_DIAGNOSTICSEXTENSIONS_ISASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::MethodBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_DIAGNOSTICSEXTENSIONS_ISASYNC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryResolveStateMachineMethod = ::System::Boolean (*)(::System::Reflection::MethodBase**, ::System::Type**, const ::MethodInfo*);
    struct Hook_TryResolveStateMachineMethod { static constexpr ::std::uintptr_t rva = 0x212C5460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryResolveStateMachineMethod"; using Fn = Fn_TryResolveStateMachineMethod; };
    static ::System::Boolean TryResolveStateMachineMethod(::System::Reflection::MethodBase** a1, ::System::Type** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_DIAGNOSTICSEXTENSIONS_TRYRESOLVESTATEMACHINEMETHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::MethodBase**, ::System::Type**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_DIAGNOSTICSEXTENSIONS_TRYRESOLVESTATEMACHINEMETHOD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BeautifyType = ::System::String* (*)(::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BeautifyType { static constexpr ::std::uintptr_t rva = 0x212C5C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeautifyType"; using Fn = Fn_BeautifyType; };
    static ::System::String* BeautifyType(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_DIAGNOSTICSEXTENSIONS_BEAUTIFYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_DIAGNOSTICSEXTENSIONS_BEAUTIFYTYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IgnoreLine = ::System::Boolean (*)(::System::Reflection::MethodBase*, const ::MethodInfo*);
    struct Hook_IgnoreLine { static constexpr ::std::uintptr_t rva = 0x212C5040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IgnoreLine"; using Fn = Fn_IgnoreLine; };
    static ::System::Boolean IgnoreLine(::System::Reflection::MethodBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_DIAGNOSTICSEXTENSIONS_IGNORELINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::MethodBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_DIAGNOSTICSEXTENSIONS_IGNORELINE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AppendHyperLink = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AppendHyperLink { static constexpr ::std::uintptr_t rva = 0x212C6710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendHyperLink"; using Fn = Fn_AppendHyperLink; };
    static ::System::String* AppendHyperLink(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_DIAGNOSTICSEXTENSIONS_APPENDHYPERLINK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_DIAGNOSTICSEXTENSIONS_APPENDHYPERLINK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiagnosticsExtensions) == 0x10, "DiagnosticsExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Internal
