#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_STACKTRACEUTILITY_CCTOR_OFFSET UNITYSDK_OFFSET(0x215D9150)
#define UNITYENGINE_STACKTRACEUTILITY_SETPROJECTFOLDER_OFFSET UNITYSDK_OFFSET(0x215D7410)
#define UNITYENGINE_STACKTRACEUTILITY_EXTRACTSTACKTRACE_OFFSET UNITYSDK_OFFSET(0x215D74C0)
#define UNITYENGINE_STACKTRACEUTILITY_EXTRACTSTACKTRACENOALLOC_OFFSET UNITYSDK_OFFSET(0x215D8AA0)
#define UNITYENGINE_STACKTRACEUTILITY_EXTRACTSTRINGFROMEXCEPTIONINTERNAL_OFFSET UNITYSDK_OFFSET(0x215D8B30)
#define UNITYENGINE_STACKTRACEUTILITY_EXTRACTFORMATTEDSTACKTRACE_OFFSET UNITYSDK_OFFSET(0x215D7700)

namespace UnityEngine {
namespace offsets {
struct StackTraceUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4343u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_projectFolder = 0xAF80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x215D9150u;
    static constexpr ::std::uintptr_t kRva_SetProjectFolder = 0x215D7410u;
    static constexpr ::std::uintptr_t kRva_ExtractStackTrace = 0x215D74C0u;
    static constexpr ::std::uintptr_t kRva_ExtractStackTraceNoAlloc = 0x215D8AA0u;
    static constexpr ::std::uintptr_t kRva_ExtractStringFromExceptionInternal = 0x215D8B30u;
    static constexpr ::std::uintptr_t kRva_ExtractFormattedStackTrace = 0x215D7700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StackTraceUtility_TypeDefinitionIndex = 4343u;
#pragma pack(push, 1)
class StackTraceUtility : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_projectFolder() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(StackTraceUtility_TypeDefinitionIndex, 0xAF80u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x215D9150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_STACKTRACEUTILITY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_STACKTRACEUTILITY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetProjectFolder = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SetProjectFolder { static constexpr ::std::uintptr_t rva = 0x215D7410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetProjectFolder"; using Fn = Fn_SetProjectFolder; };
    static ::System::Void SetProjectFolder(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_STACKTRACEUTILITY_SETPROJECTFOLDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_STACKTRACEUTILITY_SETPROJECTFOLDER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ExtractStackTrace = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_ExtractStackTrace { static constexpr ::std::uintptr_t rva = 0x215D74C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtractStackTrace"; using Fn = Fn_ExtractStackTrace; };
    static ::System::String* ExtractStackTrace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_STACKTRACEUTILITY_EXTRACTSTACKTRACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_STACKTRACEUTILITY_EXTRACTSTACKTRACE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ExtractStackTraceNoAlloc = ::System::Int32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ExtractStackTraceNoAlloc { static constexpr ::std::uintptr_t rva = 0x215D8AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtractStackTraceNoAlloc"; using Fn = Fn_ExtractStackTraceNoAlloc; };
    static ::System::Int32 ExtractStackTraceNoAlloc(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_STACKTRACEUTILITY_EXTRACTSTACKTRACENOALLOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_STACKTRACEUTILITY_EXTRACTSTACKTRACENOALLOC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ExtractStringFromExceptionInternal = ::System::Void (*)(::Il2CppObject*, ::System::String**, ::System::String**, const ::MethodInfo*);
    struct Hook_ExtractStringFromExceptionInternal { static constexpr ::std::uintptr_t rva = 0x215D8B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtractStringFromExceptionInternal"; using Fn = Fn_ExtractStringFromExceptionInternal; };
    static ::System::Void ExtractStringFromExceptionInternal(::Il2CppObject* a1, ::System::String** a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_STACKTRACEUTILITY_EXTRACTSTRINGFROMEXCEPTIONINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::String**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_STACKTRACEUTILITY_EXTRACTSTRINGFROMEXCEPTIONINTERNAL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ExtractFormattedStackTrace = ::System::String* (*)(::System::Diagnostics::StackTrace*, const ::MethodInfo*);
    struct Hook_ExtractFormattedStackTrace { static constexpr ::std::uintptr_t rva = 0x215D7700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtractFormattedStackTrace"; using Fn = Fn_ExtractFormattedStackTrace; };
    static ::System::String* ExtractFormattedStackTrace(::System::Diagnostics::StackTrace* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_STACKTRACEUTILITY_EXTRACTFORMATTEDSTACKTRACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Diagnostics::StackTrace*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_STACKTRACEUTILITY_EXTRACTFORMATTEDSTACKTRACE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StackTraceUtility) == 0x10, "StackTraceUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
