#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ap/ApplicationException.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_THREADING_WAITHANDLECANNOTBEOPENEDEXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1E12CEE0)
#define SYSTEM_THREADING_WAITHANDLECANNOTBEOPENEDEXCEPTION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E12CF80)
#define SYSTEM_THREADING_WAITHANDLECANNOTBEOPENEDEXCEPTION_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E12CFF0)

namespace System::Threading {
namespace offsets {
struct WaitHandleCannotBeOpenedException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 872u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E12CEE0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E12CF80u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E12CFF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitHandleCannotBeOpenedException_TypeDefinitionIndex = 872u;
#pragma pack(push, 1)
class WaitHandleCannotBeOpenedException : public ::System::ApplicationException {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E12CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_WAITHANDLECANNOTBEOPENEDEXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_WAITHANDLECANNOTBEOPENEDEXCEPTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E12CF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_WAITHANDLECANNOTBEOPENEDEXCEPTION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_WAITHANDLECANNOTBEOPENEDEXCEPTION_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E12CFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_WAITHANDLECANNOTBEOPENEDEXCEPTION_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_WAITHANDLECANNOTBEOPENEDEXCEPTION_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitHandleCannotBeOpenedException) == 0x88, "WaitHandleCannotBeOpenedException size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
