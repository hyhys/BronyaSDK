#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THROWHELPER_T5002_THROWARGUMENTNULLEXCEPTION_OFFSET UNITYSDK_OFFSET(0x20FF35C0)
#define SYSTEM_THROWHELPER_T5002_CREATEARGUMENTNULLEXCEPTION_OFFSET UNITYSDK_OFFSET(0x20FF3600)
#define SYSTEM_THROWHELPER_T5002_THROWARRAYTYPEMISMATCHEXCEPTION_OFFSET UNITYSDK_OFFSET(0x20FF37A0)
#define SYSTEM_THROWHELPER_T5002_CREATEARRAYTYPEMISMATCHEXCEPTION_OFFSET UNITYSDK_OFFSET(0x20FF37F0)
#define SYSTEM_THROWHELPER_T5002_THROWARGUMENTEXCEPTION_INVALIDTYPEWITHPOINTERSNOTSUPPORTED_OFFSET UNITYSDK_OFFSET(0x20FF38A0)
#define SYSTEM_THROWHELPER_T5002_CREATEARGUMENTEXCEPTION_INVALIDTYPEWITHPOINTERSNOTSUPPORTED_OFFSET UNITYSDK_OFFSET(0x20FF38E0)
#define SYSTEM_THROWHELPER_T5002_THROWARGUMENTEXCEPTION_DESTINATIONTOOSHORT_OFFSET UNITYSDK_OFFSET(0x20FF3A20)
#define SYSTEM_THROWHELPER_T5002_CREATEARGUMENTEXCEPTION_DESTINATIONTOOSHORT_OFFSET UNITYSDK_OFFSET(0x20FF3A70)
#define SYSTEM_THROWHELPER_T5002_THROWINDEXOUTOFRANGEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x20FF3BA0)
#define SYSTEM_THROWHELPER_T5002_CREATEINDEXOUTOFRANGEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x20FF3BF0)
#define SYSTEM_THROWHELPER_T5002_THROWARGUMENTOUTOFRANGEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x20FF3CA0)
#define SYSTEM_THROWHELPER_T5002_CREATEARGUMENTOUTOFRANGEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x20FF3CF0)
#define SYSTEM_THROWHELPER_T5002_THROWARGUMENTOUTOFRANGEEXCEPTION_OFFSET_2 UNITYSDK_OFFSET(0x20FF08F0)
#define SYSTEM_THROWHELPER_T5002_CREATEARGUMENTOUTOFRANGEEXCEPTION_OFFSET_2 UNITYSDK_OFFSET(0x20FF3DB0)
#define SYSTEM_THROWHELPER_T5002_THROWARGUMENTOUTOFRANGEEXCEPTION_PRECISIONTOOLARGE_OFFSET UNITYSDK_OFFSET(0x20FEC000)
#define SYSTEM_THROWHELPER_T5002_CREATEARGUMENTOUTOFRANGEEXCEPTION_PRECISIONTOOLARGE_OFFSET UNITYSDK_OFFSET(0x20FF3F50)
#define SYSTEM_THROWHELPER_T5002_THROWARGUMENTOUTOFRANGEEXCEPTION_SYMBOLDOESNOTFIT_OFFSET UNITYSDK_OFFSET(0x20FEC050)
#define SYSTEM_THROWHELPER_T5002_CREATEARGUMENTOUTOFRANGEEXCEPTION_SYMBOLDOESNOTFIT_OFFSET UNITYSDK_OFFSET(0x20FF40C0)
#define SYSTEM_THROWHELPER_T5002_THROWINVALIDOPERATIONEXCEPTION_OFFSET UNITYSDK_OFFSET(0x20FF4200)
#define SYSTEM_THROWHELPER_T5002_CREATEINVALIDOPERATIONEXCEPTION_OFFSET UNITYSDK_OFFSET(0x20FF4250)
#define SYSTEM_THROWHELPER_T5002_THROWINVALIDOPERATIONEXCEPTION_ENDPOSITIONNOTREACHED_OFFSET UNITYSDK_OFFSET(0x20FF4300)
#define SYSTEM_THROWHELPER_T5002_CREATEINVALIDOPERATIONEXCEPTION_ENDPOSITIONNOTREACHED_OFFSET UNITYSDK_OFFSET(0x20FF4350)
#define SYSTEM_THROWHELPER_T5002_THROWARGUMENTOUTOFRANGEEXCEPTION_POSITIONOUTOFRANGE_OFFSET UNITYSDK_OFFSET(0x20FF4480)
#define SYSTEM_THROWHELPER_T5002_CREATEARGUMENTOUTOFRANGEEXCEPTION_POSITIONOUTOFRANGE_OFFSET UNITYSDK_OFFSET(0x20FF44D0)
#define SYSTEM_THROWHELPER_T5002_THROWARGUMENTOUTOFRANGEEXCEPTION_OFFSETOUTOFRANGE_OFFSET UNITYSDK_OFFSET(0x20FF45A0)
#define SYSTEM_THROWHELPER_T5002_CREATEARGUMENTOUTOFRANGEEXCEPTION_OFFSETOUTOFRANGE_OFFSET UNITYSDK_OFFSET(0x20FF45F0)
#define SYSTEM_THROWHELPER_T5002_THROWOBJECTDISPOSEDEXCEPTION_ARRAYMEMORYPOOLBUFFER_OFFSET UNITYSDK_OFFSET(0x20FF46C0)
#define SYSTEM_THROWHELPER_T5002_CREATEOBJECTDISPOSEDEXCEPTION_ARRAYMEMORYPOOLBUFFER_OFFSET UNITYSDK_OFFSET(0x20FF4710)
#define SYSTEM_THROWHELPER_T5002_THROWFORMATEXCEPTION_BADFORMATSPECIFIER_OFFSET UNITYSDK_OFFSET(0x20FF47C0)
#define SYSTEM_THROWHELPER_T5002_CREATEFORMATEXCEPTION_BADFORMATSPECIFIER_OFFSET UNITYSDK_OFFSET(0x20FF4810)
#define SYSTEM_THROWHELPER_T5002_TRYFORMATTHROWFORMATEXCEPTION_OFFSET UNITYSDK_OFFSET(0x20FEE710)
#define SYSTEM_THROWHELPER_T5002_THROWSTARTORENDARGUMENTVALIDATIONEXCEPTION_OFFSET UNITYSDK_OFFSET(0x20FF4940)
#define SYSTEM_THROWHELPER_T5002_CREATESTARTORENDARGUMENTVALIDATIONEXCEPTION_OFFSET UNITYSDK_OFFSET(0x20FF4980)

