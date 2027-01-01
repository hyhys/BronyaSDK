#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PJKFGLFCKCD_OHONOJAFMPM_OFFSET UNITYSDK_OFFSET(0xD3DF0D0)

namespace offsets {
struct PJKFGLFCKCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80641u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_OHONOJAFMPM = 0xD3DF0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJKFGLFCKCD_TypeDefinitionIndex = 80641u;
#pragma pack(push, 1)
class PJKFGLFCKCD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OHONOJAFMPM = ::System::Void (*)(::PEEDLCHFAFL*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_OHONOJAFMPM { static constexpr ::std::uintptr_t rva = 0xD3DF0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHONOJAFMPM"; using Fn = Fn_OHONOJAFMPM; };
    static ::System::Void OHONOJAFMPM(::PEEDLCHFAFL* a1, ::HIOEAKHGILF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJKFGLFCKCD_OHONOJAFMPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::PEEDLCHFAFL*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJKFGLFCKCD_OHONOJAFMPM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJKFGLFCKCD) == 0x10, "PJKFGLFCKCD size mismatch");
UNITYSDK_DIAG_POP
