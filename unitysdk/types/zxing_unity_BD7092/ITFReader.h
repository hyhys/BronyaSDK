#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/zxing_unity_BD7092/OneDReader.h"

#define ZXING_ONED_ITFREADER_CCTOR_OFFSET UNITYSDK_OFFSET(0x218695B0)

namespace ZXing::OneD {
namespace offsets {
struct ITFReader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6997u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DEFAULT_ALLOWED_LENGTHS = 0x32430u;
    static constexpr ::std::uint32_t kStatic_END_PATTERN_REVERSED = 0x32438u;
    static constexpr ::std::uint32_t kStatic_PATTERNS = 0x32440u;
    static constexpr ::std::uint32_t kStatic_START_PATTERN = 0x32448u;
    static constexpr ::std::uint32_t kStatic_MAX_AVG_VARIANCE = 0x9CE0u;
    static constexpr ::std::uint32_t kStatic_MAX_INDIVIDUAL_VARIANCE = 0x9CE4u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x218695B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ITFReader_TypeDefinitionIndex = 6997u;
#pragma pack(push, 1)
class ITFReader : public ::ZXing::OneD::OneDReader {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_DEFAULT_ALLOWED_LENGTHS() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(ITFReader_TypeDefinitionIndex, 0x32430u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_END_PATTERN_REVERSED() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(ITFReader_TypeDefinitionIndex, 0x32438u));
    }
    [[nodiscard]] static ::Il2CppArray<::Il2CppArray<::System::Int32>*>** StaticGet_PATTERNS() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppArray<::System::Int32>*>**>(::Il2CppClass::GetStaticFieldFromIndex(ITFReader_TypeDefinitionIndex, 0x32440u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_START_PATTERN() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(ITFReader_TypeDefinitionIndex, 0x32448u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MAX_AVG_VARIANCE() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ITFReader_TypeDefinitionIndex, 0x9CE0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MAX_INDIVIDUAL_VARIANCE() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ITFReader_TypeDefinitionIndex, 0x9CE4u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x218695B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_ONED_ITFREADER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_ONED_ITFREADER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ITFReader) == 0x10, "ITFReader size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::OneD
