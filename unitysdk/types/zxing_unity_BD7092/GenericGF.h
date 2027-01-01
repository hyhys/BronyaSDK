#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZXING_COMMON_REEDSOLOMON_GENERICGF_CTOR_OFFSET UNITYSDK_OFFSET(0x2184D130)
#define ZXING_COMMON_REEDSOLOMON_GENERICGF_CCTOR_OFFSET UNITYSDK_OFFSET(0x2184D910)
#define ZXING_COMMON_REEDSOLOMON_GENERICGF_GET_ZERO_OFFSET UNITYSDK_OFFSET(0x2184D3F0)
#define ZXING_COMMON_REEDSOLOMON_GENERICGF_BUILDMONOMIAL_OFFSET UNITYSDK_OFFSET(0x2184D400)
#define ZXING_COMMON_REEDSOLOMON_GENERICGF_ADDORSUBTRACT_OFFSET UNITYSDK_OFFSET(0x2184D4C0)
#define ZXING_COMMON_REEDSOLOMON_GENERICGF_EXP_OFFSET UNITYSDK_OFFSET(0x2184D4D0)
#define ZXING_COMMON_REEDSOLOMON_GENERICGF_LOG_OFFSET UNITYSDK_OFFSET(0x2184D500)
#define ZXING_COMMON_REEDSOLOMON_GENERICGF_INVERSE_OFFSET UNITYSDK_OFFSET(0x2184D580)
#define ZXING_COMMON_REEDSOLOMON_GENERICGF_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x2184D620)
#define ZXING_COMMON_REEDSOLOMON_GENERICGF_GET_GENERATORBASE_OFFSET UNITYSDK_OFFSET(0x2184D690)
#define ZXING_COMMON_REEDSOLOMON_GENERICGF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2184D6A0)

