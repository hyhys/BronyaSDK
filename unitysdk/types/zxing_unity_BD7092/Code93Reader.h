#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/zxing_unity_BD7092/OneDReader.h"

#define ZXING_ONED_CODE93READER_CCTOR_OFFSET UNITYSDK_OFFSET(0x21865BB0)

namespace ZXing::OneD {
namespace offsets {
struct Code93Reader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7000u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ALPHABET = 0x32380u;
    static constexpr ::std::uint32_t kStatic_CHARACTER_ENCODINGS = 0x32388u;
    static constexpr ::std::uint32_t kStatic_ASTERISK_ENCODING = 0x9CB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21865BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Code93Reader_TypeDefinitionIndex = 7000u;
#pragma pack(push, 1)
class Code93Reader : public ::ZXing::OneD::OneDReader {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_ALPHABET() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(Code93Reader_TypeDefinitionIndex, 0x32380u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_CHARACTER_ENCODINGS() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(Code93Reader_TypeDefinitionIndex, 0x32388u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ASTERISK_ENCODING() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Code93Reader_TypeDefinitionIndex, 0x9CB0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21865BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_ONED_CODE93READER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_ONED_CODE93READER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Code93Reader) == 0x10, "Code93Reader size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::OneD
