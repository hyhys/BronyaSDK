#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THROWHELPER_THROWARGUMENTNULLEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E12D1E0)
#define SYSTEM_THROWHELPER_CREATEARGUMENTNULLEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E12D220)
#define SYSTEM_THROWHELPER_THROWARRAYTYPEMISMATCHEXCEPTION_ARRAYTYPEMUSTBEEXACTMATCH_OFFSET UNITYSDK_OFFSET(0x1E12D3C0)
#define SYSTEM_THROWHELPER_CREATEARRAYTYPEMISMATCHEXCEPTION_ARRAYTYPEMUSTBEEXACTMATCH_OFFSET UNITYSDK_OFFSET(0x1E12D400)
#define SYSTEM_THROWHELPER_THROWARGUMENTEXCEPTION_INVALIDTYPEWITHPOINTERSNOTSUPPORTED_OFFSET UNITYSDK_OFFSET(0x1E12D4E0)
#define SYSTEM_THROWHELPER_CREATEARGUMENTEXCEPTION_INVALIDTYPEWITHPOINTERSNOTSUPPORTED_OFFSET UNITYSDK_OFFSET(0x1E12D520)
#define SYSTEM_THROWHELPER_THROWINDEXOUTOFRANGEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E12D600)
#define SYSTEM_THROWHELPER_CREATEINDEXOUTOFRANGEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E12D650)
#define SYSTEM_THROWHELPER_THROWARGUMENTOUTOFRANGEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E12D700)
#define SYSTEM_THROWHELPER_CREATEARGUMENTOUTOFRANGEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E12D740)
#define SYSTEM_THROWHELPER_THROWARGUMENTOUTOFRANGEEXCEPTION_OFFSET_2 UNITYSDK_OFFSET(0x1E12D8E0)
#define SYSTEM_THROWHELPER_THROWWRONGKEYTYPEARGUMENTEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E12D970)
#define SYSTEM_THROWHELPER_THROWWRONGVALUETYPEARGUMENTEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E12DA40)
#define SYSTEM_THROWHELPER_THROWKEYNOTFOUNDEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E12DB10)
#define SYSTEM_THROWHELPER_THROWARGUMENTEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E12DB60)
#define SYSTEM_THROWHELPER_THROWARGUMENTOUTOFRANGEEXCEPTION_OFFSET_3 UNITYSDK_OFFSET(0x1E12D900)
#define SYSTEM_THROWHELPER_THROWINVALIDOPERATIONEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E12DC60)
#define SYSTEM_THROWHELPER_THROWNOTSUPPORTEDEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E12DCC0)
#define SYSTEM_THROWHELPER_GETARGUMENTNAME_OFFSET UNITYSDK_OFFSET(0x1E12DC10)
#define SYSTEM_THROWHELPER_GETRESOURCENAME_OFFSET UNITYSDK_OFFSET(0x1E12DBC0)
#define SYSTEM_THROWHELPER_THROWINVALIDOPERATIONEXCEPTION_INVALIDOPERATION_ENUMFAILEDVERSION_OFFSET UNITYSDK_OFFSET(0x1E12DD20)
#define SYSTEM_THROWHELPER_GETARGUMENTOUTOFRANGEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E12DD70)
#define SYSTEM_THROWHELPER_THROWARGUMENTOUTOFRANGE_INDEXEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E12DE40)
#define SYSTEM_THROWHELPER_THROWINDEXARGUMENTOUTOFRANGE_NEEDNONNEGNUMEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E12DE80)
#define SYSTEM_THROWHELPER_THROWARGUMENTEXCEPTION_ARGUMENT_INVALIDARRAYTYPE_OFFSET UNITYSDK_OFFSET(0x1E12DEC0)
#define SYSTEM_THROWHELPER_GETADDINGDUPLICATEWITHKEYARGUMENTEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E12DF10)
#define SYSTEM_THROWHELPER_THROWADDINGDUPLICATEWITHKEYARGUMENTEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E12DFD0)
#define SYSTEM_THROWHELPER_GETKEYNOTFOUNDEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E12E010)
#define SYSTEM_THROWHELPER_THROWKEYNOTFOUNDEXCEPTION_OFFSET_2 UNITYSDK_OFFSET(0x1E12E090)
#define SYSTEM_THROWHELPER_THROWINVALIDOPERATIONEXCEPTION_CONCURRENTOPERATIONSNOTSUPPORTED_OFFSET UNITYSDK_OFFSET(0x1E12E0D0)
#define SYSTEM_THROWHELPER_GETINVALIDOPERATIONEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E12E110)
#define SYSTEM_THROWHELPER_GETARGUMENTOUTOFRANGEEXCEPTION_OFFSET_2 UNITYSDK_OFFSET(0x1E12E190)
#define SYSTEM_THROWHELPER_THROWSTARTINDEXARGUMENTOUTOFRANGE_ARGUMENTOUTOFRANGE_INDEX_OFFSET UNITYSDK_OFFSET(0x1E12E320)
#define SYSTEM_THROWHELPER_THROWCOUNTARGUMENTOUTOFRANGE_ARGUMENTOUTOFRANGE_COUNT_OFFSET UNITYSDK_OFFSET(0x1E12E360)