namespace ZXing::Common::ReedSolomon {
namespace offsets {
struct GenericGF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7071u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_one = 0x10u;
    static constexpr ::std::size_t kField_zero = 0x18u;
    static constexpr ::std::size_t kField_expTable = 0x20u;
    static constexpr ::std::size_t kField_logTable = 0x28u;
    static constexpr ::std::size_t kField_generatorBase = 0x30u;
    static constexpr ::std::size_t kField_primitive = 0x34u;
    static constexpr ::std::size_t kField_size = 0x38u;
    static constexpr ::std::uint32_t kStatic_AZTEC_DATA_10 = 0x310E0u;
    static constexpr ::std::uint32_t kStatic_AZTEC_DATA_8 = 0x310E8u;
    static constexpr ::std::uint32_t kStatic_AZTEC_DATA_6 = 0x310F0u;
    static constexpr ::std::uint32_t kStatic_DATA_MATRIX_FIELD_256 = 0x310F8u;
    static constexpr ::std::uint32_t kStatic_AZTEC_PARAM = 0x31100u;
    static constexpr ::std::uint32_t kStatic_QR_CODE_FIELD_256 = 0x31108u;
    static constexpr ::std::uint32_t kStatic_MAXICODE_FIELD_64 = 0x31110u;
    static constexpr ::std::uint32_t kStatic_AZTEC_DATA_12 = 0x31118u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2184D130u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2184D910u;
    static constexpr ::std::uintptr_t kRva_get_Zero = 0x2184D3F0u;
    static constexpr ::std::uintptr_t kRva_buildMonomial = 0x2184D400u;
    static constexpr ::std::uintptr_t kRva_addOrSubtract = 0x2184D4C0u;
    static constexpr ::std::uintptr_t kRva_exp_ = 0x2184D4D0u;
    static constexpr ::std::uintptr_t kRva_log_ = 0x2184D500u;
    static constexpr ::std::uintptr_t kRva_inverse = 0x2184D580u;
    static constexpr ::std::uintptr_t kRva_multiply = 0x2184D620u;
    static constexpr ::std::uintptr_t kRva_get_GeneratorBase = 0x2184D690u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2184D6A0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GenericGF_TypeDefinitionIndex = 7071u;
#pragma pack(push, 1)
class GenericGF : public ::Il2CppObject {
public:
    ::ZXing::Common::ReedSolomon::GenericGFPoly* one; // 0x10
    ::ZXing::Common::ReedSolomon::GenericGFPoly* zero; // 0x18
    ::Il2CppArray<::System::Int32>* expTable; // 0x20
    ::Il2CppArray<::System::Int32>* logTable; // 0x28
    ::System::Int32 generatorBase; // 0x30
    ::System::Int32 primitive; // 0x34
    ::System::Int32 size; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::ZXing::Common::ReedSolomon::GenericGF** StaticGet_AZTEC_DATA_10() noexcept {
        return reinterpret_cast<::ZXing::Common::ReedSolomon::GenericGF**>(::Il2CppClass::GetStaticFieldFromIndex(GenericGF_TypeDefinitionIndex, 0x310E0u));
    }
    [[nodiscard]] static ::ZXing::Common::ReedSolomon::GenericGF** StaticGet_AZTEC_DATA_8() noexcept {
        return reinterpret_cast<::ZXing::Common::ReedSolomon::GenericGF**>(::Il2CppClass::GetStaticFieldFromIndex(GenericGF_TypeDefinitionIndex, 0x310E8u));
    }
    [[nodiscard]] static ::ZXing::Common::ReedSolomon::GenericGF** StaticGet_AZTEC_DATA_6() noexcept {
        return reinterpret_cast<::ZXing::Common::ReedSolomon::GenericGF**>(::Il2CppClass::GetStaticFieldFromIndex(GenericGF_TypeDefinitionIndex, 0x310F0u));
    }
    [[nodiscard]] static ::ZXing::Common::ReedSolomon::GenericGF** StaticGet_DATA_MATRIX_FIELD_256() noexcept {
        return reinterpret_cast<::ZXing::Common::ReedSolomon::GenericGF**>(::Il2CppClass::GetStaticFieldFromIndex(GenericGF_TypeDefinitionIndex, 0x310F8u));
    }
    [[nodiscard]] static ::ZXing::Common::ReedSolomon::GenericGF** StaticGet_AZTEC_PARAM() noexcept {
        return reinterpret_cast<::ZXing::Common::ReedSolomon::GenericGF**>(::Il2CppClass::GetStaticFieldFromIndex(GenericGF_TypeDefinitionIndex, 0x31100u));
    }
    [[nodiscard]] static ::ZXing::Common::ReedSolomon::GenericGF** StaticGet_QR_CODE_FIELD_256() noexcept {
        return reinterpret_cast<::ZXing::Common::ReedSolomon::GenericGF**>(::Il2CppClass::GetStaticFieldFromIndex(GenericGF_TypeDefinitionIndex, 0x31108u));
    }
    [[nodiscard]] static ::ZXing::Common::ReedSolomon::GenericGF** StaticGet_MAXICODE_FIELD_64() noexcept {
        return reinterpret_cast<::ZXing::Common::ReedSolomon::GenericGF**>(::Il2CppClass::GetStaticFieldFromIndex(GenericGF_TypeDefinitionIndex, 0x31110u));
    }
    [[nodiscard]] static ::ZXing::Common::ReedSolomon::GenericGF** StaticGet_AZTEC_DATA_12() noexcept {
        return reinterpret_cast<::ZXing::Common::ReedSolomon::GenericGF**>(::Il2CppClass::GetStaticFieldFromIndex(GenericGF_TypeDefinitionIndex, 0x31118u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2184D130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_REEDSOLOMON_GENERICGF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_REEDSOLOMON_GENERICGF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2184D910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_REEDSOLOMON_GENERICGF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_REEDSOLOMON_GENERICGF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Zero = ::ZXing::Common::ReedSolomon::GenericGFPoly* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Zero { static constexpr ::std::uintptr_t rva = 0x2184D3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Zero"; using Fn = Fn_get_Zero; };
    ::ZXing::Common::ReedSolomon::GenericGFPoly* get_Zero(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_REEDSOLOMON_GENERICGF_GET_ZERO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::Common::ReedSolomon::GenericGFPoly* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_REEDSOLOMON_GENERICGF_GET_ZERO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_buildMonomial = ::ZXing::Common::ReedSolomon::GenericGFPoly* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_buildMonomial { static constexpr ::std::uintptr_t rva = 0x2184D400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "buildMonomial"; using Fn = Fn_buildMonomial; };
    ::ZXing::Common::ReedSolomon::GenericGFPoly* buildMonomial(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_REEDSOLOMON_GENERICGF_BUILDMONOMIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::Common::ReedSolomon::GenericGFPoly* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_REEDSOLOMON_GENERICGF_BUILDMONOMIAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_addOrSubtract = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_addOrSubtract { static constexpr ::std::uintptr_t rva = 0x2184D4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "addOrSubtract"; using Fn = Fn_addOrSubtract; };
    static ::System::Int32 addOrSubtract(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_REEDSOLOMON_GENERICGF_ADDORSUBTRACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_REEDSOLOMON_GENERICGF_ADDORSUBTRACT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_exp_ = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_exp_ { static constexpr ::std::uintptr_t rva = 0x2184D4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "exp"; using Fn = Fn_exp_; };
    ::System::Int32 exp_(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_REEDSOLOMON_GENERICGF_EXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_REEDSOLOMON_GENERICGF_EXP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_log_ = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_log_ { static constexpr ::std::uintptr_t rva = 0x2184D500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "log"; using Fn = Fn_log_; };
    ::System::Int32 log_(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_REEDSOLOMON_GENERICGF_LOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_REEDSOLOMON_GENERICGF_LOG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_inverse = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_inverse { static constexpr ::std::uintptr_t rva = 0x2184D580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "inverse"; using Fn = Fn_inverse; };
    ::System::Int32 inverse(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_REEDSOLOMON_GENERICGF_INVERSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_REEDSOLOMON_GENERICGF_INVERSE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_multiply = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_multiply { static constexpr ::std::uintptr_t rva = 0x2184D620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "multiply"; using Fn = Fn_multiply; };
    ::System::Int32 multiply(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_REEDSOLOMON_GENERICGF_MULTIPLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_REEDSOLOMON_GENERICGF_MULTIPLY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_GeneratorBase = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GeneratorBase { static constexpr ::std::uintptr_t rva = 0x2184D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GeneratorBase"; using Fn = Fn_get_GeneratorBase; };
    ::System::Int32 get_GeneratorBase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_REEDSOLOMON_GENERICGF_GET_GENERATORBASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_REEDSOLOMON_GENERICGF_GET_GENERATORBASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2184D6A0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_REEDSOLOMON_GENERICGF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_REEDSOLOMON_GENERICGF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GenericGF) == 0x40, "GenericGF size mismatch");
static_assert(offsetof(GenericGF, one) == 0x10, "GenericGF.one offset mismatch");
static_assert(offsetof(GenericGF, zero) == 0x18, "GenericGF.zero offset mismatch");
static_assert(offsetof(GenericGF, expTable) == 0x20, "GenericGF.expTable offset mismatch");
static_assert(offsetof(GenericGF, logTable) == 0x28, "GenericGF.logTable offset mismatch");
static_assert(offsetof(GenericGF, generatorBase) == 0x30, "GenericGF.generatorBase offset mismatch");
static_assert(offsetof(GenericGF, primitive) == 0x34, "GenericGF.primitive offset mismatch");
static_assert(offsetof(GenericGF, size) == 0x38, "GenericGF.size offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::Common::ReedSolomon
