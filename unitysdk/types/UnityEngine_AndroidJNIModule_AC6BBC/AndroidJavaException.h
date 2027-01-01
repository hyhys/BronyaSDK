#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"

#define UNITYENGINE_ANDROIDJAVAEXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x215556B0)
#define UNITYENGINE_ANDROIDJAVAEXCEPTION_GET_STACKTRACE_OFFSET UNITYSDK_OFFSET(0x21557A20)

namespace UnityEngine {
namespace offsets {
struct AndroidJavaException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5696u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mJavaStackTrace = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215556B0u;
    static constexpr ::std::uintptr_t kRva_get_StackTrace = 0x21557A20u;
    static constexpr int kSlot_get_StackTrace = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AndroidJavaException_TypeDefinitionIndex = 5696u;
#pragma pack(push, 1)
class AndroidJavaException : public ::System::Exception {
public:
    ::System::String* mJavaStackTrace; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215556B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJAVAEXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJAVAEXCEPTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_StackTrace = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StackTrace { static constexpr ::std::uintptr_t rva = 0x21557A20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_StackTrace"; using Fn = Fn_get_StackTrace; };
    ::System::String* get_StackTrace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJAVAEXCEPTION_GET_STACKTRACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJAVAEXCEPTION_GET_STACKTRACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_StackTrace() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AndroidJavaException) == 0x90, "AndroidJavaException size mismatch");
static_assert(offsetof(AndroidJavaException, mJavaStackTrace) == 0x88, "AndroidJavaException.mJavaStackTrace offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
