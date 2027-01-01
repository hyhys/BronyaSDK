#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SECURITYTUNNEL_LOG_CTOR_OFFSET UNITYSDK_OFFSET(0xB9E99A0)
#define MIHOYO_SDK_SECURITYTUNNEL_LOG_ADD_ONLOGVERBOSE_OFFSET UNITYSDK_OFFSET(0xB9E9320)
#define MIHOYO_SDK_SECURITYTUNNEL_LOG_REMOVE_ONLOGVERBOSE_OFFSET UNITYSDK_OFFSET(0xB9E93D0)
#define MIHOYO_SDK_SECURITYTUNNEL_LOG_ADD_ONLOGMESSAGE_OFFSET UNITYSDK_OFFSET(0xB9E9480)
#define MIHOYO_SDK_SECURITYTUNNEL_LOG_REMOVE_ONLOGMESSAGE_OFFSET UNITYSDK_OFFSET(0xB9E9530)
#define MIHOYO_SDK_SECURITYTUNNEL_LOG_ADD_ONLOGERROR_OFFSET UNITYSDK_OFFSET(0xB9E95E0)
#define MIHOYO_SDK_SECURITYTUNNEL_LOG_REMOVE_ONLOGERROR_OFFSET UNITYSDK_OFFSET(0xB9E9690)
#define MIHOYO_SDK_SECURITYTUNNEL_LOG_ADD_ONLOGERRORWITHCODE_OFFSET UNITYSDK_OFFSET(0xB9E9740)
#define MIHOYO_SDK_SECURITYTUNNEL_LOG_REMOVE_ONLOGERRORWITHCODE_OFFSET UNITYSDK_OFFSET(0xB9E97F0)
#define MIHOYO_SDK_SECURITYTUNNEL_LOG_VERBOSE_OFFSET UNITYSDK_OFFSET(0xB9DAA80)
#define MIHOYO_SDK_SECURITYTUNNEL_LOG_MESSAGE_OFFSET UNITYSDK_OFFSET(0xB9D80A0)
#define MIHOYO_SDK_SECURITYTUNNEL_LOG_ERROR_OFFSET UNITYSDK_OFFSET(0xB9D8C40)
#define MIHOYO_SDK_SECURITYTUNNEL_LOG_ERROR_OFFSET_2 UNITYSDK_OFFSET(0xB9E98D0)

