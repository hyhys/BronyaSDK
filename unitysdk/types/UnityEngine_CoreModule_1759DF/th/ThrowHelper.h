#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_POOLED_THROWHELPER_THROWARGUMENTOUTOFRANGE_INDEXEXCEPTION_OFFSET UNITYSDK_OFFSET(0x215B6420)
#define UNITYENGINE_POOLED_THROWHELPER_THROWARGUMENTEXCEPTION_OFFSET UNITYSDK_OFFSET(0x215B64F0)
#define UNITYENGINE_POOLED_THROWHELPER_GETARGUMENTNULLEXCEPTION_OFFSET UNITYSDK_OFFSET(0x215B65B0)
#define UNITYENGINE_POOLED_THROWHELPER_THROWARGUMENTNULLEXCEPTION_OFFSET UNITYSDK_OFFSET(0x215B6AE0)
#define UNITYENGINE_POOLED_THROWHELPER_THROWARGUMENTOUTOFRANGEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x215B6B20)
#define UNITYENGINE_POOLED_THROWHELPER_THROWARGUMENTEXCEPTION_ARGUMENT_INVALIDARRAYTYPE_OFFSET UNITYSDK_OFFSET(0x215B6B60)
#define UNITYENGINE_POOLED_THROWHELPER_THROWINVALIDOPERATIONEXCEPTION_INVALIDOPERATION_ENUMFAILEDVERSION_OFFSET UNITYSDK_OFFSET(0x215B6BB0)
#define UNITYENGINE_POOLED_THROWHELPER_THROWINVALIDOPERATIONEXCEPTION_INVALIDOPERATION_ENUMOPCANTHAPPEN_OFFSET UNITYSDK_OFFSET(0x215B6C00)
#define UNITYENGINE_POOLED_THROWHELPER_GETARGUMENTEXCEPTION_OFFSET UNITYSDK_OFFSET(0x215B6530)
#define UNITYENGINE_POOLED_THROWHELPER_GETWRONGVALUETYPEARGUMENTEXCEPTION_OFFSET UNITYSDK_OFFSET(0x215B6FB0)
#define UNITYENGINE_POOLED_THROWHELPER_GETARGUMENTOUTOFRANGEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x215B6460)
#define UNITYENGINE_POOLED_THROWHELPER_GETARGUMENTNAME_OFFSET UNITYSDK_OFFSET(0x215B6670)
#define UNITYENGINE_POOLED_THROWHELPER_GETRESOURCESTRING_OFFSET UNITYSDK_OFFSET(0x215B6C50)

