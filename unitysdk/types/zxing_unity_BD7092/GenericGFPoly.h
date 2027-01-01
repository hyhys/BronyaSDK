#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZXING_COMMON_REEDSOLOMON_GENERICGFPOLY_CTOR_OFFSET UNITYSDK_OFFSET(0x2184D2E0)
#define ZXING_COMMON_REEDSOLOMON_GENERICGFPOLY_GET_COEFFICIENTS_OFFSET UNITYSDK_OFFSET(0x2184DAA0)
#define ZXING_COMMON_REEDSOLOMON_GENERICGFPOLY_GET_DEGREE_OFFSET UNITYSDK_OFFSET(0x2184DAB0)
#define ZXING_COMMON_REEDSOLOMON_GENERICGFPOLY_GET_ISZERO_OFFSET UNITYSDK_OFFSET(0x2184DAD0)
#define ZXING_COMMON_REEDSOLOMON_GENERICGFPOLY_GETCOEFFICIENT_OFFSET UNITYSDK_OFFSET(0x2184DB00)
#define ZXING_COMMON_REEDSOLOMON_GENERICGFPOLY_ADDORSUBTRACT_OFFSET UNITYSDK_OFFSET(0x2184DB30)
#define ZXING_COMMON_REEDSOLOMON_GENERICGFPOLY_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x2184DDA0)
#define ZXING_COMMON_REEDSOLOMON_GENERICGFPOLY_MULTIPLYBYMONOMIAL_OFFSET UNITYSDK_OFFSET(0x2184E150)
#define ZXING_COMMON_REEDSOLOMON_GENERICGFPOLY_DIVIDE_OFFSET UNITYSDK_OFFSET(0x2184E370)
#define ZXING_COMMON_REEDSOLOMON_GENERICGFPOLY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2184E720)

