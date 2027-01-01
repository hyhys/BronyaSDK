#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/zxing_unity_BD7092/OneDReader.h"

#define ZXING_ONED_MSIREADER_CCTOR_OFFSET UNITYSDK_OFFSET(0x2186AC00)

namespace ZXing::OneD {
namespace offsets {
struct MSIReader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7037u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_CHARACTER_ENCODINGS = 0x32490u;
    static constexpr ::std::uint32_t kStatic_ALPHABET = 0x32498u;
    static constexpr ::std::uint32_t kStatic_ALPHABET_STRING = 0x324A0u;
    static constexpr ::std::uint32_t kStatic_doubleAndCrossSum = 0x324A8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2186AC00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MSIReader_TypeDefinitionIndex = 7037u;
#pragma pack(push, 1)
class MSIReader : public ::ZXing::OneD::OneDReader {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_CHARACTER_ENCODINGS() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(MSIReader_TypeDefinitionIndex, 0x32490u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_ALPHABET() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(MSIReader_TypeDefinitionIndex, 0x32498u));
    }
    [[nodiscard]] static ::System::String** StaticGet_ALPHABET_STRING() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MSIReader_TypeDefinitionIndex, 0x324A0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_doubleAndCrossSum() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(MSIReader_TypeDefinitionIndex, 0x324A8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2186AC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_ONED_MSIREADER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_ONED_MSIREADER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MSIReader) == 0x10, "MSIReader size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::OneD
