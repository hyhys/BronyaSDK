#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BIHHAOPLPHL_CEPDAOEBPJD_OFFSET UNITYSDK_OFFSET(0xC5528A0)

namespace offsets {
struct BIHHAOPLPHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66140u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CEPDAOEBPJD = 0xC5528A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BIHHAOPLPHL_TypeDefinitionIndex = 66140u;
#pragma pack(push, 1)
class BIHHAOPLPHL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CEPDAOEBPJD = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_CEPDAOEBPJD { static constexpr ::std::uintptr_t rva = 0xC5528A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEPDAOEBPJD"; using Fn = Fn_CEPDAOEBPJD; };
    static ::System::UInt32 CEPDAOEBPJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIHHAOPLPHL_CEPDAOEBPJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIHHAOPLPHL_CEPDAOEBPJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BIHHAOPLPHL) == 0x10, "BIHHAOPLPHL size mismatch");
UNITYSDK_DIAG_POP
