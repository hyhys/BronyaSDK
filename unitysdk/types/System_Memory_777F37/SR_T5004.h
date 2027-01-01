#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_SR_T5004_CCTOR_OFFSET UNITYSDK_OFFSET(0x20FF1C30)
#define SYSTEM_SR_T5004_USINGRESOURCEKEYS_OFFSET UNITYSDK_OFFSET(0x20FF1400)
#define SYSTEM_SR_T5004_GETRESOURCESTRING_OFFSET UNITYSDK_OFFSET(0x20FF1460)
#define SYSTEM_SR_T5004_FORMAT_OFFSET UNITYSDK_OFFSET(0x20FF1740)
#define SYSTEM_SR_T5004_GET_RESOURCEMANAGER_OFFSET UNITYSDK_OFFSET(0x20FF1650)
#define SYSTEM_SR_T5004_GET_NOTSUPPORTED_CANNOTCALLEQUALSONSPAN_OFFSET UNITYSDK_OFFSET(0x20FF1920)
#define SYSTEM_SR_T5004_GET_NOTSUPPORTED_CANNOTCALLGETHASHCODEONSPAN_OFFSET UNITYSDK_OFFSET(0x20FF1990)
#define SYSTEM_SR_T5004_GET_ARGUMENT_INVALIDTYPEWITHPOINTERSNOTSUPPORTED_OFFSET UNITYSDK_OFFSET(0x20FF1A00)
#define SYSTEM_SR_T5004_GET_ARGUMENT_DESTINATIONTOOSHORT_OFFSET UNITYSDK_OFFSET(0x20FF1A70)
#define SYSTEM_SR_T5004_GET_ARGUMENT_BADFORMATSPECIFIER_OFFSET UNITYSDK_OFFSET(0x20FF1AE0)
#define SYSTEM_SR_T5004_GET_ARGUMENT_GWITHPRECISIONNOTSUPPORTED_OFFSET UNITYSDK_OFFSET(0x20FEC880)
#define SYSTEM_SR_T5004_GET_ARGUMENT_PRECISIONTOOLARGE_OFFSET UNITYSDK_OFFSET(0x20FF1B50)
#define SYSTEM_SR_T5004_GET_ENDPOSITIONNOTREACHED_OFFSET UNITYSDK_OFFSET(0x20FF1BC0)

