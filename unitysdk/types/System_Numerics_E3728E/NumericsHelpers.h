#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NUMERICS_NUMERICSHELPERS_GETDOUBLEPARTS_OFFSET UNITYSDK_OFFSET(0x2101ADF0)
#define SYSTEM_NUMERICS_NUMERICSHELPERS_GETDOUBLEFROMPARTS_OFFSET UNITYSDK_OFFSET(0x21022CA0)
#define SYSTEM_NUMERICS_NUMERICSHELPERS_DANGEROUSMAKETWOSCOMPLEMENT_OFFSET UNITYSDK_OFFSET(0x2101B840)
#define SYSTEM_NUMERICS_NUMERICSHELPERS_MAKEULONG_OFFSET UNITYSDK_OFFSET(0x210204A0)
#define SYSTEM_NUMERICS_NUMERICSHELPERS_ABS_OFFSET UNITYSDK_OFFSET(0x2101DB00)
#define SYSTEM_NUMERICS_NUMERICSHELPERS_COMBINEHASH_OFFSET UNITYSDK_OFFSET(0x2102B9A0)
#define SYSTEM_NUMERICS_NUMERICSHELPERS_COMBINEHASH_OFFSET_2 UNITYSDK_OFFSET(0x210202E0)
#define SYSTEM_NUMERICS_NUMERICSHELPERS_CBITHIGHZERO_OFFSET UNITYSDK_OFFSET(0x2101E040)
#define SYSTEM_NUMERICS_NUMERICSHELPERS_CBITHIGHZERO_OFFSET_2 UNITYSDK_OFFSET(0x2102B8B0)

namespace System::Numerics {
namespace offsets {
struct NumericsHelpers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3844u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetDoubleParts = 0x2101ADF0u;
    static constexpr ::std::uintptr_t kRva_GetDoubleFromParts = 0x21022CA0u;
    static constexpr ::std::uintptr_t kRva_DangerousMakeTwosComplement = 0x2101B840u;
    static constexpr ::std::uintptr_t kRva_MakeUlong = 0x210204A0u;
    static constexpr ::std::uintptr_t kRva_Abs = 0x2101DB00u;
    static constexpr ::std::uintptr_t kRva_CombineHash = 0x2102B9A0u;
    static constexpr ::std::uintptr_t kRva_CombineHash_2 = 0x210202E0u;
    static constexpr ::std::uintptr_t kRva_CbitHighZero = 0x2101E040u;
    static constexpr ::std::uintptr_t kRva_CbitHighZero_2 = 0x2102B8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NumericsHelpers_TypeDefinitionIndex = 3844u;
#pragma pack(push, 1)
class NumericsHelpers : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetDoubleParts = ::System::Void (*)(::System::Double, ::System::Int32*, ::System::Int32*, ::System::UInt64*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_GetDoubleParts { static constexpr ::std::uintptr_t rva = 0x2101ADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDoubleParts"; using Fn = Fn_GetDoubleParts; };
    static ::System::Void GetDoubleParts(::System::Double a1, ::System::Int32* a2, ::System::Int32* a3, ::System::UInt64* a4, ::System::Boolean* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_NUMERICSHELPERS_GETDOUBLEPARTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Double, ::System::Int32*, ::System::Int32*, ::System::UInt64*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_NUMERICSHELPERS_GETDOUBLEPARTS_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetDoubleFromParts = ::System::Double (*)(::System::Int32, ::System::Int32, ::System::UInt64, const ::MethodInfo*);
    struct Hook_GetDoubleFromParts { static constexpr ::std::uintptr_t rva = 0x21022CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDoubleFromParts"; using Fn = Fn_GetDoubleFromParts; };
    static ::System::Double GetDoubleFromParts(::System::Int32 a1, ::System::Int32 a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_NUMERICSHELPERS_GETDOUBLEFROMPARTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Int32, ::System::Int32, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_NUMERICSHELPERS_GETDOUBLEFROMPARTS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DangerousMakeTwosComplement = ::System::Void (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_DangerousMakeTwosComplement { static constexpr ::std::uintptr_t rva = 0x2101B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DangerousMakeTwosComplement"; using Fn = Fn_DangerousMakeTwosComplement; };
    static ::System::Void DangerousMakeTwosComplement(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_NUMERICSHELPERS_DANGEROUSMAKETWOSCOMPLEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_NUMERICSHELPERS_DANGEROUSMAKETWOSCOMPLEMENT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_MakeUlong = ::System::UInt64 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MakeUlong { static constexpr ::std::uintptr_t rva = 0x210204A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeUlong"; using Fn = Fn_MakeUlong; };
    static ::System::UInt64 MakeUlong(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_NUMERICSHELPERS_MAKEULONG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_NUMERICSHELPERS_MAKEULONG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Abs = ::System::UInt32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Abs { static constexpr ::std::uintptr_t rva = 0x2101DB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Abs"; using Fn = Fn_Abs; };
    static ::System::UInt32 Abs(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_NUMERICSHELPERS_ABS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_NUMERICSHELPERS_ABS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CombineHash = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CombineHash { static constexpr ::std::uintptr_t rva = 0x2102B9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineHash"; using Fn = Fn_CombineHash; };
    static ::System::UInt32 CombineHash(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_NUMERICSHELPERS_COMBINEHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_NUMERICSHELPERS_COMBINEHASH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CombineHash_2 = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CombineHash_2 { static constexpr ::std::uintptr_t rva = 0x210202E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineHash"; using Fn = Fn_CombineHash_2; };
    static ::System::Int32 CombineHash_2(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_NUMERICSHELPERS_COMBINEHASH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_NUMERICSHELPERS_COMBINEHASH_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CbitHighZero = ::System::Int32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CbitHighZero { static constexpr ::std::uintptr_t rva = 0x2101E040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CbitHighZero"; using Fn = Fn_CbitHighZero; };
    static ::System::Int32 CbitHighZero(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_NUMERICSHELPERS_CBITHIGHZERO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_NUMERICSHELPERS_CBITHIGHZERO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CbitHighZero_2 = ::System::Int32 (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_CbitHighZero_2 { static constexpr ::std::uintptr_t rva = 0x2102B8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CbitHighZero"; using Fn = Fn_CbitHighZero_2; };
    static ::System::Int32 CbitHighZero_2(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_NUMERICSHELPERS_CBITHIGHZERO_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_NUMERICSHELPERS_CBITHIGHZERO_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NumericsHelpers) == 0x10, "NumericsHelpers size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Numerics
