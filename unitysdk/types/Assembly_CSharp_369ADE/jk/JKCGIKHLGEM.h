#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JKCGIKHLGEM_OHKNLDMIKCE_OFFSET UNITYSDK_OFFSET(0xC128880)

namespace offsets {
struct JKCGIKHLGEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72557u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_OHKNLDMIKCE = 0xC128880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKCGIKHLGEM_TypeDefinitionIndex = 72557u;
#pragma pack(push, 1)
class JKCGIKHLGEM : public ::Il2CppObject {
public:
    using LAPKFFEJNIB = ::JKCGIKHLGEM__LAPKFFEJNIB;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OHKNLDMIKCE = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_OHKNLDMIKCE { static constexpr ::std::uintptr_t rva = 0xC128880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHKNLDMIKCE"; using Fn = Fn_OHKNLDMIKCE; };
    static ::System::Void OHKNLDMIKCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKCGIKHLGEM_OHKNLDMIKCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKCGIKHLGEM_OHKNLDMIKCE_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKCGIKHLGEM) == 0x10, "JKCGIKHLGEM size mismatch");
UNITYSDK_DIAG_POP