namespace UnityEngine::Pooled {
namespace offsets {
struct ThrowHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4536u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ThrowArgumentOutOfRange_IndexException = 0x215B6420u;
    static constexpr ::std::uintptr_t kRva_ThrowArgumentException = 0x215B64F0u;
    static constexpr ::std::uintptr_t kRva_GetArgumentNullException = 0x215B65B0u;
    static constexpr ::std::uintptr_t kRva_ThrowArgumentNullException = 0x215B6AE0u;
    static constexpr ::std::uintptr_t kRva_ThrowArgumentOutOfRangeException = 0x215B6B20u;
    static constexpr ::std::uintptr_t kRva_ThrowArgumentException_Argument_InvalidArrayType = 0x215B6B60u;
    static constexpr ::std::uintptr_t kRva_ThrowInvalidOperationException_InvalidOperation_EnumFailedVersion = 0x215B6BB0u;
    static constexpr ::std::uintptr_t kRva_ThrowInvalidOperationException_InvalidOperation_EnumOpCantHappen = 0x215B6C00u;
    static constexpr ::std::uintptr_t kRva_GetArgumentException = 0x215B6530u;
    static constexpr ::std::uintptr_t kRva_GetWrongValueTypeArgumentException = 0x215B6FB0u;
    static constexpr ::std::uintptr_t kRva_GetArgumentOutOfRangeException = 0x215B6460u;
    static constexpr ::std::uintptr_t kRva_GetArgumentName = 0x215B6670u;
    static constexpr ::std::uintptr_t kRva_GetResourceString = 0x215B6C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThrowHelper_TypeDefinitionIndex = 4536u;
#pragma pack(push, 1)
class ThrowHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ThrowArgumentOutOfRange_IndexException = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ThrowArgumentOutOfRange_IndexException { static constexpr ::std::uintptr_t rva = 0x215B6420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowArgumentOutOfRange_IndexException"; using Fn = Fn_ThrowArgumentOutOfRange_IndexException; };
    static ::System::Void ThrowArgumentOutOfRange_IndexException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POOLED_THROWHELPER_THROWARGUMENTOUTOFRANGE_INDEXEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POOLED_THROWHELPER_THROWARGUMENTOUTOFRANGE_INDEXEXCEPTION_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ThrowArgumentException = ::System::Void (*)(::UnityEngine::Pooled::ExceptionResource, const ::MethodInfo*);
    struct Hook_ThrowArgumentException { static constexpr ::std::uintptr_t rva = 0x215B64F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowArgumentException"; using Fn = Fn_ThrowArgumentException; };
    static ::System::Void ThrowArgumentException(::UnityEngine::Pooled::ExceptionResource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POOLED_THROWHELPER_THROWARGUMENTEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Pooled::ExceptionResource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POOLED_THROWHELPER_THROWARGUMENTEXCEPTION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetArgumentNullException = ::System::ArgumentNullException* (*)(::UnityEngine::Pooled::ExceptionArgument, const ::MethodInfo*);
    struct Hook_GetArgumentNullException { static constexpr ::std::uintptr_t rva = 0x215B65B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetArgumentNullException"; using Fn = Fn_GetArgumentNullException; };
    static ::System::ArgumentNullException* GetArgumentNullException(::UnityEngine::Pooled::ExceptionArgument a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POOLED_THROWHELPER_GETARGUMENTNULLEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ArgumentNullException* (*)(::UnityEngine::Pooled::ExceptionArgument, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POOLED_THROWHELPER_GETARGUMENTNULLEXCEPTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ThrowArgumentNullException = ::System::Void (*)(::UnityEngine::Pooled::ExceptionArgument, const ::MethodInfo*);
    struct Hook_ThrowArgumentNullException { static constexpr ::std::uintptr_t rva = 0x215B6AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowArgumentNullException"; using Fn = Fn_ThrowArgumentNullException; };
    static ::System::Void ThrowArgumentNullException(::UnityEngine::Pooled::ExceptionArgument a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POOLED_THROWHELPER_THROWARGUMENTNULLEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Pooled::ExceptionArgument, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POOLED_THROWHELPER_THROWARGUMENTNULLEXCEPTION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ThrowArgumentOutOfRangeException = ::System::Void (*)(::UnityEngine::Pooled::ExceptionArgument, ::UnityEngine::Pooled::ExceptionResource, const ::MethodInfo*);
    struct Hook_ThrowArgumentOutOfRangeException { static constexpr ::std::uintptr_t rva = 0x215B6B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowArgumentOutOfRangeException"; using Fn = Fn_ThrowArgumentOutOfRangeException; };
    static ::System::Void ThrowArgumentOutOfRangeException(::UnityEngine::Pooled::ExceptionArgument a1, ::UnityEngine::Pooled::ExceptionResource a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POOLED_THROWHELPER_THROWARGUMENTOUTOFRANGEEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Pooled::ExceptionArgument, ::UnityEngine::Pooled::ExceptionResource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POOLED_THROWHELPER_THROWARGUMENTOUTOFRANGEEXCEPTION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ThrowArgumentException_Argument_InvalidArrayType = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ThrowArgumentException_Argument_InvalidArrayType { static constexpr ::std::uintptr_t rva = 0x215B6B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowArgumentException_Argument_InvalidArrayType"; using Fn = Fn_ThrowArgumentException_Argument_InvalidArrayType; };
    static ::System::Void ThrowArgumentException_Argument_InvalidArrayType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POOLED_THROWHELPER_THROWARGUMENTEXCEPTION_ARGUMENT_INVALIDARRAYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POOLED_THROWHELPER_THROWARGUMENTEXCEPTION_ARGUMENT_INVALIDARRAYTYPE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ThrowInvalidOperationException_InvalidOperation_EnumFailedVersion = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ThrowInvalidOperationException_InvalidOperation_EnumFailedVersion { static constexpr ::std::uintptr_t rva = 0x215B6BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowInvalidOperationException_InvalidOperation_EnumFailedVersion"; using Fn = Fn_ThrowInvalidOperationException_InvalidOperation_EnumFailedVersion; };
    static ::System::Void ThrowInvalidOperationException_InvalidOperation_EnumFailedVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POOLED_THROWHELPER_THROWINVALIDOPERATIONEXCEPTION_INVALIDOPERATION_ENUMFAILEDVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POOLED_THROWHELPER_THROWINVALIDOPERATIONEXCEPTION_INVALIDOPERATION_ENUMFAILEDVERSION_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ThrowInvalidOperationException_InvalidOperation_EnumOpCantHappen = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ThrowInvalidOperationException_InvalidOperation_EnumOpCantHappen { static constexpr ::std::uintptr_t rva = 0x215B6C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowInvalidOperationException_InvalidOperation_EnumOpCantHappen"; using Fn = Fn_ThrowInvalidOperationException_InvalidOperation_EnumOpCantHappen; };
    static ::System::Void ThrowInvalidOperationException_InvalidOperation_EnumOpCantHappen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POOLED_THROWHELPER_THROWINVALIDOPERATIONEXCEPTION_INVALIDOPERATION_ENUMOPCANTHAPPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POOLED_THROWHELPER_THROWINVALIDOPERATIONEXCEPTION_INVALIDOPERATION_ENUMOPCANTHAPPEN_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetArgumentException = ::System::ArgumentException* (*)(::UnityEngine::Pooled::ExceptionResource, const ::MethodInfo*);
    struct Hook_GetArgumentException { static constexpr ::std::uintptr_t rva = 0x215B6530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetArgumentException"; using Fn = Fn_GetArgumentException; };
    static ::System::ArgumentException* GetArgumentException(::UnityEngine::Pooled::ExceptionResource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POOLED_THROWHELPER_GETARGUMENTEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ArgumentException* (*)(::UnityEngine::Pooled::ExceptionResource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POOLED_THROWHELPER_GETARGUMENTEXCEPTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetWrongValueTypeArgumentException = ::System::ArgumentException* (*)(::Il2CppObject*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetWrongValueTypeArgumentException { static constexpr ::std::uintptr_t rva = 0x215B6FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWrongValueTypeArgumentException"; using Fn = Fn_GetWrongValueTypeArgumentException; };
    static ::System::ArgumentException* GetWrongValueTypeArgumentException(::Il2CppObject* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POOLED_THROWHELPER_GETWRONGVALUETYPEARGUMENTEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ArgumentException* (*)(::Il2CppObject*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POOLED_THROWHELPER_GETWRONGVALUETYPEARGUMENTEXCEPTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetArgumentOutOfRangeException = ::System::ArgumentOutOfRangeException* (*)(::UnityEngine::Pooled::ExceptionArgument, ::UnityEngine::Pooled::ExceptionResource, const ::MethodInfo*);
    struct Hook_GetArgumentOutOfRangeException { static constexpr ::std::uintptr_t rva = 0x215B6460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetArgumentOutOfRangeException"; using Fn = Fn_GetArgumentOutOfRangeException; };
    static ::System::ArgumentOutOfRangeException* GetArgumentOutOfRangeException(::UnityEngine::Pooled::ExceptionArgument a1, ::UnityEngine::Pooled::ExceptionResource a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POOLED_THROWHELPER_GETARGUMENTOUTOFRANGEEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ArgumentOutOfRangeException* (*)(::UnityEngine::Pooled::ExceptionArgument, ::UnityEngine::Pooled::ExceptionResource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POOLED_THROWHELPER_GETARGUMENTOUTOFRANGEEXCEPTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetArgumentName = ::System::String* (*)(::UnityEngine::Pooled::ExceptionArgument, const ::MethodInfo*);
    struct Hook_GetArgumentName { static constexpr ::std::uintptr_t rva = 0x215B6670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetArgumentName"; using Fn = Fn_GetArgumentName; };
    static ::System::String* GetArgumentName(::UnityEngine::Pooled::ExceptionArgument a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POOLED_THROWHELPER_GETARGUMENTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::Pooled::ExceptionArgument, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POOLED_THROWHELPER_GETARGUMENTNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetResourceString = ::System::String* (*)(::UnityEngine::Pooled::ExceptionResource, const ::MethodInfo*);
    struct Hook_GetResourceString { static constexpr ::std::uintptr_t rva = 0x215B6C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResourceString"; using Fn = Fn_GetResourceString; };
    static ::System::String* GetResourceString(::UnityEngine::Pooled::ExceptionResource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POOLED_THROWHELPER_GETRESOURCESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::Pooled::ExceptionResource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POOLED_THROWHELPER_GETRESOURCESTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ThrowHelper) == 0x10, "ThrowHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Pooled
