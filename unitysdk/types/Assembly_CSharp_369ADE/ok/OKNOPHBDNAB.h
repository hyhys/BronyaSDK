#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OKNOPHBDNAB_FPPOHEPFLPC_OFFSET UNITYSDK_OFFSET(0xCFE5F90)
#define OKNOPHBDNAB_AMIOJKLDALI_OFFSET UNITYSDK_OFFSET(0xCFE5FF0)

namespace offsets {
struct OKNOPHBDNAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57288u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FPPOHEPFLPC = 0xCFE5F90u;
    static constexpr ::std::uintptr_t kRva_AMIOJKLDALI = 0xCFE5FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKNOPHBDNAB_TypeDefinitionIndex = 57288u;
#pragma pack(push, 1)
class OKNOPHBDNAB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FPPOHEPFLPC = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FPPOHEPFLPC { static constexpr ::std::uintptr_t rva = 0xCFE5F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPPOHEPFLPC"; using Fn = Fn_FPPOHEPFLPC; };
    static ::System::Void FPPOHEPFLPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKNOPHBDNAB_FPPOHEPFLPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKNOPHBDNAB_FPPOHEPFLPC_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AMIOJKLDALI = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_AMIOJKLDALI { static constexpr ::std::uintptr_t rva = 0xCFE5FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMIOJKLDALI"; using Fn = Fn_AMIOJKLDALI; };
    static ::System::Void AMIOJKLDALI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKNOPHBDNAB_AMIOJKLDALI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKNOPHBDNAB_AMIOJKLDALI_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKNOPHBDNAB) == 0x10, "OKNOPHBDNAB size mismatch");
UNITYSDK_DIAG_POP
