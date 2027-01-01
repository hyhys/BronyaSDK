#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/zxing_unity_BD7092/OneDReader.h"

#define ZXING_ONED_CODE39READER_CCTOR_OFFSET UNITYSDK_OFFSET(0x21864C30)

namespace ZXing::OneD {
namespace offsets {
struct Code39Reader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7066u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ALPHABET_STRING = 0x322B0u;
    static constexpr ::std::uint32_t kStatic_CHARACTER_ENCODINGS = 0x322B8u;
    static constexpr ::std::uint32_t kStatic_CHECK_DIGIT_STRING = 0x322C0u;
    static constexpr ::std::uint32_t kStatic_ASTERISK_ENCODING = 0x9CA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21864C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Code39Reader_TypeDefinitionIndex = 7066u;
#pragma pack(push, 1)
class Code39Reader : public ::ZXing::OneD::OneDReader {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_ALPHABET_STRING() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(Code39Reader_TypeDefinitionIndex, 0x322B0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_CHARACTER_ENCODINGS() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(Code39Reader_TypeDefinitionIndex, 0x322B8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_CHECK_DIGIT_STRING() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(Code39Reader_TypeDefinitionIndex, 0x322C0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ASTERISK_ENCODING() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Code39Reader_TypeDefinitionIndex, 0x9CA0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21864C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_ONED_CODE39READER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_ONED_CODE39READER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Code39Reader) == 0x10, "Code39Reader size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::OneD
