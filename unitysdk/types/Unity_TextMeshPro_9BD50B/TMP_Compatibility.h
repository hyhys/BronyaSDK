#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_TMP_COMPATIBILITY_CONVERTTEXTALIGNMENTENUMVALUES_OFFSET UNITYSDK_OFFSET(0x21492A30)

namespace TMPro {
namespace offsets {
struct TMP_Compatibility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46451u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ConvertTextAlignmentEnumValues = 0x21492A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_Compatibility_TypeDefinitionIndex = 46451u;
#pragma pack(push, 1)
class TMP_Compatibility : public ::Il2CppObject {
public:
    using AnchorPositions = ::TMPro::TMP_Compatibility__AnchorPositions;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ConvertTextAlignmentEnumValues = ::TMPro::TextAlignmentOptions (*)(::TMPro::TextAlignmentOptions, const ::MethodInfo*);
    struct Hook_ConvertTextAlignmentEnumValues { static constexpr ::std::uintptr_t rva = 0x21492A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertTextAlignmentEnumValues"; using Fn = Fn_ConvertTextAlignmentEnumValues; };
    static ::TMPro::TextAlignmentOptions ConvertTextAlignmentEnumValues(::TMPro::TextAlignmentOptions a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_COMPATIBILITY_CONVERTTEXTALIGNMENTENUMVALUES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TextAlignmentOptions (*)(::TMPro::TextAlignmentOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_COMPATIBILITY_CONVERTTEXTALIGNMENTENUMVALUES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_Compatibility) == 0x10, "TMP_Compatibility size mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