namespace MiHoYo::SDK {
namespace offsets {
struct SecurityTunnel__Log_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48266u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_OnLogVerbose = 0xB6F0u;
    static constexpr ::std::uint32_t kStatic_OnLogError = 0xB6F8u;
    static constexpr ::std::uint32_t kStatic_OnLogMessage = 0xB700u;
    static constexpr ::std::uint32_t kStatic_OnLogErrorWithCode = 0xB708u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9E99A0u;
    static constexpr ::std::uintptr_t kRva_add_OnLogVerbose = 0xB9E9320u;
    static constexpr ::std::uintptr_t kRva_remove_OnLogVerbose = 0xB9E93D0u;
    static constexpr ::std::uintptr_t kRva_add_OnLogMessage = 0xB9E9480u;
    static constexpr ::std::uintptr_t kRva_remove_OnLogMessage = 0xB9E9530u;
    static constexpr ::std::uintptr_t kRva_add_OnLogError = 0xB9E95E0u;
    static constexpr ::std::uintptr_t kRva_remove_OnLogError = 0xB9E9690u;
    static constexpr ::std::uintptr_t kRva_add_OnLogErrorWithCode = 0xB9E9740u;
    static constexpr ::std::uintptr_t kRva_remove_OnLogErrorWithCode = 0xB9E97F0u;
    static constexpr ::std::uintptr_t kRva_Verbose = 0xB9DAA80u;
    static constexpr ::std::uintptr_t kRva_Message = 0xB9D80A0u;
    static constexpr ::std::uintptr_t kRva_Error = 0xB9D8C40u;
    static constexpr ::std::uintptr_t kRva_Error_2 = 0xB9E98D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityTunnel__Log_TypeDefinitionIndex = 48266u;
#pragma pack(push, 1)
class SecurityTunnel__Log : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::SecurityTunnel__OnLogVerboseAction** StaticGet_OnLogVerbose() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SecurityTunnel__OnLogVerboseAction**>(::Il2CppClass::GetStaticFieldFromIndex(SecurityTunnel__Log_TypeDefinitionIndex, 0xB6F0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SecurityTunnel__OnLogErrorAction** StaticGet_OnLogError() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SecurityTunnel__OnLogErrorAction**>(::Il2CppClass::GetStaticFieldFromIndex(SecurityTunnel__Log_TypeDefinitionIndex, 0xB6F8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SecurityTunnel__OnLogMessageAction** StaticGet_OnLogMessage() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SecurityTunnel__OnLogMessageAction**>(::Il2CppClass::GetStaticFieldFromIndex(SecurityTunnel__Log_TypeDefinitionIndex, 0xB700u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SecurityTunnel__OnLogErrorWithCodeAction** StaticGet_OnLogErrorWithCode() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SecurityTunnel__OnLogErrorWithCodeAction**>(::Il2CppClass::GetStaticFieldFromIndex(SecurityTunnel__Log_TypeDefinitionIndex, 0xB708u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9E99A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_LOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_LOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnLogVerbose = ::System::Void (*)(::MiHoYo::SDK::SecurityTunnel__OnLogVerboseAction*, const ::MethodInfo*);
    struct Hook_add_OnLogVerbose { static constexpr ::std::uintptr_t rva = 0xB9E9320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnLogVerbose"; using Fn = Fn_add_OnLogVerbose; };
    static ::System::Void add_OnLogVerbose(::MiHoYo::SDK::SecurityTunnel__OnLogVerboseAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_LOG_ADD_ONLOGVERBOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::SecurityTunnel__OnLogVerboseAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_LOG_ADD_ONLOGVERBOSE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnLogVerbose = ::System::Void (*)(::MiHoYo::SDK::SecurityTunnel__OnLogVerboseAction*, const ::MethodInfo*);
    struct Hook_remove_OnLogVerbose { static constexpr ::std::uintptr_t rva = 0xB9E93D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnLogVerbose"; using Fn = Fn_remove_OnLogVerbose; };
    static ::System::Void remove_OnLogVerbose(::MiHoYo::SDK::SecurityTunnel__OnLogVerboseAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_LOG_REMOVE_ONLOGVERBOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::SecurityTunnel__OnLogVerboseAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_LOG_REMOVE_ONLOGVERBOSE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_OnLogMessage = ::System::Void (*)(::MiHoYo::SDK::SecurityTunnel__OnLogMessageAction*, const ::MethodInfo*);
    struct Hook_add_OnLogMessage { static constexpr ::std::uintptr_t rva = 0xB9E9480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnLogMessage"; using Fn = Fn_add_OnLogMessage; };
    static ::System::Void add_OnLogMessage(::MiHoYo::SDK::SecurityTunnel__OnLogMessageAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_LOG_ADD_ONLOGMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::SecurityTunnel__OnLogMessageAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_LOG_ADD_ONLOGMESSAGE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnLogMessage = ::System::Void (*)(::MiHoYo::SDK::SecurityTunnel__OnLogMessageAction*, const ::MethodInfo*);
    struct Hook_remove_OnLogMessage { static constexpr ::std::uintptr_t rva = 0xB9E9530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnLogMessage"; using Fn = Fn_remove_OnLogMessage; };
    static ::System::Void remove_OnLogMessage(::MiHoYo::SDK::SecurityTunnel__OnLogMessageAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_LOG_REMOVE_ONLOGMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::SecurityTunnel__OnLogMessageAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_LOG_REMOVE_ONLOGMESSAGE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_OnLogError = ::System::Void (*)(::MiHoYo::SDK::SecurityTunnel__OnLogErrorAction*, const ::MethodInfo*);
    struct Hook_add_OnLogError { static constexpr ::std::uintptr_t rva = 0xB9E95E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnLogError"; using Fn = Fn_add_OnLogError; };
    static ::System::Void add_OnLogError(::MiHoYo::SDK::SecurityTunnel__OnLogErrorAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_LOG_ADD_ONLOGERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::SecurityTunnel__OnLogErrorAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_LOG_ADD_ONLOGERROR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnLogError = ::System::Void (*)(::MiHoYo::SDK::SecurityTunnel__OnLogErrorAction*, const ::MethodInfo*);
    struct Hook_remove_OnLogError { static constexpr ::std::uintptr_t rva = 0xB9E9690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnLogError"; using Fn = Fn_remove_OnLogError; };
    static ::System::Void remove_OnLogError(::MiHoYo::SDK::SecurityTunnel__OnLogErrorAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_LOG_REMOVE_ONLOGERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::SecurityTunnel__OnLogErrorAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_LOG_REMOVE_ONLOGERROR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_OnLogErrorWithCode = ::System::Void (*)(::MiHoYo::SDK::SecurityTunnel__OnLogErrorWithCodeAction*, const ::MethodInfo*);
    struct Hook_add_OnLogErrorWithCode { static constexpr ::std::uintptr_t rva = 0xB9E9740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnLogErrorWithCode"; using Fn = Fn_add_OnLogErrorWithCode; };
    static ::System::Void add_OnLogErrorWithCode(::MiHoYo::SDK::SecurityTunnel__OnLogErrorWithCodeAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_LOG_ADD_ONLOGERRORWITHCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::SecurityTunnel__OnLogErrorWithCodeAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_LOG_ADD_ONLOGERRORWITHCODE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnLogErrorWithCode = ::System::Void (*)(::MiHoYo::SDK::SecurityTunnel__OnLogErrorWithCodeAction*, const ::MethodInfo*);
    struct Hook_remove_OnLogErrorWithCode { static constexpr ::std::uintptr_t rva = 0xB9E97F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnLogErrorWithCode"; using Fn = Fn_remove_OnLogErrorWithCode; };
    static ::System::Void remove_OnLogErrorWithCode(::MiHoYo::SDK::SecurityTunnel__OnLogErrorWithCodeAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_LOG_REMOVE_ONLOGERRORWITHCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::SecurityTunnel__OnLogErrorWithCodeAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_LOG_REMOVE_ONLOGERRORWITHCODE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Verbose = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Verbose { static constexpr ::std::uintptr_t rva = 0xB9DAA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Verbose"; using Fn = Fn_Verbose; };
    static ::System::Void Verbose(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_LOG_VERBOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_LOG_VERBOSE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Message = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Message { static constexpr ::std::uintptr_t rva = 0xB9D80A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Message"; using Fn = Fn_Message; };
    static ::System::Void Message(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_LOG_MESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_LOG_MESSAGE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Error = ::System::Void (*)(::MiHoYo::SDK::SecurityTunnel__ErrorCode, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Error { static constexpr ::std::uintptr_t rva = 0xB9D8C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Error"; using Fn = Fn_Error; };
    static ::System::Void Error(::MiHoYo::SDK::SecurityTunnel__ErrorCode a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_LOG_ERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::SecurityTunnel__ErrorCode, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_LOG_ERROR_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Error_2 = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Error_2 { static constexpr ::std::uintptr_t rva = 0xB9E98D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Error"; using Fn = Fn_Error_2; };
    static ::System::Void Error_2(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_LOG_ERROR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_LOG_ERROR_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityTunnel__Log) == 0x10, "SecurityTunnel__Log size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
