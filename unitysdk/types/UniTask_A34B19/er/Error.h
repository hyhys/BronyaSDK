#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CYSHARP_THREADING_TASKS_INTERNAL_ERROR_THROWARGUMENTNULLEXCEPTIONCORE_OFFSET UNITYSDK_OFFSET(0x212C75F0)
#define CYSHARP_THREADING_TASKS_INTERNAL_ERROR_ARGUMENTOUTOFRANGE_OFFSET UNITYSDK_OFFSET(0x212C7640)
#define CYSHARP_THREADING_TASKS_INTERNAL_ERROR_NOELEMENTS_OFFSET UNITYSDK_OFFSET(0x212C7710)
#define CYSHARP_THREADING_TASKS_INTERNAL_ERROR_MORETHANONEELEMENT_OFFSET UNITYSDK_OFFSET(0x212C77B0)
#define CYSHARP_THREADING_TASKS_INTERNAL_ERROR_THROWARGUMENTEXCEPTION_OFFSET UNITYSDK_OFFSET(0x212C7850)
#define CYSHARP_THREADING_TASKS_INTERNAL_ERROR_THROWNOTYETCOMPLETED_OFFSET UNITYSDK_OFFSET(0x212C78A0)
#define CYSHARP_THREADING_TASKS_INTERNAL_ERROR_THROWINVALIDOPERATIONEXCEPTIONCORE_OFFSET UNITYSDK_OFFSET(0x212C78F0)
#define CYSHARP_THREADING_TASKS_INTERNAL_ERROR_THROWOPERATIONCANCELEDEXCEPTION_OFFSET UNITYSDK_OFFSET(0x212C7940)

namespace Cysharp::Threading::Tasks::Internal {
namespace offsets {
struct Error_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40247u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ThrowArgumentNullExceptionCore = 0x212C75F0u;
    static constexpr ::std::uintptr_t kRva_ArgumentOutOfRange = 0x212C7640u;
    static constexpr ::std::uintptr_t kRva_NoElements = 0x212C7710u;
    static constexpr ::std::uintptr_t kRva_MoreThanOneElement = 0x212C77B0u;
    static constexpr ::std::uintptr_t kRva_ThrowArgumentException = 0x212C7850u;
    static constexpr ::std::uintptr_t kRva_ThrowNotYetCompleted = 0x212C78A0u;
    static constexpr ::std::uintptr_t kRva_ThrowInvalidOperationExceptionCore = 0x212C78F0u;
    static constexpr ::std::uintptr_t kRva_ThrowOperationCanceledException = 0x212C7940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Error_TypeDefinitionIndex = 40247u;
#pragma pack(push, 1)
class Error : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ThrowArgumentNullExceptionCore = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ThrowArgumentNullExceptionCore { static constexpr ::std::uintptr_t rva = 0x212C75F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowArgumentNullExceptionCore"; using Fn = Fn_ThrowArgumentNullExceptionCore; };
    static ::System::Void ThrowArgumentNullExceptionCore(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_ERROR_THROWARGUMENTNULLEXCEPTIONCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_ERROR_THROWARGUMENTNULLEXCEPTIONCORE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ArgumentOutOfRange = ::System::Exception* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ArgumentOutOfRange { static constexpr ::std::uintptr_t rva = 0x212C7640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ArgumentOutOfRange"; using Fn = Fn_ArgumentOutOfRange; };
    static ::System::Exception* ArgumentOutOfRange(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_ERROR_ARGUMENTOUTOFRANGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_ERROR_ARGUMENTOUTOFRANGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NoElements = ::System::Exception* (*)(const ::MethodInfo*);
    struct Hook_NoElements { static constexpr ::std::uintptr_t rva = 0x212C7710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NoElements"; using Fn = Fn_NoElements; };
    static ::System::Exception* NoElements(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_ERROR_NOELEMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_ERROR_NOELEMENTS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MoreThanOneElement = ::System::Exception* (*)(const ::MethodInfo*);
    struct Hook_MoreThanOneElement { static constexpr ::std::uintptr_t rva = 0x212C77B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoreThanOneElement"; using Fn = Fn_MoreThanOneElement; };
    static ::System::Exception* MoreThanOneElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_ERROR_MORETHANONEELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_ERROR_MORETHANONEELEMENT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ThrowArgumentException = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ThrowArgumentException { static constexpr ::std::uintptr_t rva = 0x212C7850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowArgumentException"; using Fn = Fn_ThrowArgumentException; };
    static ::System::Void ThrowArgumentException(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_ERROR_THROWARGUMENTEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_ERROR_THROWARGUMENTEXCEPTION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ThrowNotYetCompleted = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ThrowNotYetCompleted { static constexpr ::std::uintptr_t rva = 0x212C78A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowNotYetCompleted"; using Fn = Fn_ThrowNotYetCompleted; };
    static ::System::Void ThrowNotYetCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_ERROR_THROWNOTYETCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_ERROR_THROWNOTYETCOMPLETED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ThrowInvalidOperationExceptionCore = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ThrowInvalidOperationExceptionCore { static constexpr ::std::uintptr_t rva = 0x212C78F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowInvalidOperationExceptionCore"; using Fn = Fn_ThrowInvalidOperationExceptionCore; };
    static ::System::Void ThrowInvalidOperationExceptionCore(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_ERROR_THROWINVALIDOPERATIONEXCEPTIONCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_ERROR_THROWINVALIDOPERATIONEXCEPTIONCORE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ThrowOperationCanceledException = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ThrowOperationCanceledException { static constexpr ::std::uintptr_t rva = 0x212C7940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowOperationCanceledException"; using Fn = Fn_ThrowOperationCanceledException; };
    static ::System::Void ThrowOperationCanceledException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_ERROR_THROWOPERATIONCANCELEDEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_ERROR_THROWOPERATIONCANCELEDEXCEPTION_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Error) == 0x10, "Error size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Internal
