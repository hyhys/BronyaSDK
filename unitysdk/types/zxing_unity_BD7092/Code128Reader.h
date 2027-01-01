#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/zxing_unity_BD7092/OneDReader.h"

#define ZXING_ONED_CODE128READER_CCTOR_OFFSET UNITYSDK_OFFSET(0x2185F0D0)

namespace ZXing::OneD {
namespace offsets {
struct Code128Reader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7067u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_CODE_PATTERNS = 0x32280u;
    static constexpr ::std::uint32_t kStatic_MAX_INDIVIDUAL_VARIANCE = 0x9C90u;
    static constexpr ::std::uint32_t kStatic_MAX_AVG_VARIANCE = 0x9C94u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2185F0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Code128Reader_TypeDefinitionIndex = 7067u;
#pragma pack(push, 1)
class Code128Reader : public ::ZXing::OneD::OneDReader {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::Il2CppArray<::System::Int32>*>** StaticGet_CODE_PATTERNS() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppArray<::System::Int32>*>**>(::Il2CppClass::GetStaticFieldFromIndex(Code128Reader_TypeDefinitionIndex, 0x32280u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MAX_INDIVIDUAL_VARIANCE() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Code128Reader_TypeDefinitionIndex, 0x9C90u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MAX_AVG_VARIANCE() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Code128Reader_TypeDefinitionIndex, 0x9C94u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2185F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_ONED_CODE128READER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_ONED_CODE128READER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Code128Reader) == 0x10, "Code128Reader size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::OneD
