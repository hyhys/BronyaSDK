#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZXING_DATAMATRIX_ENCODER_ERRORCORRECTION_CCTOR_OFFSET UNITYSDK_OFFSET(0x218593F0)
#define ZXING_DATAMATRIX_ENCODER_ERRORCORRECTION_ENCODEECC200_OFFSET UNITYSDK_OFFSET(0x21851490)
#define ZXING_DATAMATRIX_ENCODER_ERRORCORRECTION_CREATEECCBLOCK_OFFSET UNITYSDK_OFFSET(0x21859FA0)
#define ZXING_DATAMATRIX_ENCODER_ERRORCORRECTION_CREATEECCBLOCK_OFFSET_2 UNITYSDK_OFFSET(0x2185A010)

namespace ZXing::Datamatrix::Encoder {
namespace offsets {
struct ErrorCorrection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7075u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FACTORS = 0x31CF0u;
    static constexpr ::std::uint32_t kStatic_LOG_ = 0x31CF8u;
    static constexpr ::std::uint32_t kStatic_FACTOR_SETS = 0x31D00u;
    static constexpr ::std::uint32_t kStatic_ALOG = 0x31D08u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x218593F0u;
    static constexpr ::std::uintptr_t kRva_encodeECC200 = 0x21851490u;
    static constexpr ::std::uintptr_t kRva_createECCBlock = 0x21859FA0u;
    static constexpr ::std::uintptr_t kRva_createECCBlock_2 = 0x2185A010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ErrorCorrection_TypeDefinitionIndex = 7075u;
#pragma pack(push, 1)
class ErrorCorrection : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::Il2CppArray<::System::Int32>*>** StaticGet_FACTORS() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppArray<::System::Int32>*>**>(::Il2CppClass::GetStaticFieldFromIndex(ErrorCorrection_TypeDefinitionIndex, 0x31CF0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_LOG_() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(ErrorCorrection_TypeDefinitionIndex, 0x31CF8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_FACTOR_SETS() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(ErrorCorrection_TypeDefinitionIndex, 0x31D00u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_ALOG() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(ErrorCorrection_TypeDefinitionIndex, 0x31D08u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x218593F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_ERRORCORRECTION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_ERRORCORRECTION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_encodeECC200 = ::System::String* (*)(::System::String*, ::ZXing::Datamatrix::Encoder::SymbolInfo*, const ::MethodInfo*);
    struct Hook_encodeECC200 { static constexpr ::std::uintptr_t rva = 0x21851490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "encodeECC200"; using Fn = Fn_encodeECC200; };
    static ::System::String* encodeECC200(::System::String* a1, ::ZXing::Datamatrix::Encoder::SymbolInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_ERRORCORRECTION_ENCODEECC200_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::ZXing::Datamatrix::Encoder::SymbolInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_ERRORCORRECTION_ENCODEECC200_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_createECCBlock = ::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_createECCBlock { static constexpr ::std::uintptr_t rva = 0x21859FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "createECCBlock"; using Fn = Fn_createECCBlock; };
    static ::System::String* createECCBlock(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_ERRORCORRECTION_CREATEECCBLOCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_ERRORCORRECTION_CREATEECCBLOCK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_createECCBlock_2 = ::System::String* (*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_createECCBlock_2 { static constexpr ::std::uintptr_t rva = 0x2185A010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "createECCBlock"; using Fn = Fn_createECCBlock_2; };
    static ::System::String* createECCBlock_2(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_ERRORCORRECTION_CREATEECCBLOCK_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_ERRORCORRECTION_CREATEECCBLOCK_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ErrorCorrection) == 0x10, "ErrorCorrection size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::Datamatrix::Encoder
