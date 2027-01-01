#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKLOGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x21743470)
#define AKLOGGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x21743C60)
#define AKLOGGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x21743620)
#define AKLOGGER_FINALIZE_OFFSET UNITYSDK_OFFSET(0x21743650)
#define AKLOGGER_INIT_OFFSET UNITYSDK_OFFSET(0x217437D0)
#define AKLOGGER_WWISEINTERNALLOGERROR_OFFSET UNITYSDK_OFFSET(0x21743300)
#define AKLOGGER_MESSAGE_OFFSET UNITYSDK_OFFSET(0x21743810)
#define AKLOGGER_WARNING_OFFSET UNITYSDK_OFFSET(0x21743980)
#define AKLOGGER_ERROR_OFFSET UNITYSDK_OFFSET(0x21743AF0)

namespace offsets {
struct AkLogger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46749u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_errorLoggerDelegate = 0x10u;
    static constexpr ::std::uint32_t kStatic_ms_Instance = 0x52980u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21743470u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21743C60u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x21743620u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x21743650u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Init = 0x217437D0u;
    static constexpr ::std::uintptr_t kRva_WwiseInternalLogError = 0x21743300u;
    static constexpr ::std::uintptr_t kRva_Message = 0x21743810u;
    static constexpr ::std::uintptr_t kRva_Warning = 0x21743980u;
    static constexpr ::std::uintptr_t kRva_Error = 0x21743AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkLogger_TypeDefinitionIndex = 46749u;
#pragma pack(push, 1)
class AkLogger : public ::Il2CppObject {
public:
    using ErrorLoggerInteropDelegate = ::AkLogger__ErrorLoggerInteropDelegate;
    using u_u_O = ::AkLogger__u_u_O;
    ::AkLogger__ErrorLoggerInteropDelegate* errorLoggerDelegate; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::AkLogger** StaticGet_ms_Instance() noexcept {
        return reinterpret_cast<::AkLogger**>(::Il2CppClass::GetStaticFieldFromIndex(AkLogger_TypeDefinitionIndex, 0x52980u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21743470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKLOGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKLOGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21743C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKLOGGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKLOGGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Instance = ::AkLogger* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x21743620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::AkLogger* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKLOGGER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkLogger* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKLOGGER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x21743650u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKLOGGER_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKLOGGER_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x217437D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKLOGGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKLOGGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_WwiseInternalLogError = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_WwiseInternalLogError { static constexpr ::std::uintptr_t rva = 0x21743300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WwiseInternalLogError"; using Fn = Fn_WwiseInternalLogError; };
    static ::System::Void WwiseInternalLogError(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKLOGGER_WWISEINTERNALLOGERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKLOGGER_WWISEINTERNALLOGERROR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Message = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Message { static constexpr ::std::uintptr_t rva = 0x21743810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Message"; using Fn = Fn_Message; };
    static ::System::Void Message(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKLOGGER_MESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKLOGGER_MESSAGE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Warning = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Warning { static constexpr ::std::uintptr_t rva = 0x21743980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Warning"; using Fn = Fn_Warning; };
    static ::System::Void Warning(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKLOGGER_WARNING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKLOGGER_WARNING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Error = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Error { static constexpr ::std::uintptr_t rva = 0x21743AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Error"; using Fn = Fn_Error; };
    static ::System::Void Error(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKLOGGER_ERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKLOGGER_ERROR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkLogger) == 0x18, "AkLogger size mismatch");
static_assert(offsetof(AkLogger, errorLoggerDelegate) == 0x10, "AkLogger.errorLoggerDelegate offset mismatch");
UNITYSDK_DIAG_POP