namespace System {
namespace offsets {
struct ThrowHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 124u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ThrowArgumentNullException = 0x1E12D1E0u;
    static constexpr ::std::uintptr_t kRva_CreateArgumentNullException = 0x1E12D220u;
    static constexpr ::std::uintptr_t kRva_ThrowArrayTypeMismatchException_ArrayTypeMustBeExactMatch = 0x1E12D3C0u;
    static constexpr ::std::uintptr_t kRva_CreateArrayTypeMismatchException_ArrayTypeMustBeExactMatch = 0x1E12D400u;
    static constexpr ::std::uintptr_t kRva_ThrowArgumentException_InvalidTypeWithPointersNotSupported = 0x1E12D4E0u;
    static constexpr ::std::uintptr_t kRva_CreateArgumentException_InvalidTypeWithPointersNotSupported = 0x1E12D520u;
    static constexpr ::std::uintptr_t kRva_ThrowIndexOutOfRangeException = 0x1E12D600u;
    static constexpr ::std::uintptr_t kRva_CreateIndexOutOfRangeException = 0x1E12D650u;
    static constexpr ::std::uintptr_t kRva_ThrowArgumentOutOfRangeException = 0x1E12D700u;
    static constexpr ::std::uintptr_t kRva_CreateArgumentOutOfRangeException = 0x1E12D740u;
    static constexpr ::std::uintptr_t kRva_ThrowArgumentOutOfRangeException_2 = 0x1E12D8E0u;
    static constexpr ::std::uintptr_t kRva_ThrowWrongKeyTypeArgumentException = 0x1E12D970u;
    static constexpr ::std::uintptr_t kRva_ThrowWrongValueTypeArgumentException = 0x1E12DA40u;
    static constexpr ::std::uintptr_t kRva_ThrowKeyNotFoundException = 0x1E12DB10u;
    static constexpr ::std::uintptr_t kRva_ThrowArgumentException = 0x1E12DB60u;
    static constexpr ::std::uintptr_t kRva_ThrowArgumentOutOfRangeException_3 = 0x1E12D900u;
    static constexpr ::std::uintptr_t kRva_ThrowInvalidOperationException = 0x1E12DC60u;
    static constexpr ::std::uintptr_t kRva_ThrowNotSupportedException = 0x1E12DCC0u;
    static constexpr ::std::uintptr_t kRva_GetArgumentName = 0x1E12DC10u;
    static constexpr ::std::uintptr_t kRva_GetResourceName = 0x1E12DBC0u;
    static constexpr ::std::uintptr_t kRva_ThrowInvalidOperationException_InvalidOperation_EnumFailedVersion = 0x1E12DD20u;
    static constexpr ::std::uintptr_t kRva_GetArgumentOutOfRangeException = 0x1E12DD70u;
    static constexpr ::std::uintptr_t kRva_ThrowArgumentOutOfRange_IndexException = 0x1E12DE40u;
    static constexpr ::std::uintptr_t kRva_ThrowIndexArgumentOutOfRange_NeedNonNegNumException = 0x1E12DE80u;
    static constexpr ::std::uintptr_t kRva_ThrowArgumentException_Argument_InvalidArrayType = 0x1E12DEC0u;
    static constexpr ::std::uintptr_t kRva_GetAddingDuplicateWithKeyArgumentException = 0x1E12DF10u;
    static constexpr ::std::uintptr_t kRva_ThrowAddingDuplicateWithKeyArgumentException = 0x1E12DFD0u;
    static constexpr ::std::uintptr_t kRva_GetKeyNotFoundException = 0x1E12E010u;
    static constexpr ::std::uintptr_t kRva_ThrowKeyNotFoundException_2 = 0x1E12E090u;
    static constexpr ::std::uintptr_t kRva_ThrowInvalidOperationException_ConcurrentOperationsNotSupported = 0x1E12E0D0u;
    static constexpr ::std::uintptr_t kRva_GetInvalidOperationException = 0x1E12E110u;
    static constexpr ::std::uintptr_t kRva_GetArgumentOutOfRangeException_2 = 0x1E12E190u;
    static constexpr ::std::uintptr_t kRva_ThrowStartIndexArgumentOutOfRange_ArgumentOutOfRange_Index = 0x1E12E320u;
    static constexpr ::std::uintptr_t kRva_ThrowCountArgumentOutOfRange_ArgumentOutOfRange_Count = 0x1E12E360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThrowHelper_TypeDefinitionIndex = 124u;
#pragma pack(push, 1)
class ThrowHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ThrowArgumentNullException = ::System::Void (*)(::System::ExceptionArgument, const ::MethodInfo*);
    struct Hook_ThrowArgumentNullException { static constexpr ::std::uintptr_t rva = 0x1E12D1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowArgumentNullException"; using Fn = Fn_ThrowArgumentNullException; };
    static ::System::Void ThrowArgumentNullException(::System::ExceptionArgument a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_THROWARGUMENTNULLEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::ExceptionArgument, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_THROWARGUMENTNULLEXCEPTION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateArgumentNullException = ::System::Exception* (*)(::System::ExceptionArgument, const ::MethodInfo*);
    struct Hook_CreateArgumentNullException { static constexpr ::std::uintptr_t rva = 0x1E12D220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateArgumentNullException"; using Fn = Fn_CreateArgumentNullException; };
    static ::System::Exception* CreateArgumentNullException(::System::ExceptionArgument a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_CREATEARGUMENTNULLEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::ExceptionArgument, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_CREATEARGUMENTNULLEXCEPTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ThrowArrayTypeMismatchException_ArrayTypeMustBeExactMatch = ::System::Void (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_ThrowArrayTypeMismatchException_ArrayTypeMustBeExactMatch { static constexpr ::std::uintptr_t rva = 0x1E12D3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowArrayTypeMismatchException_ArrayTypeMustBeExactMatch"; using Fn = Fn_ThrowArrayTypeMismatchException_ArrayTypeMustBeExactMatch; };
    static ::System::Void ThrowArrayTypeMismatchException_ArrayTypeMustBeExactMatch(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_THROWARRAYTYPEMISMATCHEXCEPTION_ARRAYTYPEMUSTBEEXACTMATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_THROWARRAYTYPEMISMATCHEXCEPTION_ARRAYTYPEMUSTBEEXACTMATCH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateArrayTypeMismatchException_ArrayTypeMustBeExactMatch = ::System::Exception* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_CreateArrayTypeMismatchException_ArrayTypeMustBeExactMatch { static constexpr ::std::uintptr_t rva = 0x1E12D400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateArrayTypeMismatchException_ArrayTypeMustBeExactMatch"; using Fn = Fn_CreateArrayTypeMismatchException_ArrayTypeMustBeExactMatch; };
    static ::System::Exception* CreateArrayTypeMismatchException_ArrayTypeMustBeExactMatch(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_CREATEARRAYTYPEMISMATCHEXCEPTION_ARRAYTYPEMUSTBEEXACTMATCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_CREATEARRAYTYPEMISMATCHEXCEPTION_ARRAYTYPEMUSTBEEXACTMATCH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ThrowArgumentException_InvalidTypeWithPointersNotSupported = ::System::Void (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_ThrowArgumentException_InvalidTypeWithPointersNotSupported { static constexpr ::std::uintptr_t rva = 0x1E12D4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowArgumentException_InvalidTypeWithPointersNotSupported"; using Fn = Fn_ThrowArgumentException_InvalidTypeWithPointersNotSupported; };
    static ::System::Void ThrowArgumentException_InvalidTypeWithPointersNotSupported(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_THROWARGUMENTEXCEPTION_INVALIDTYPEWITHPOINTERSNOTSUPPORTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_THROWARGUMENTEXCEPTION_INVALIDTYPEWITHPOINTERSNOTSUPPORTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateArgumentException_InvalidTypeWithPointersNotSupported = ::System::Exception* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_CreateArgumentException_InvalidTypeWithPointersNotSupported { static constexpr ::std::uintptr_t rva = 0x1E12D520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateArgumentException_InvalidTypeWithPointersNotSupported"; using Fn = Fn_CreateArgumentException_InvalidTypeWithPointersNotSupported; };
    static ::System::Exception* CreateArgumentException_InvalidTypeWithPointersNotSupported(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_CREATEARGUMENTEXCEPTION_INVALIDTYPEWITHPOINTERSNOTSUPPORTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_CREATEARGUMENTEXCEPTION_INVALIDTYPEWITHPOINTERSNOTSUPPORTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ThrowIndexOutOfRangeException = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ThrowIndexOutOfRangeException { static constexpr ::std::uintptr_t rva = 0x1E12D600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowIndexOutOfRangeException"; using Fn = Fn_ThrowIndexOutOfRangeException; };
    static ::System::Void ThrowIndexOutOfRangeException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_THROWINDEXOUTOFRANGEEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_THROWINDEXOUTOFRANGEEXCEPTION_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateIndexOutOfRangeException = ::System::Exception* (*)(const ::MethodInfo*);
    struct Hook_CreateIndexOutOfRangeException { static constexpr ::std::uintptr_t rva = 0x1E12D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateIndexOutOfRangeException"; using Fn = Fn_CreateIndexOutOfRangeException; };
    static ::System::Exception* CreateIndexOutOfRangeException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_CREATEINDEXOUTOFRANGEEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_CREATEINDEXOUTOFRANGEEXCEPTION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ThrowArgumentOutOfRangeException = ::System::Void (*)(::System::ExceptionArgument, const ::MethodInfo*);
    struct Hook_ThrowArgumentOutOfRangeException { static constexpr ::std::uintptr_t rva = 0x1E12D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowArgumentOutOfRangeException"; using Fn = Fn_ThrowArgumentOutOfRangeException; };
    static ::System::Void ThrowArgumentOutOfRangeException(::System::ExceptionArgument a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_THROWARGUMENTOUTOFRANGEEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::ExceptionArgument, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_THROWARGUMENTOUTOFRANGEEXCEPTION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateArgumentOutOfRangeException = ::System::Exception* (*)(::System::ExceptionArgument, const ::MethodInfo*);
    struct Hook_CreateArgumentOutOfRangeException { static constexpr ::std::uintptr_t rva = 0x1E12D740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateArgumentOutOfRangeException"; using Fn = Fn_CreateArgumentOutOfRangeException; };
    static ::System::Exception* CreateArgumentOutOfRangeException(::System::ExceptionArgument a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_CREATEARGUMENTOUTOFRANGEEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::ExceptionArgument, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_CREATEARGUMENTOUTOFRANGEEXCEPTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ThrowArgumentOutOfRangeException_2 = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ThrowArgumentOutOfRangeException_2 { static constexpr ::std::uintptr_t rva = 0x1E12D8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowArgumentOutOfRangeException"; using Fn = Fn_ThrowArgumentOutOfRangeException_2; };
    static ::System::Void ThrowArgumentOutOfRangeException_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_THROWARGUMENTOUTOFRANGEEXCEPTION_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_THROWARGUMENTOUTOFRANGEEXCEPTION_OFFSET_2);
        sdk_fn(sdk_method_info);
    }
    using Fn_ThrowWrongKeyTypeArgumentException = ::System::Void (*)(::Il2CppObject*, ::System::Type*, const ::MethodInfo*);
    struct Hook_ThrowWrongKeyTypeArgumentException { static constexpr ::std::uintptr_t rva = 0x1E12D970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowWrongKeyTypeArgumentException"; using Fn = Fn_ThrowWrongKeyTypeArgumentException; };
    static ::System::Void ThrowWrongKeyTypeArgumentException(::Il2CppObject* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_THROWWRONGKEYTYPEARGUMENTEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_THROWWRONGKEYTYPEARGUMENTEXCEPTION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ThrowWrongValueTypeArgumentException = ::System::Void (*)(::Il2CppObject*, ::System::Type*, const ::MethodInfo*);
    struct Hook_ThrowWrongValueTypeArgumentException { static constexpr ::std::uintptr_t rva = 0x1E12DA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowWrongValueTypeArgumentException"; using Fn = Fn_ThrowWrongValueTypeArgumentException; };
    static ::System::Void ThrowWrongValueTypeArgumentException(::Il2CppObject* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_THROWWRONGVALUETYPEARGUMENTEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_THROWWRONGVALUETYPEARGUMENTEXCEPTION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ThrowKeyNotFoundException = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ThrowKeyNotFoundException { static constexpr ::std::uintptr_t rva = 0x1E12DB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowKeyNotFoundException"; using Fn = Fn_ThrowKeyNotFoundException; };
    static ::System::Void ThrowKeyNotFoundException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_THROWKEYNOTFOUNDEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_THROWKEYNOTFOUNDEXCEPTION_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ThrowArgumentException = ::System::Void (*)(::System::ExceptionResource, const ::MethodInfo*);
    struct Hook_ThrowArgumentException { static constexpr ::std::uintptr_t rva = 0x1E12DB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowArgumentException"; using Fn = Fn_ThrowArgumentException; };
    static ::System::Void ThrowArgumentException(::System::ExceptionResource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_THROWARGUMENTEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::ExceptionResource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_THROWARGUMENTEXCEPTION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ThrowArgumentOutOfRangeException_3 = ::System::Void (*)(::System::ExceptionArgument, ::System::ExceptionResource, const ::MethodInfo*);
    struct Hook_ThrowArgumentOutOfRangeException_3 { static constexpr ::std::uintptr_t rva = 0x1E12D900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowArgumentOutOfRangeException"; using Fn = Fn_ThrowArgumentOutOfRangeException_3; };
    static ::System::Void ThrowArgumentOutOfRangeException_3(::System::ExceptionArgument a1, ::System::ExceptionResource a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_THROWARGUMENTOUTOFRANGEEXCEPTION_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::ExceptionArgument, ::System::ExceptionResource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_THROWARGUMENTOUTOFRANGEEXCEPTION_OFFSET_3);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ThrowInvalidOperationException = ::System::Void (*)(::System::ExceptionResource, const ::MethodInfo*);
    struct Hook_ThrowInvalidOperationException { static constexpr ::std::uintptr_t rva = 0x1E12DC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowInvalidOperationException"; using Fn = Fn_ThrowInvalidOperationException; };
    static ::System::Void ThrowInvalidOperationException(::System::ExceptionResource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_THROWINVALIDOPERATIONEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::ExceptionResource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_THROWINVALIDOPERATIONEXCEPTION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ThrowNotSupportedException = ::System::Void (*)(::System::ExceptionResource, const ::MethodInfo*);
    struct Hook_ThrowNotSupportedException { static constexpr ::std::uintptr_t rva = 0x1E12DCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowNotSupportedException"; using Fn = Fn_ThrowNotSupportedException; };
    static ::System::Void ThrowNotSupportedException(::System::ExceptionResource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_THROWNOTSUPPORTEDEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::ExceptionResource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_THROWNOTSUPPORTEDEXCEPTION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetArgumentName = ::System::String* (*)(::System::ExceptionArgument, const ::MethodInfo*);
    struct Hook_GetArgumentName { static constexpr ::std::uintptr_t rva = 0x1E12DC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetArgumentName"; using Fn = Fn_GetArgumentName; };
    static ::System::String* GetArgumentName(::System::ExceptionArgument a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_GETARGUMENTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::ExceptionArgument, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_GETARGUMENTNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetResourceName = ::System::String* (*)(::System::ExceptionResource, const ::MethodInfo*);
    struct Hook_GetResourceName { static constexpr ::std::uintptr_t rva = 0x1E12DBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResourceName"; using Fn = Fn_GetResourceName; };
    static ::System::String* GetResourceName(::System::ExceptionResource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_GETRESOURCENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::ExceptionResource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_GETRESOURCENAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ThrowInvalidOperationException_InvalidOperation_EnumFailedVersion = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ThrowInvalidOperationException_InvalidOperation_EnumFailedVersion { static constexpr ::std::uintptr_t rva = 0x1E12DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowInvalidOperationException_InvalidOperation_EnumFailedVersion"; using Fn = Fn_ThrowInvalidOperationException_InvalidOperation_EnumFailedVersion; };
    static ::System::Void ThrowInvalidOperationException_InvalidOperation_EnumFailedVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_THROWINVALIDOPERATIONEXCEPTION_INVALIDOPERATION_ENUMFAILEDVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_THROWINVALIDOPERATIONEXCEPTION_INVALIDOPERATION_ENUMFAILEDVERSION_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetArgumentOutOfRangeException = ::System::ArgumentOutOfRangeException* (*)(::System::ExceptionArgument, ::System::String*, const ::MethodInfo*);
    struct Hook_GetArgumentOutOfRangeException { static constexpr ::std::uintptr_t rva = 0x1E12DD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetArgumentOutOfRangeException"; using Fn = Fn_GetArgumentOutOfRangeException; };
    static ::System::ArgumentOutOfRangeException* GetArgumentOutOfRangeException(::System::ExceptionArgument a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_GETARGUMENTOUTOFRANGEEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ArgumentOutOfRangeException* (*)(::System::ExceptionArgument, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_GETARGUMENTOUTOFRANGEEXCEPTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ThrowArgumentOutOfRange_IndexException = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ThrowArgumentOutOfRange_IndexException { static constexpr ::std::uintptr_t rva = 0x1E12DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowArgumentOutOfRange_IndexException"; using Fn = Fn_ThrowArgumentOutOfRange_IndexException; };
    static ::System::Void ThrowArgumentOutOfRange_IndexException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_THROWARGUMENTOUTOFRANGE_INDEXEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_THROWARGUMENTOUTOFRANGE_INDEXEXCEPTION_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ThrowIndexArgumentOutOfRange_NeedNonNegNumException = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ThrowIndexArgumentOutOfRange_NeedNonNegNumException { static constexpr ::std::uintptr_t rva = 0x1E12DE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowIndexArgumentOutOfRange_NeedNonNegNumException"; using Fn = Fn_ThrowIndexArgumentOutOfRange_NeedNonNegNumException; };
    static ::System::Void ThrowIndexArgumentOutOfRange_NeedNonNegNumException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_THROWINDEXARGUMENTOUTOFRANGE_NEEDNONNEGNUMEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_THROWINDEXARGUMENTOUTOFRANGE_NEEDNONNEGNUMEXCEPTION_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ThrowArgumentException_Argument_InvalidArrayType = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ThrowArgumentException_Argument_InvalidArrayType { static constexpr ::std::uintptr_t rva = 0x1E12DEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowArgumentException_Argument_InvalidArrayType"; using Fn = Fn_ThrowArgumentException_Argument_InvalidArrayType; };
    static ::System::Void ThrowArgumentException_Argument_InvalidArrayType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_THROWARGUMENTEXCEPTION_ARGUMENT_INVALIDARRAYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_THROWARGUMENTEXCEPTION_ARGUMENT_INVALIDARRAYTYPE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetAddingDuplicateWithKeyArgumentException = ::System::ArgumentException* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetAddingDuplicateWithKeyArgumentException { static constexpr ::std::uintptr_t rva = 0x1E12DF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAddingDuplicateWithKeyArgumentException"; using Fn = Fn_GetAddingDuplicateWithKeyArgumentException; };
    static ::System::ArgumentException* GetAddingDuplicateWithKeyArgumentException(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_GETADDINGDUPLICATEWITHKEYARGUMENTEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ArgumentException* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_GETADDINGDUPLICATEWITHKEYARGUMENTEXCEPTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ThrowAddingDuplicateWithKeyArgumentException = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ThrowAddingDuplicateWithKeyArgumentException { static constexpr ::std::uintptr_t rva = 0x1E12DFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowAddingDuplicateWithKeyArgumentException"; using Fn = Fn_ThrowAddingDuplicateWithKeyArgumentException; };
    static ::System::Void ThrowAddingDuplicateWithKeyArgumentException(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_THROWADDINGDUPLICATEWITHKEYARGUMENTEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_THROWADDINGDUPLICATEWITHKEYARGUMENTEXCEPTION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetKeyNotFoundException = ::System::Collections::Generic::KeyNotFoundException* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetKeyNotFoundException { static constexpr ::std::uintptr_t rva = 0x1E12E010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeyNotFoundException"; using Fn = Fn_GetKeyNotFoundException; };
    static ::System::Collections::Generic::KeyNotFoundException* GetKeyNotFoundException(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_GETKEYNOTFOUNDEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::Generic::KeyNotFoundException* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_GETKEYNOTFOUNDEXCEPTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ThrowKeyNotFoundException_2 = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ThrowKeyNotFoundException_2 { static constexpr ::std::uintptr_t rva = 0x1E12E090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowKeyNotFoundException"; using Fn = Fn_ThrowKeyNotFoundException_2; };
    static ::System::Void ThrowKeyNotFoundException_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_THROWKEYNOTFOUNDEXCEPTION_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_THROWKEYNOTFOUNDEXCEPTION_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ThrowInvalidOperationException_ConcurrentOperationsNotSupported = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ThrowInvalidOperationException_ConcurrentOperationsNotSupported { static constexpr ::std::uintptr_t rva = 0x1E12E0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowInvalidOperationException_ConcurrentOperationsNotSupported"; using Fn = Fn_ThrowInvalidOperationException_ConcurrentOperationsNotSupported; };
    static ::System::Void ThrowInvalidOperationException_ConcurrentOperationsNotSupported(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_THROWINVALIDOPERATIONEXCEPTION_CONCURRENTOPERATIONSNOTSUPPORTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_THROWINVALIDOPERATIONEXCEPTION_CONCURRENTOPERATIONSNOTSUPPORTED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetInvalidOperationException = ::System::InvalidOperationException* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetInvalidOperationException { static constexpr ::std::uintptr_t rva = 0x1E12E110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInvalidOperationException"; using Fn = Fn_GetInvalidOperationException; };
    static ::System::InvalidOperationException* GetInvalidOperationException(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_GETINVALIDOPERATIONEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::InvalidOperationException* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_GETINVALIDOPERATIONEXCEPTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetArgumentOutOfRangeException_2 = ::System::ArgumentOutOfRangeException* (*)(::System::ExceptionArgument, ::System::ExceptionResource, const ::MethodInfo*);
    struct Hook_GetArgumentOutOfRangeException_2 { static constexpr ::std::uintptr_t rva = 0x1E12E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetArgumentOutOfRangeException"; using Fn = Fn_GetArgumentOutOfRangeException_2; };
    static ::System::ArgumentOutOfRangeException* GetArgumentOutOfRangeException_2(::System::ExceptionArgument a1, ::System::ExceptionResource a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_GETARGUMENTOUTOFRANGEEXCEPTION_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ArgumentOutOfRangeException* (*)(::System::ExceptionArgument, ::System::ExceptionResource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_GETARGUMENTOUTOFRANGEEXCEPTION_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ThrowStartIndexArgumentOutOfRange_ArgumentOutOfRange_Index = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ThrowStartIndexArgumentOutOfRange_ArgumentOutOfRange_Index { static constexpr ::std::uintptr_t rva = 0x1E12E320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowStartIndexArgumentOutOfRange_ArgumentOutOfRange_Index"; using Fn = Fn_ThrowStartIndexArgumentOutOfRange_ArgumentOutOfRange_Index; };
    static ::System::Void ThrowStartIndexArgumentOutOfRange_ArgumentOutOfRange_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_THROWSTARTINDEXARGUMENTOUTOFRANGE_ARGUMENTOUTOFRANGE_INDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_THROWSTARTINDEXARGUMENTOUTOFRANGE_ARGUMENTOUTOFRANGE_INDEX_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ThrowCountArgumentOutOfRange_ArgumentOutOfRange_Count = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ThrowCountArgumentOutOfRange_ArgumentOutOfRange_Count { static constexpr ::std::uintptr_t rva = 0x1E12E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowCountArgumentOutOfRange_ArgumentOutOfRange_Count"; using Fn = Fn_ThrowCountArgumentOutOfRange_ArgumentOutOfRange_Count; };
    static ::System::Void ThrowCountArgumentOutOfRange_ArgumentOutOfRange_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THROWHELPER_THROWCOUNTARGUMENTOUTOFRANGE_ARGUMENTOUTOFRANGE_COUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THROWHELPER_THROWCOUNTARGUMENTOUTOFRANGE_ARGUMENTOUTOFRANGE_COUNT_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ThrowHelper) == 0x10, "ThrowHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
