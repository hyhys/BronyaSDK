#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ev/EventArgs.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_RUNTIME_SERIALIZATION_SAFESERIALIZATIONEVENTARGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1E301AD0)
#define SYSTEM_RUNTIME_SERIALIZATION_SAFESERIALIZATIONEVENTARGS_GET_SERIALIZEDSTATES_OFFSET UNITYSDK_OFFSET(0x1E301B30)

namespace System::Runtime::Serialization {
namespace offsets {
struct SafeSerializationEventArgs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1117u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_serializedStates = 0x10u;
    static constexpr ::std::size_t kField_m_streamingContext = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E301AD0u;
    static constexpr ::std::uintptr_t kRva_get_SerializedStates = 0x1E301B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SafeSerializationEventArgs_TypeDefinitionIndex = 1117u;
#pragma pack(push, 1)
class SafeSerializationEventArgs : public ::System::EventArgs {
public:
    ::Il2CppList<::Il2CppObject*>* m_serializedStates; // 0x10
    ::System::Runtime::Serialization::StreamingContext m_streamingContext; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E301AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SAFESERIALIZATIONEVENTARGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SAFESERIALIZATIONEVENTARGS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SerializedStates = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SerializedStates { static constexpr ::std::uintptr_t rva = 0x1E301B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SerializedStates"; using Fn = Fn_get_SerializedStates; };
    ::Il2CppObject* get_SerializedStates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SAFESERIALIZATIONEVENTARGS_GET_SERIALIZEDSTATES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SAFESERIALIZATIONEVENTARGS_GET_SERIALIZEDSTATES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SafeSerializationEventArgs) == 0x28, "SafeSerializationEventArgs size mismatch");
static_assert(offsetof(SafeSerializationEventArgs, m_serializedStates) == 0x10, "SafeSerializationEventArgs.m_serializedStates offset mismatch");
static_assert(offsetof(SafeSerializationEventArgs, m_streamingContext) == 0x18, "SafeSerializationEventArgs.m_streamingContext offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization
