#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZXING_PDF417_INTERNAL_PDF417ERRORCORRECTION_CCTOR_OFFSET UNITYSDK_OFFSET(0x21872490)
#define ZXING_PDF417_INTERNAL_PDF417ERRORCORRECTION_GETERRORCORRECTIONCODEWORDCOUNT_OFFSET UNITYSDK_OFFSET(0x21870E50)
#define ZXING_PDF417_INTERNAL_PDF417ERRORCORRECTION_GENERATEERRORCORRECTION_OFFSET UNITYSDK_OFFSET(0x21871A80)

namespace ZXing::PDF417::Internal {
namespace offsets {
struct PDF417ErrorCorrection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7054u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EC_COEFFICIENTS = 0x327E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21872490u;
    static constexpr ::std::uintptr_t kRva_getErrorCorrectionCodewordCount = 0x21870E50u;
    static constexpr ::std::uintptr_t kRva_generateErrorCorrection = 0x21871A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDF417ErrorCorrection_TypeDefinitionIndex = 7054u;
#pragma pack(push, 1)
class PDF417ErrorCorrection : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::Il2CppArray<::System::Int32>*>** StaticGet_EC_COEFFICIENTS() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppArray<::System::Int32>*>**>(::Il2CppClass::GetStaticFieldFromIndex(PDF417ErrorCorrection_TypeDefinitionIndex, 0x327E0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21872490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_PDF417ERRORCORRECTION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_PDF417ERRORCORRECTION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_getErrorCorrectionCodewordCount = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_getErrorCorrectionCodewordCount { static constexpr ::std::uintptr_t rva = 0x21870E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getErrorCorrectionCodewordCount"; using Fn = Fn_getErrorCorrectionCodewordCount; };
    static ::System::Int32 getErrorCorrectionCodewordCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_PDF417ERRORCORRECTION_GETERRORCORRECTIONCODEWORDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_PDF417ERRORCORRECTION_GETERRORCORRECTIONCODEWORDCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_generateErrorCorrection = ::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_generateErrorCorrection { static constexpr ::std::uintptr_t rva = 0x21871A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "generateErrorCorrection"; using Fn = Fn_generateErrorCorrection; };
    static ::System::String* generateErrorCorrection(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_PDF417ERRORCORRECTION_GENERATEERRORCORRECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_PDF417ERRORCORRECTION_GENERATEERRORCORRECTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDF417ErrorCorrection) == 0x10, "PDF417ErrorCorrection size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::PDF417::Internal