namespace System {
namespace offsets {
struct SR_T5004_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5004u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_resourceManager = 0x1C0u;
    static constexpr ::std::uint32_t kStatic_s_usingResourceKeys = 0x130u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20FF1C30u;
    static constexpr ::std::uintptr_t kRva_UsingResourceKeys = 0x20FF1400u;
    static constexpr ::std::uintptr_t kRva_GetResourceString = 0x20FF1460u;
    static constexpr ::std::uintptr_t kRva_Format = 0x20FF1740u;
    static constexpr ::std::uintptr_t kRva_get_ResourceManager = 0x20FF1650u;
    static constexpr ::std::uintptr_t kRva_get_NotSupported_CannotCallEqualsOnSpan = 0x20FF1920u;
    static constexpr ::std::uintptr_t kRva_get_NotSupported_CannotCallGetHashCodeOnSpan = 0x20FF1990u;
    static constexpr ::std::uintptr_t kRva_get_Argument_InvalidTypeWithPointersNotSupported = 0x20FF1A00u;
    static constexpr ::std::uintptr_t kRva_get_Argument_DestinationTooShort = 0x20FF1A70u;
    static constexpr ::std::uintptr_t kRva_get_Argument_BadFormatSpecifier = 0x20FF1AE0u;
    static constexpr ::std::uintptr_t kRva_get_Argument_GWithPrecisionNotSupported = 0x20FEC880u;
    static constexpr ::std::uintptr_t kRva_get_Argument_PrecisionTooLarge = 0x20FF1B50u;
    static constexpr ::std::uintptr_t kRva_get_EndPositionNotReached = 0x20FF1BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SR_T5004_TypeDefinitionIndex = 5004u;
#pragma pack(push, 1)
class SR_T5004 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Resources::ResourceManager** StaticGet_s_resourceManager() noexcept {
        return reinterpret_cast<::System::Resources::ResourceManager**>(::Il2CppClass::GetStaticFieldFromIndex(SR_T5004_TypeDefinitionIndex, 0x1C0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_usingResourceKeys() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(SR_T5004_TypeDefinitionIndex, 0x130u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20FF1C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_T5004_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_T5004_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UsingResourceKeys = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_UsingResourceKeys { static constexpr ::std::uintptr_t rva = 0x20FF1400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UsingResourceKeys"; using Fn = Fn_UsingResourceKeys; };
    static ::System::Boolean UsingResourceKeys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_T5004_USINGRESOURCEKEYS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_T5004_USINGRESOURCEKEYS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetResourceString = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetResourceString { static constexpr ::std::uintptr_t rva = 0x20FF1460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResourceString"; using Fn = Fn_GetResourceString; };
    static ::System::String* GetResourceString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_T5004_GETRESOURCESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_T5004_GETRESOURCESTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Format = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Format { static constexpr ::std::uintptr_t rva = 0x20FF1740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Format"; using Fn = Fn_Format; };
    static ::System::String* Format(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_T5004_FORMAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_T5004_FORMAT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_ResourceManager = ::System::Resources::ResourceManager* (*)(const ::MethodInfo*);
    struct Hook_get_ResourceManager { static constexpr ::std::uintptr_t rva = 0x20FF1650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResourceManager"; using Fn = Fn_get_ResourceManager; };
    static ::System::Resources::ResourceManager* get_ResourceManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_T5004_GET_RESOURCEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Resources::ResourceManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_T5004_GET_RESOURCEMANAGER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_NotSupported_CannotCallEqualsOnSpan = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_NotSupported_CannotCallEqualsOnSpan { static constexpr ::std::uintptr_t rva = 0x20FF1920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NotSupported_CannotCallEqualsOnSpan"; using Fn = Fn_get_NotSupported_CannotCallEqualsOnSpan; };
    static ::System::String* get_NotSupported_CannotCallEqualsOnSpan(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_T5004_GET_NOTSUPPORTED_CANNOTCALLEQUALSONSPAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_T5004_GET_NOTSUPPORTED_CANNOTCALLEQUALSONSPAN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_NotSupported_CannotCallGetHashCodeOnSpan = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_NotSupported_CannotCallGetHashCodeOnSpan { static constexpr ::std::uintptr_t rva = 0x20FF1990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NotSupported_CannotCallGetHashCodeOnSpan"; using Fn = Fn_get_NotSupported_CannotCallGetHashCodeOnSpan; };
    static ::System::String* get_NotSupported_CannotCallGetHashCodeOnSpan(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_T5004_GET_NOTSUPPORTED_CANNOTCALLGETHASHCODEONSPAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_T5004_GET_NOTSUPPORTED_CANNOTCALLGETHASHCODEONSPAN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Argument_InvalidTypeWithPointersNotSupported = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_Argument_InvalidTypeWithPointersNotSupported { static constexpr ::std::uintptr_t rva = 0x20FF1A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Argument_InvalidTypeWithPointersNotSupported"; using Fn = Fn_get_Argument_InvalidTypeWithPointersNotSupported; };
    static ::System::String* get_Argument_InvalidTypeWithPointersNotSupported(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_T5004_GET_ARGUMENT_INVALIDTYPEWITHPOINTERSNOTSUPPORTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_T5004_GET_ARGUMENT_INVALIDTYPEWITHPOINTERSNOTSUPPORTED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Argument_DestinationTooShort = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_Argument_DestinationTooShort { static constexpr ::std::uintptr_t rva = 0x20FF1A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Argument_DestinationTooShort"; using Fn = Fn_get_Argument_DestinationTooShort; };
    static ::System::String* get_Argument_DestinationTooShort(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_T5004_GET_ARGUMENT_DESTINATIONTOOSHORT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_T5004_GET_ARGUMENT_DESTINATIONTOOSHORT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Argument_BadFormatSpecifier = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_Argument_BadFormatSpecifier { static constexpr ::std::uintptr_t rva = 0x20FF1AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Argument_BadFormatSpecifier"; using Fn = Fn_get_Argument_BadFormatSpecifier; };
    static ::System::String* get_Argument_BadFormatSpecifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_T5004_GET_ARGUMENT_BADFORMATSPECIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_T5004_GET_ARGUMENT_BADFORMATSPECIFIER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Argument_GWithPrecisionNotSupported = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_Argument_GWithPrecisionNotSupported { static constexpr ::std::uintptr_t rva = 0x20FEC880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Argument_GWithPrecisionNotSupported"; using Fn = Fn_get_Argument_GWithPrecisionNotSupported; };
    static ::System::String* get_Argument_GWithPrecisionNotSupported(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_T5004_GET_ARGUMENT_GWITHPRECISIONNOTSUPPORTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_T5004_GET_ARGUMENT_GWITHPRECISIONNOTSUPPORTED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Argument_PrecisionTooLarge = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_Argument_PrecisionTooLarge { static constexpr ::std::uintptr_t rva = 0x20FF1B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Argument_PrecisionTooLarge"; using Fn = Fn_get_Argument_PrecisionTooLarge; };
    static ::System::String* get_Argument_PrecisionTooLarge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_T5004_GET_ARGUMENT_PRECISIONTOOLARGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_T5004_GET_ARGUMENT_PRECISIONTOOLARGE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_EndPositionNotReached = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_EndPositionNotReached { static constexpr ::std::uintptr_t rva = 0x20FF1BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndPositionNotReached"; using Fn = Fn_get_EndPositionNotReached; };
    static ::System::String* get_EndPositionNotReached(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_T5004_GET_ENDPOSITIONNOTREACHED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_T5004_GET_ENDPOSITIONNOTREACHED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SR_T5004) == 0x10, "SR_T5004 size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
