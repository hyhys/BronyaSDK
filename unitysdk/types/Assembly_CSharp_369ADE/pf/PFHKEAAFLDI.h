#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PFHKEAAFLDI_HIKHHJLCDAD_OFFSET UNITYSDK_OFFSET(0xD343790)

namespace offsets {
struct PFHKEAAFLDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81331u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HIKHHJLCDAD = 0xD343790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFHKEAAFLDI_TypeDefinitionIndex = 81331u;
#pragma pack(push, 1)
class PFHKEAAFLDI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HIKHHJLCDAD = ::System::Boolean (*)(::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_HIKHHJLCDAD { static constexpr ::std::uintptr_t rva = 0xD343790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIKHHJLCDAD"; using Fn = Fn_HIKHHJLCDAD; };
    static ::System::Boolean HIKHHJLCDAD(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFHKEAAFLDI_HIKHHJLCDAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFHKEAAFLDI_HIKHHJLCDAD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFHKEAAFLDI) == 0x10, "PFHKEAAFLDI size mismatch");
UNITYSDK_DIAG_POP