namespace System {
namespace offsets {
struct ThrowHelper_T5002_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5002u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ThrowArgumentNullException = 0x20FF35C0u;
    static constexpr ::std::uintptr_t kRva_CreateArgumentNullException = 0x20FF3600u;
    static constexpr ::std::uintptr_t kRva_ThrowArrayTypeMismatchException = 0x20FF37A0u;
    static constexpr ::std::uintptr_t kRva_CreateArrayTypeMismatchException = 0x20FF37F0u;
    static constexpr ::std::uintptr_t kRva_ThrowArgumentException_InvalidTypeWithPointersNotSupported = 0x20FF38A0u;
    static constexpr ::std::uintptr_t kRva_CreateArgumentException_InvalidTypeWithPointersNotSupported = 0x20FF38E0u;
    static constexpr ::std::uintptr_t kRva_ThrowArgumentException_DestinationTooShort = 0x20FF3A20u;
    static constexpr ::std::uintptr_t kRva_CreateArgumentException_DestinationTooShort = 0x20FF3A70u;
    static constexpr ::std::uintptr_t kRva_ThrowIndexOutOfRangeException = 0x20FF3BA0u;
    static constexpr ::std::uintptr_t kRva_CreateIndexOutOfRangeException = 0x20FF3BF0u;
    static constexpr ::std::uintptr_t kRva_ThrowArgumentOutOfRangeException = 0x20FF3CA0u;
    static constexpr ::std::uintptr_t kRva_CreateArgumentOutOfRangeException = 0x20FF3CF0u;
    static constexpr ::std::uintptr_t kRva_ThrowArgumentOutOfRangeException_2 = 0x20FF08F0u;
    static constexpr ::std::uintptr_t kRva_CreateArgumentOutOfRangeException_2 = 0x20FF3DB0u;
    static constexpr ::std::uintptr_t kRva_ThrowArgumentOutOfRangeException_PrecisionTooLarge = 0x20FEC000u;
    static constexpr ::std::uintptr_t kRva_CreateArgumentOutOfRangeException_PrecisionTooLarge = 0x20FF3F50u;
    static constexpr ::std::uintptr_t kRva_ThrowArgumentOutOfRangeException_SymbolDoesNotFit = 0x20FEC050u;
    static constexpr ::std::uintptr_t kRva_CreateArgumentOutOfRangeException_SymbolDoesNotFit = 0x20FF40C0u;
    static constexpr ::std::uintptr_t kRva_ThrowInvalidOperationException = 0x20FF4200u;
    static constexpr ::std::uintptr_t kRva_CreateInvalidOperationException = 0x20FF4250u;
    static constexpr ::std::uintptr_t kRva_ThrowInvalidOperationException_EndPositionNotReached = 0x20FF4300u;
    static constexpr ::std::uintptr_t kRva_CreateInvalidOperationException_EndPositionNotReached = 0x20FF4350u;
    static constexpr ::std::uintptr_t kRva_ThrowArgumentOutOfRangeException_PositionOutOfRange = 0x20FF4480u;
    static constexpr ::std::uintptr_t kRva_CreateArgumentOutOfRangeException_PositionOutOfRange = 0x20FF44D0u;
    static constexpr ::std::uintptr_t kRva_ThrowArgumentOutOfRangeException_OffsetOutOfRange = 0x20FF45A0u;
    static constexpr ::std::uintptr_t kRva_CreateArgumentOutOfRangeException_OffsetOutOfRange = 0x20FF45F0u;
    static constexpr ::std::uintptr_t kRva_ThrowObjectDisposedException_ArrayMemoryPoolBuffer = 0x20FF46C0u;
    static constexpr ::std::uintptr_t kRva_CreateObjectDisposedException_ArrayMemoryPoolBuffer = 0x20FF4710u;
    static constexpr ::std::uintptr_t kRva_ThrowFormatException_BadFormatSpecifier = 0x20FF47C0u;
    static constexpr ::std::uintptr_t kRva_CreateFormatException_BadFormatSpecifier = 0x20FF4810u;
    static constexpr ::std::uintptr_t kRva_TryFormatThrowFormatException = 0x20FEE710u;
    static constexpr ::std::uintptr_t kRva_ThrowStartOrEndArgumentValidationException = 0x20FF4940u;
    static constexpr ::std::uintptr_t kRva_CreateStartOrEndArgumentValidationException = 0x20FF4980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThrowHelper_T5002_TypeDefinitionIndex = 5002u;
#pragma pack(push, 1)
class ThrowHelper_T5002 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ThrowArgumentNullException = ::System::Void (*)(::System::ExceptionArgument_T5003, const ::MethodInfo*);
    struct Hook_ThrowArgumentNullException { static constexpr ::std::uintptr_t rva = 0x20FF35C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowArgumentNullException"; using Fn = Fn_ThrowArgumentNullException; };
    static ::System::Void ThrowArgumentNullException(::System::ExceptionArgument_T5003 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_T5002_THROWARGUMENTNULLEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::ExceptionArgument_T5003, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_T5002_THROWARGUMENTNULLEXCEPTION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateArgumentNullException = ::System::Exception* (*)(::System::ExceptionArgument_T5003, const ::MethodInfo*);
    struct Hook_CreateArgumentNullException { static constexpr ::std::uintptr_t rva = 0x20FF3600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateArgumentNullException"; using Fn = Fn_CreateArgumentNullException; };
    static ::System::Exception* CreateArgumentNullException(::System::ExceptionArgument_T5003 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_T5002_CREATEARGUMENTNULLEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::ExceptionArgument_T5003, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_T5002_CREATEARGUMENTNULLEXCEPTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ThrowArrayTypeMismatchException = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ThrowArrayTypeMismatchException { static constexpr ::std::uintptr_t rva = 0x20FF37A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowArrayTypeMismatchException"; using Fn = Fn_ThrowArrayTypeMismatchException; };
    static ::System::Void ThrowArrayTypeMismatchException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_T5002_THROWARRAYTYPEMISMATCHEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_T5002_THROWARRAYTYPEMISMATCHEXCEPTION_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateArrayTypeMismatchException = ::System::Exception* (*)(const ::MethodInfo*);
    struct Hook_CreateArrayTypeMismatchException { static constexpr ::std::uintptr_t rva = 0x20FF37F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateArrayTypeMismatchException"; using Fn = Fn_CreateArrayTypeMismatchException; };
    static ::System::Exception* CreateArrayTypeMismatchException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_T5002_CREATEARRAYTYPEMISMATCHEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_T5002_CREATEARRAYTYPEMISMATCHEXCEPTION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ThrowArgumentException_InvalidTypeWithPointersNotSupported = ::System::Void (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_ThrowArgumentException_InvalidTypeWithPointersNotSupported { static constexpr ::std::uintptr_t rva = 0x20FF38A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowArgumentException_InvalidTypeWithPointersNotSupported"; using Fn = Fn_ThrowArgumentException_InvalidTypeWithPointersNotSupported; };
    static ::System::Void ThrowArgumentException_InvalidTypeWithPointersNotSupported(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_T5002_THROWARGUMENTEXCEPTION_INVALIDTYPEWITHPOINTERSNOTSUPPORTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_T5002_THROWARGUMENTEXCEPTION_INVALIDTYPEWITHPOINTERSNOTSUPPORTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateArgumentException_InvalidTypeWithPointersNotSupported = ::System::Exception* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_CreateArgumentException_InvalidTypeWithPointersNotSupported { static constexpr ::std::uintptr_t rva = 0x20FF38E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateArgumentException_InvalidTypeWithPointersNotSupported"; using Fn = Fn_CreateArgumentException_InvalidTypeWithPointersNotSupported; };
    static ::System::Exception* CreateArgumentException_InvalidTypeWithPointersNotSupported(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_T5002_CREATEARGUMENTEXCEPTION_INVALIDTYPEWITHPOINTERSNOTSUPPORTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_T5002_CREATEARGUMENTEXCEPTION_INVALIDTYPEWITHPOINTERSNOTSUPPORTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ThrowArgumentException_DestinationTooShort = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ThrowArgumentException_DestinationTooShort { static constexpr ::std::uintptr_t rva = 0x20FF3A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowArgumentException_DestinationTooShort"; using Fn = Fn_ThrowArgumentException_DestinationTooShort; };
    static ::System::Void ThrowArgumentException_DestinationTooShort(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_T5002_THROWARGUMENTEXCEPTION_DESTINATIONTOOSHORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_T5002_THROWARGUMENTEXCEPTION_DESTINATIONTOOSHORT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateArgumentException_DestinationTooShort = ::System::Exception* (*)(const ::MethodInfo*);
    struct Hook_CreateArgumentException_DestinationTooShort { static constexpr ::std::uintptr_t rva = 0x20FF3A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateArgumentException_DestinationTooShort"; using Fn = Fn_CreateArgumentException_DestinationTooShort; };
    static ::System::Exception* CreateArgumentException_DestinationTooShort(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_T5002_CREATEARGUMENTEXCEPTION_DESTINATIONTOOSHORT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_T5002_CREATEARGUMENTEXCEPTION_DESTINATIONTOOSHORT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ThrowIndexOutOfRangeException = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ThrowIndexOutOfRangeException { static constexpr ::std::uintptr_t rva = 0x20FF3BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowIndexOutOfRangeException"; using Fn = Fn_ThrowIndexOutOfRangeException; };
    static ::System::Void ThrowIndexOutOfRangeException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_T5002_THROWINDEXOUTOFRANGEEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_T5002_THROWINDEXOUTOFRANGEEXCEPTION_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateIndexOutOfRangeException = ::System::Exception* (*)(const ::MethodInfo*);
    struct Hook_CreateIndexOutOfRangeException { static constexpr ::std::uintptr_t rva = 0x20FF3BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateIndexOutOfRangeException"; using Fn = Fn_CreateIndexOutOfRangeException; };
    static ::System::Exception* CreateIndexOutOfRangeException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_T5002_CREATEINDEXOUTOFRANGEEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_T5002_CREATEINDEXOUTOFRANGEEXCEPTION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ThrowArgumentOutOfRangeException = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ThrowArgumentOutOfRangeException { static constexpr ::std::uintptr_t rva = 0x20FF3CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowArgumentOutOfRangeException"; using Fn = Fn_ThrowArgumentOutOfRangeException; };
    static ::System::Void ThrowArgumentOutOfRangeException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_T5002_THROWARGUMENTOUTOFRANGEEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_T5002_THROWARGUMENTOUTOFRANGEEXCEPTION_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateArgumentOutOfRangeException = ::System::Exception* (*)(const ::MethodInfo*);
    struct Hook_CreateArgumentOutOfRangeException { static constexpr ::std::uintptr_t rva = 0x20FF3CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateArgumentOutOfRangeException"; using Fn = Fn_CreateArgumentOutOfRangeException; };
    static ::System::Exception* CreateArgumentOutOfRangeException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_T5002_CREATEARGUMENTOUTOFRANGEEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_T5002_CREATEARGUMENTOUTOFRANGEEXCEPTION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ThrowArgumentOutOfRangeException_2 = ::System::Void (*)(::System::ExceptionArgument_T5003, const ::MethodInfo*);
    struct Hook_ThrowArgumentOutOfRangeException_2 { static constexpr ::std::uintptr_t rva = 0x20FF08F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowArgumentOutOfRangeException"; using Fn = Fn_ThrowArgumentOutOfRangeException_2; };
    static ::System::Void ThrowArgumentOutOfRangeException_2(::System::ExceptionArgument_T5003 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_T5002_THROWARGUMENTOUTOFRANGEEXCEPTION_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::ExceptionArgument_T5003, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_T5002_THROWARGUMENTOUTOFRANGEEXCEPTION_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateArgumentOutOfRangeException_2 = ::System::Exception* (*)(::System::ExceptionArgument_T5003, const ::MethodInfo*);
    struct Hook_CreateArgumentOutOfRangeException_2 { static constexpr ::std::uintptr_t rva = 0x20FF3DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateArgumentOutOfRangeException"; using Fn = Fn_CreateArgumentOutOfRangeException_2; };
    static ::System::Exception* CreateArgumentOutOfRangeException_2(::System::ExceptionArgument_T5003 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_T5002_CREATEARGUMENTOUTOFRANGEEXCEPTION_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::ExceptionArgument_T5003, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_T5002_CREATEARGUMENTOUTOFRANGEEXCEPTION_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ThrowArgumentOutOfRangeException_PrecisionTooLarge = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ThrowArgumentOutOfRangeException_PrecisionTooLarge { static constexpr ::std::uintptr_t rva = 0x20FEC000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowArgumentOutOfRangeException_PrecisionTooLarge"; using Fn = Fn_ThrowArgumentOutOfRangeException_PrecisionTooLarge; };
    static ::System::Void ThrowArgumentOutOfRangeException_PrecisionTooLarge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_T5002_THROWARGUMENTOUTOFRANGEEXCEPTION_PRECISIONTOOLARGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_T5002_THROWARGUMENTOUTOFRANGEEXCEPTION_PRECISIONTOOLARGE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateArgumentOutOfRangeException_PrecisionTooLarge = ::System::Exception* (*)(const ::MethodInfo*);
    struct Hook_CreateArgumentOutOfRangeException_PrecisionTooLarge { static constexpr ::std::uintptr_t rva = 0x20FF3F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateArgumentOutOfRangeException_PrecisionTooLarge"; using Fn = Fn_CreateArgumentOutOfRangeException_PrecisionTooLarge; };
    static ::System::Exception* CreateArgumentOutOfRangeException_PrecisionTooLarge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_T5002_CREATEARGUMENTOUTOFRANGEEXCEPTION_PRECISIONTOOLARGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_T5002_CREATEARGUMENTOUTOFRANGEEXCEPTION_PRECISIONTOOLARGE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ThrowArgumentOutOfRangeException_SymbolDoesNotFit = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ThrowArgumentOutOfRangeException_SymbolDoesNotFit { static constexpr ::std::uintptr_t rva = 0x20FEC050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowArgumentOutOfRangeException_SymbolDoesNotFit"; using Fn = Fn_ThrowArgumentOutOfRangeException_SymbolDoesNotFit; };
    static ::System::Void ThrowArgumentOutOfRangeException_SymbolDoesNotFit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_T5002_THROWARGUMENTOUTOFRANGEEXCEPTION_SYMBOLDOESNOTFIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_T5002_THROWARGUMENTOUTOFRANGEEXCEPTION_SYMBOLDOESNOTFIT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateArgumentOutOfRangeException_SymbolDoesNotFit = ::System::Exception* (*)(const ::MethodInfo*);
    struct Hook_CreateArgumentOutOfRangeException_SymbolDoesNotFit { static constexpr ::std::uintptr_t rva = 0x20FF40C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateArgumentOutOfRangeException_SymbolDoesNotFit"; using Fn = Fn_CreateArgumentOutOfRangeException_SymbolDoesNotFit; };
    static ::System::Exception* CreateArgumentOutOfRangeException_SymbolDoesNotFit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_T5002_CREATEARGUMENTOUTOFRANGEEXCEPTION_SYMBOLDOESNOTFIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_T5002_CREATEARGUMENTOUTOFRANGEEXCEPTION_SYMBOLDOESNOTFIT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ThrowInvalidOperationException = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ThrowInvalidOperationException { static constexpr ::std::uintptr_t rva = 0x20FF4200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowInvalidOperationException"; using Fn = Fn_ThrowInvalidOperationException; };
    static ::System::Void ThrowInvalidOperationException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_T5002_THROWINVALIDOPERATIONEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_T5002_THROWINVALIDOPERATIONEXCEPTION_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateInvalidOperationException = ::System::Exception* (*)(const ::MethodInfo*);
    struct Hook_CreateInvalidOperationException { static constexpr ::std::uintptr_t rva = 0x20FF4250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInvalidOperationException"; using Fn = Fn_CreateInvalidOperationException; };
    static ::System::Exception* CreateInvalidOperationException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_T5002_CREATEINVALIDOPERATIONEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_T5002_CREATEINVALIDOPERATIONEXCEPTION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ThrowInvalidOperationException_EndPositionNotReached = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ThrowInvalidOperationException_EndPositionNotReached { static constexpr ::std::uintptr_t rva = 0x20FF4300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowInvalidOperationException_EndPositionNotReached"; using Fn = Fn_ThrowInvalidOperationException_EndPositionNotReached; };
    static ::System::Void ThrowInvalidOperationException_EndPositionNotReached(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_T5002_THROWINVALIDOPERATIONEXCEPTION_ENDPOSITIONNOTREACHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_T5002_THROWINVALIDOPERATIONEXCEPTION_ENDPOSITIONNOTREACHED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateInvalidOperationException_EndPositionNotReached = ::System::Exception* (*)(const ::MethodInfo*);
    struct Hook_CreateInvalidOperationException_EndPositionNotReached { static constexpr ::std::uintptr_t rva = 0x20FF4350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInvalidOperationException_EndPositionNotReached"; using Fn = Fn_CreateInvalidOperationException_EndPositionNotReached; };
    static ::System::Exception* CreateInvalidOperationException_EndPositionNotReached(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_T5002_CREATEINVALIDOPERATIONEXCEPTION_ENDPOSITIONNOTREACHED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_T5002_CREATEINVALIDOPERATIONEXCEPTION_ENDPOSITIONNOTREACHED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ThrowArgumentOutOfRangeException_PositionOutOfRange = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ThrowArgumentOutOfRangeException_PositionOutOfRange { static constexpr ::std::uintptr_t rva = 0x20FF4480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowArgumentOutOfRangeException_PositionOutOfRange"; using Fn = Fn_ThrowArgumentOutOfRangeException_PositionOutOfRange; };
    static ::System::Void ThrowArgumentOutOfRangeException_PositionOutOfRange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_T5002_THROWARGUMENTOUTOFRANGEEXCEPTION_POSITIONOUTOFRANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_T5002_THROWARGUMENTOUTOFRANGEEXCEPTION_POSITIONOUTOFRANGE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateArgumentOutOfRangeException_PositionOutOfRange = ::System::Exception* (*)(const ::MethodInfo*);
    struct Hook_CreateArgumentOutOfRangeException_PositionOutOfRange { static constexpr ::std::uintptr_t rva = 0x20FF44D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateArgumentOutOfRangeException_PositionOutOfRange"; using Fn = Fn_CreateArgumentOutOfRangeException_PositionOutOfRange; };
    static ::System::Exception* CreateArgumentOutOfRangeException_PositionOutOfRange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_T5002_CREATEARGUMENTOUTOFRANGEEXCEPTION_POSITIONOUTOFRANGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_T5002_CREATEARGUMENTOUTOFRANGEEXCEPTION_POSITIONOUTOFRANGE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ThrowArgumentOutOfRangeException_OffsetOutOfRange = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ThrowArgumentOutOfRangeException_OffsetOutOfRange { static constexpr ::std::uintptr_t rva = 0x20FF45A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowArgumentOutOfRangeException_OffsetOutOfRange"; using Fn = Fn_ThrowArgumentOutOfRangeException_OffsetOutOfRange; };
    static ::System::Void ThrowArgumentOutOfRangeException_OffsetOutOfRange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_T5002_THROWARGUMENTOUTOFRANGEEXCEPTION_OFFSETOUTOFRANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_T5002_THROWARGUMENTOUTOFRANGEEXCEPTION_OFFSETOUTOFRANGE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateArgumentOutOfRangeException_OffsetOutOfRange = ::System::Exception* (*)(const ::MethodInfo*);
    struct Hook_CreateArgumentOutOfRangeException_OffsetOutOfRange { static constexpr ::std::uintptr_t rva = 0x20FF45F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateArgumentOutOfRangeException_OffsetOutOfRange"; using Fn = Fn_CreateArgumentOutOfRangeException_OffsetOutOfRange; };
    static ::System::Exception* CreateArgumentOutOfRangeException_OffsetOutOfRange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_T5002_CREATEARGUMENTOUTOFRANGEEXCEPTION_OFFSETOUTOFRANGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_T5002_CREATEARGUMENTOUTOFRANGEEXCEPTION_OFFSETOUTOFRANGE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ThrowObjectDisposedException_ArrayMemoryPoolBuffer = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ThrowObjectDisposedException_ArrayMemoryPoolBuffer { static constexpr ::std::uintptr_t rva = 0x20FF46C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowObjectDisposedException_ArrayMemoryPoolBuffer"; using Fn = Fn_ThrowObjectDisposedException_ArrayMemoryPoolBuffer; };
    static ::System::Void ThrowObjectDisposedException_ArrayMemoryPoolBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_T5002_THROWOBJECTDISPOSEDEXCEPTION_ARRAYMEMORYPOOLBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_T5002_THROWOBJECTDISPOSEDEXCEPTION_ARRAYMEMORYPOOLBUFFER_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateObjectDisposedException_ArrayMemoryPoolBuffer = ::System::Exception* (*)(const ::MethodInfo*);
    struct Hook_CreateObjectDisposedException_ArrayMemoryPoolBuffer { static constexpr ::std::uintptr_t rva = 0x20FF4710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateObjectDisposedException_ArrayMemoryPoolBuffer"; using Fn = Fn_CreateObjectDisposedException_ArrayMemoryPoolBuffer; };
    static ::System::Exception* CreateObjectDisposedException_ArrayMemoryPoolBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_T5002_CREATEOBJECTDISPOSEDEXCEPTION_ARRAYMEMORYPOOLBUFFER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_T5002_CREATEOBJECTDISPOSEDEXCEPTION_ARRAYMEMORYPOOLBUFFER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ThrowFormatException_BadFormatSpecifier = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ThrowFormatException_BadFormatSpecifier { static constexpr ::std::uintptr_t rva = 0x20FF47C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowFormatException_BadFormatSpecifier"; using Fn = Fn_ThrowFormatException_BadFormatSpecifier; };
    static ::System::Void ThrowFormatException_BadFormatSpecifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_T5002_THROWFORMATEXCEPTION_BADFORMATSPECIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_T5002_THROWFORMATEXCEPTION_BADFORMATSPECIFIER_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateFormatException_BadFormatSpecifier = ::System::Exception* (*)(const ::MethodInfo*);
    struct Hook_CreateFormatException_BadFormatSpecifier { static constexpr ::std::uintptr_t rva = 0x20FF4810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFormatException_BadFormatSpecifier"; using Fn = Fn_CreateFormatException_BadFormatSpecifier; };
    static ::System::Exception* CreateFormatException_BadFormatSpecifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_T5002_CREATEFORMATEXCEPTION_BADFORMATSPECIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_T5002_CREATEFORMATEXCEPTION_BADFORMATSPECIFIER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_TryFormatThrowFormatException = ::System::Boolean (*)(::System::Int32*, const ::MethodInfo*);
    struct Hook_TryFormatThrowFormatException { static constexpr ::std::uintptr_t rva = 0x20FEE710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryFormatThrowFormatException"; using Fn = Fn_TryFormatThrowFormatException; };
    static ::System::Boolean TryFormatThrowFormatException(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_T5002_TRYFORMATTHROWFORMATEXCEPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_T5002_TRYFORMATTHROWFORMATEXCEPTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ThrowStartOrEndArgumentValidationException = ::System::Void (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_ThrowStartOrEndArgumentValidationException { static constexpr ::std::uintptr_t rva = 0x20FF4940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowStartOrEndArgumentValidationException"; using Fn = Fn_ThrowStartOrEndArgumentValidationException; };
    static ::System::Void ThrowStartOrEndArgumentValidationException(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_T5002_THROWSTARTORENDARGUMENTVALIDATIONEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_T5002_THROWSTARTORENDARGUMENTVALIDATIONEXCEPTION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateStartOrEndArgumentValidationException = ::System::Exception* (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_CreateStartOrEndArgumentValidationException { static constexpr ::std::uintptr_t rva = 0x20FF4980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateStartOrEndArgumentValidationException"; using Fn = Fn_CreateStartOrEndArgumentValidationException; };
    static ::System::Exception* CreateStartOrEndArgumentValidationException(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_T5002_CREATESTARTORENDARGUMENTVALIDATIONEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_T5002_CREATESTARTORENDARGUMENTVALIDATIONEXCEPTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ThrowHelper_T5002) == 0x10, "ThrowHelper_T5002 size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
