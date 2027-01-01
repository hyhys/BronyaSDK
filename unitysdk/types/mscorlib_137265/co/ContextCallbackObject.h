#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/co/ContextBoundObject.h"

#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXTCALLBACKOBJECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2A2640)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXTCALLBACKOBJECT_DOCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E2A2650)

namespace System::Runtime::Remoting::Contexts {
namespace offsets {
struct ContextCallbackObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1249u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2A2640u;
    static constexpr ::std::uintptr_t kRva_DoCallBack = 0x1E2A2650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ContextCallbackObject_TypeDefinitionIndex = 1249u;
#pragma pack(push, 1)
class ContextCallbackObject : public ::System::ContextBoundObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2A2640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXTCALLBACKOBJECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXTCALLBACKOBJECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DoCallBack = ::System::Void (*)(void*, ::System::Runtime::Remoting::Contexts::CrossContextDelegate*, const ::MethodInfo*);
    struct Hook_DoCallBack { static constexpr ::std::uintptr_t rva = 0x1E2A2650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoCallBack"; using Fn = Fn_DoCallBack; };
    ::System::Void DoCallBack(::System::Runtime::Remoting::Contexts::CrossContextDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXTCALLBACKOBJECT_DOCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::Contexts::CrossContextDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXTCALLBACKOBJECT_DOCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ContextCallbackObject) == 0x18, "ContextCallbackObject size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Contexts
