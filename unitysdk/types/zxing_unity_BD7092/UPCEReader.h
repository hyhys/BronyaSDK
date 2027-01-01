#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/zxing_unity_BD7092/UPCEANReader.h"

#define ZXING_ONED_UPCEREADER_CCTOR_OFFSET UNITYSDK_OFFSET(0x2186EEF0)
#define ZXING_ONED_UPCEREADER_CONVERTUPCETOUPCA_OFFSET UNITYSDK_OFFSET(0x2186E980)

namespace ZXing::OneD {
namespace offsets {
struct UPCEReader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7048u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_NUMSYS_AND_CHECK_DIGIT_PATTERNS = 0x32650u;
    static constexpr ::std::uint32_t kStatic_MIDDLE_END_PATTERN = 0x32658u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2186EEF0u;
    static constexpr ::std::uintptr_t kRva_convertUPCEtoUPCA = 0x2186E980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UPCEReader_TypeDefinitionIndex = 7048u;
#pragma pack(push, 1)
class UPCEReader : public ::ZXing::OneD::UPCEANReader {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::Il2CppArray<::System::Int32>*>** StaticGet_NUMSYS_AND_CHECK_DIGIT_PATTERNS() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppArray<::System::Int32>*>**>(::Il2CppClass::GetStaticFieldFromIndex(UPCEReader_TypeDefinitionIndex, 0x32650u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_MIDDLE_END_PATTERN() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(UPCEReader_TypeDefinitionIndex, 0x32658u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2186EEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_ONED_UPCEREADER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_ONED_UPCEREADER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_convertUPCEtoUPCA = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_convertUPCEtoUPCA { static constexpr ::std::uintptr_t rva = 0x2186E980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "convertUPCEtoUPCA"; using Fn = Fn_convertUPCEtoUPCA; };
    static ::System::String* convertUPCEtoUPCA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_ONED_UPCEREADER_CONVERTUPCETOUPCA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_ONED_UPCEREADER_CONVERTUPCETOUPCA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UPCEReader) == 0x10, "UPCEReader size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::OneD
