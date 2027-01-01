#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZXING_ONED_ONEDREADER_CCTOR_OFFSET UNITYSDK_OFFSET(0x2186BCF0)

namespace ZXing::OneD {
namespace offsets {
struct OneDReader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6986u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_PATTERN_MATCH_RESULT_SCALE_FACTOR = 0x9C60u;
    static constexpr ::std::uint32_t kStatic_INTEGER_MATH_SHIFT = 0x9C64u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2186BCF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OneDReader_TypeDefinitionIndex = 6986u;
#pragma pack(push, 1)
class OneDReader : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_PATTERN_MATCH_RESULT_SCALE_FACTOR() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OneDReader_TypeDefinitionIndex, 0x9C60u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_INTEGER_MATH_SHIFT() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OneDReader_TypeDefinitionIndex, 0x9C64u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2186BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_ONED_ONEDREADER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_ONED_ONEDREADER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OneDReader) == 0x10, "OneDReader size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::OneD
