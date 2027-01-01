#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/zxing_unity_BD7092/UPCEANReader.h"

#define ZXING_ONED_EAN13READER_CCTOR_OFFSET UNITYSDK_OFFSET(0x21866EB0)

namespace ZXing::OneD {
namespace offsets {
struct EAN13Reader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7032u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FIRST_DIGIT_ENCODINGS = 0x323B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21866EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAN13Reader_TypeDefinitionIndex = 7032u;
#pragma pack(push, 1)
class EAN13Reader : public ::ZXing::OneD::UPCEANReader {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_FIRST_DIGIT_ENCODINGS() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(EAN13Reader_TypeDefinitionIndex, 0x323B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21866EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_ONED_EAN13READER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_ONED_EAN13READER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAN13Reader) == 0x10, "EAN13Reader size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::OneD
