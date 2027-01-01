#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_EXCEPTIONSERVICES_EXCEPTIONDISPATCHINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E28E580)
#define SYSTEM_RUNTIME_EXCEPTIONSERVICES_EXCEPTIONDISPATCHINFO_GET_BINARYSTACKTRACEARRAY_OFFSET UNITYSDK_OFFSET(0x1E28E680)
#define SYSTEM_RUNTIME_EXCEPTIONSERVICES_EXCEPTIONDISPATCHINFO_CAPTURE_OFFSET UNITYSDK_OFFSET(0x1E28CA00)
#define SYSTEM_RUNTIME_EXCEPTIONSERVICES_EXCEPTIONDISPATCHINFO_GET_SOURCEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E28E690)
#define SYSTEM_RUNTIME_EXCEPTIONSERVICES_EXCEPTIONDISPATCHINFO_THROW_OFFSET UNITYSDK_OFFSET(0x1E28CC40)
#define SYSTEM_RUNTIME_EXCEPTIONSERVICES_EXCEPTIONDISPATCHINFO_THROW_OFFSET_2 UNITYSDK_OFFSET(0x1E28E6A0)

namespace System::Runtime::ExceptionServices {
namespace offsets {
struct ExceptionDispatchInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1340u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_stackTrace = 0x10u;
    static constexpr ::std::size_t kField_m_Exception = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E28E580u;
    static constexpr ::std::uintptr_t kRva_get_BinaryStackTraceArray = 0x1E28E680u;
    static constexpr ::std::uintptr_t kRva_Capture = 0x1E28CA00u;
    static constexpr ::std::uintptr_t kRva_get_SourceException = 0x1E28E690u;
    static constexpr ::std::uintptr_t kRva_Throw = 0x1E28CC40u;
    static constexpr ::std::uintptr_t kRva_Throw_2 = 0x1E28E6A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExceptionDispatchInfo_TypeDefinitionIndex = 1340u;
#pragma pack(push, 1)
class ExceptionDispatchInfo : public ::Il2CppObject {
public:
    ::Il2CppObject* m_stackTrace; // 0x10
    ::System::Exception* m_Exception; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E28E580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_EXCEPTIONSERVICES_EXCEPTIONDISPATCHINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_EXCEPTIONSERVICES_EXCEPTIONDISPATCHINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BinaryStackTraceArray = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BinaryStackTraceArray { static constexpr ::std::uintptr_t rva = 0x1E28E680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BinaryStackTraceArray"; using Fn = Fn_get_BinaryStackTraceArray; };
    ::Il2CppObject* get_BinaryStackTraceArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_EXCEPTIONSERVICES_EXCEPTIONDISPATCHINFO_GET_BINARYSTACKTRACEARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_EXCEPTIONSERVICES_EXCEPTIONDISPATCHINFO_GET_BINARYSTACKTRACEARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Capture = ::System::Runtime::ExceptionServices::ExceptionDispatchInfo* (*)(::System::Exception*, const ::MethodInfo*);
    struct Hook_Capture { static constexpr ::std::uintptr_t rva = 0x1E28CA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Capture"; using Fn = Fn_Capture; };
    static ::System::Runtime::ExceptionServices::ExceptionDispatchInfo* Capture(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_EXCEPTIONSERVICES_EXCEPTIONDISPATCHINFO_CAPTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::ExceptionServices::ExceptionDispatchInfo* (*)(::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_EXCEPTIONSERVICES_EXCEPTIONDISPATCHINFO_CAPTURE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_SourceException = ::System::Exception* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceException { static constexpr ::std::uintptr_t rva = 0x1E28E690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceException"; using Fn = Fn_get_SourceException; };
    ::System::Exception* get_SourceException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_EXCEPTIONSERVICES_EXCEPTIONDISPATCHINFO_GET_SOURCEEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_EXCEPTIONSERVICES_EXCEPTIONDISPATCHINFO_GET_SOURCEEXCEPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Throw = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Throw { static constexpr ::std::uintptr_t rva = 0x1E28CC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Throw"; using Fn = Fn_Throw; };
    ::System::Void Throw(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_EXCEPTIONSERVICES_EXCEPTIONDISPATCHINFO_THROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_EXCEPTIONSERVICES_EXCEPTIONDISPATCHINFO_THROW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Throw_2 = ::System::Void (*)(::System::Exception*, const ::MethodInfo*);
    struct Hook_Throw_2 { static constexpr ::std::uintptr_t rva = 0x1E28E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Throw"; using Fn = Fn_Throw_2; };
    static ::System::Void Throw_2(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_EXCEPTIONSERVICES_EXCEPTIONDISPATCHINFO_THROW_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_EXCEPTIONSERVICES_EXCEPTIONDISPATCHINFO_THROW_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExceptionDispatchInfo) == 0x20, "ExceptionDispatchInfo size mismatch");
static_assert(offsetof(ExceptionDispatchInfo, m_stackTrace) == 0x10, "ExceptionDispatchInfo.m_stackTrace offset mismatch");
static_assert(offsetof(ExceptionDispatchInfo, m_Exception) == 0x18, "ExceptionDispatchInfo.m_Exception offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::ExceptionServices
