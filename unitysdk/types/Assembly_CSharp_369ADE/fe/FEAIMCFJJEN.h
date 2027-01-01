#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FEAIMCFJJEN_MMKEDDICDHK_OFFSET UNITYSDK_OFFSET(0x171249B0)

namespace offsets {
struct FEAIMCFJJEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78047u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MMKEDDICDHK = 0x171249B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEAIMCFJJEN_TypeDefinitionIndex = 78047u;
#pragma pack(push, 1)
class FEAIMCFJJEN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MMKEDDICDHK = ::System::Boolean (*)(::HKFAAEBFADK*, const ::MethodInfo*);
    struct Hook_MMKEDDICDHK { static constexpr ::std::uintptr_t rva = 0x171249B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMKEDDICDHK"; using Fn = Fn_MMKEDDICDHK; };
    static ::System::Boolean MMKEDDICDHK(::HKFAAEBFADK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEAIMCFJJEN_MMKEDDICDHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HKFAAEBFADK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEAIMCFJJEN_MMKEDDICDHK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEAIMCFJJEN) == 0x10, "FEAIMCFJJEN size mismatch");
UNITYSDK_DIAG_POP
