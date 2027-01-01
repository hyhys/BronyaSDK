#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"
#include "unitysdk/types/mscorlib_137265/sy/SystemException.h"

#define SYSTEM_THREADING_ABANDONEDMUTEXEXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1E106160)
#define SYSTEM_THREADING_ABANDONEDMUTEXEXCEPTION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E1061F0)
#define SYSTEM_THREADING_ABANDONEDMUTEXEXCEPTION_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E106340)
#define SYSTEM_THREADING_ABANDONEDMUTEXEXCEPTION_SETUPEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E1062E0)

namespace System::Threading {
namespace offsets {
struct AbandonedMutexException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 821u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Mutex = 0x88u;
    static constexpr ::std::size_t kField_m_MutexIndex = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E106160u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E1061F0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E106340u;
    static constexpr ::std::uintptr_t kRva_SetupException = 0x1E1062E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AbandonedMutexException_TypeDefinitionIndex = 821u;
#pragma pack(push, 1)
class AbandonedMutexException : public ::System::SystemException {
public:
    ::System::Threading::Mutex* m_Mutex; // 0x88
    ::System::Int32 m_MutexIndex; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E106160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_ABANDONEDMUTEXEXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_ABANDONEDMUTEXEXCEPTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Threading::WaitHandle*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E1061F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, ::System::Threading::WaitHandle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_ABANDONEDMUTEXEXCEPTION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Threading::WaitHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_ABANDONEDMUTEXEXCEPTION_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E106340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_ABANDONEDMUTEXEXCEPTION_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_ABANDONEDMUTEXEXCEPTION_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetupException = ::System::Void (*)(void*, ::System::Int32, ::System::Threading::WaitHandle*, const ::MethodInfo*);
    struct Hook_SetupException { static constexpr ::std::uintptr_t rva = 0x1E1062E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupException"; using Fn = Fn_SetupException; };
    ::System::Void SetupException(::System::Int32 a1, ::System::Threading::WaitHandle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_ABANDONEDMUTEXEXCEPTION_SETUPEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Threading::WaitHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_ABANDONEDMUTEXEXCEPTION_SETUPEXCEPTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AbandonedMutexException) == 0x98, "AbandonedMutexException size mismatch");
static_assert(offsetof(AbandonedMutexException, m_Mutex) == 0x88, "AbandonedMutexException.m_Mutex offset mismatch");
static_assert(offsetof(AbandonedMutexException, m_MutexIndex) == 0x90, "AbandonedMutexException.m_MutexIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