namespace ZXing::Common::ReedSolomon {
namespace offsets {
struct GenericGFPoly_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7007u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_field = 0x10u;
    static constexpr ::std::size_t kField_coefficients = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2184D2E0u;
    static constexpr ::std::uintptr_t kRva_get_Coefficients = 0x2184DAA0u;
    static constexpr ::std::uintptr_t kRva_get_Degree = 0x2184DAB0u;
    static constexpr ::std::uintptr_t kRva_get_isZero = 0x2184DAD0u;
    static constexpr ::std::uintptr_t kRva_getCoefficient = 0x2184DB00u;
    static constexpr ::std::uintptr_t kRva_addOrSubtract = 0x2184DB30u;
    static constexpr ::std::uintptr_t kRva_multiply = 0x2184DDA0u;
    static constexpr ::std::uintptr_t kRva_multiplyByMonomial = 0x2184E150u;
    static constexpr ::std::uintptr_t kRva_divide = 0x2184E370u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2184E720u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GenericGFPoly_TypeDefinitionIndex = 7007u;
#pragma pack(push, 1)
class GenericGFPoly : public ::Il2CppObject {
public:
    ::ZXing::Common::ReedSolomon::GenericGF* field; // 0x10
    ::Il2CppArray<::System::Int32>* coefficients; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ZXing::Common::ReedSolomon::GenericGF*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2184D2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ZXing::Common::ReedSolomon::GenericGF* a1, ::Il2CppArray<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_REEDSOLOMON_GENERICGFPOLY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZXing::Common::ReedSolomon::GenericGF*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_REEDSOLOMON_GENERICGFPOLY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Coefficients = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Coefficients { static constexpr ::std::uintptr_t rva = 0x2184DAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Coefficients"; using Fn = Fn_get_Coefficients; };
    ::Il2CppArray<::System::Int32>* get_Coefficients(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_REEDSOLOMON_GENERICGFPOLY_GET_COEFFICIENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_REEDSOLOMON_GENERICGFPOLY_GET_COEFFICIENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Degree = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Degree { static constexpr ::std::uintptr_t rva = 0x2184DAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Degree"; using Fn = Fn_get_Degree; };
    ::System::Int32 get_Degree(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_REEDSOLOMON_GENERICGFPOLY_GET_DEGREE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_REEDSOLOMON_GENERICGFPOLY_GET_DEGREE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isZero = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isZero { static constexpr ::std::uintptr_t rva = 0x2184DAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isZero"; using Fn = Fn_get_isZero; };
    ::System::Boolean get_isZero(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_REEDSOLOMON_GENERICGFPOLY_GET_ISZERO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_REEDSOLOMON_GENERICGFPOLY_GET_ISZERO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_getCoefficient = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_getCoefficient { static constexpr ::std::uintptr_t rva = 0x2184DB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCoefficient"; using Fn = Fn_getCoefficient; };
    ::System::Int32 getCoefficient(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_REEDSOLOMON_GENERICGFPOLY_GETCOEFFICIENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_REEDSOLOMON_GENERICGFPOLY_GETCOEFFICIENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_addOrSubtract = ::ZXing::Common::ReedSolomon::GenericGFPoly* (*)(void*, ::ZXing::Common::ReedSolomon::GenericGFPoly*, const ::MethodInfo*);
    struct Hook_addOrSubtract { static constexpr ::std::uintptr_t rva = 0x2184DB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "addOrSubtract"; using Fn = Fn_addOrSubtract; };
    ::ZXing::Common::ReedSolomon::GenericGFPoly* addOrSubtract(::ZXing::Common::ReedSolomon::GenericGFPoly* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_REEDSOLOMON_GENERICGFPOLY_ADDORSUBTRACT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::Common::ReedSolomon::GenericGFPoly* (*)(void*, ::ZXing::Common::ReedSolomon::GenericGFPoly*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_REEDSOLOMON_GENERICGFPOLY_ADDORSUBTRACT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_multiply = ::ZXing::Common::ReedSolomon::GenericGFPoly* (*)(void*, ::ZXing::Common::ReedSolomon::GenericGFPoly*, const ::MethodInfo*);
    struct Hook_multiply { static constexpr ::std::uintptr_t rva = 0x2184DDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "multiply"; using Fn = Fn_multiply; };
    ::ZXing::Common::ReedSolomon::GenericGFPoly* multiply(::ZXing::Common::ReedSolomon::GenericGFPoly* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_REEDSOLOMON_GENERICGFPOLY_MULTIPLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::Common::ReedSolomon::GenericGFPoly* (*)(void*, ::ZXing::Common::ReedSolomon::GenericGFPoly*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_REEDSOLOMON_GENERICGFPOLY_MULTIPLY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_multiplyByMonomial = ::ZXing::Common::ReedSolomon::GenericGFPoly* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_multiplyByMonomial { static constexpr ::std::uintptr_t rva = 0x2184E150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "multiplyByMonomial"; using Fn = Fn_multiplyByMonomial; };
    ::ZXing::Common::ReedSolomon::GenericGFPoly* multiplyByMonomial(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_REEDSOLOMON_GENERICGFPOLY_MULTIPLYBYMONOMIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::Common::ReedSolomon::GenericGFPoly* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_REEDSOLOMON_GENERICGFPOLY_MULTIPLYBYMONOMIAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_divide = ::Il2CppArray<::ZXing::Common::ReedSolomon::GenericGFPoly*>* (*)(void*, ::ZXing::Common::ReedSolomon::GenericGFPoly*, const ::MethodInfo*);
    struct Hook_divide { static constexpr ::std::uintptr_t rva = 0x2184E370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "divide"; using Fn = Fn_divide; };
    ::Il2CppArray<::ZXing::Common::ReedSolomon::GenericGFPoly*>* divide(::ZXing::Common::ReedSolomon::GenericGFPoly* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_REEDSOLOMON_GENERICGFPOLY_DIVIDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::ZXing::Common::ReedSolomon::GenericGFPoly*>* (*)(void*, ::ZXing::Common::ReedSolomon::GenericGFPoly*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_REEDSOLOMON_GENERICGFPOLY_DIVIDE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2184E720u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_REEDSOLOMON_GENERICGFPOLY_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_REEDSOLOMON_GENERICGFPOLY_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GenericGFPoly) == 0x20, "GenericGFPoly size mismatch");
static_assert(offsetof(GenericGFPoly, field) == 0x10, "GenericGFPoly.field offset mismatch");
static_assert(offsetof(GenericGFPoly, coefficients) == 0x18, "GenericGFPoly.coefficients offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::Common::ReedSolomon
