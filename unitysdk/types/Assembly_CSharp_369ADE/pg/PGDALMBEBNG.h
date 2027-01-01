#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PGDALMBEBNG_BKJGMFOKKKN_OFFSET UNITYSDK_OFFSET(0xD351560)

namespace offsets {
struct PGDALMBEBNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81117u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BKJGMFOKKKN = 0xD351560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PGDALMBEBNG_TypeDefinitionIndex = 81117u;
#pragma pack(push, 1)
class PGDALMBEBNG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BKJGMFOKKKN = ::System::Void (*)(::AONLGFLPKDH*, const ::MethodInfo*);
    struct Hook_BKJGMFOKKKN { static constexpr ::std::uintptr_t rva = 0xD351560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKJGMFOKKKN"; using Fn = Fn_BKJGMFOKKKN; };
    static ::System::Void BKJGMFOKKKN(::AONLGFLPKDH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGDALMBEBNG_BKJGMFOKKKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AONLGFLPKDH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGDALMBEBNG_BKJGMFOKKKN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PGDALMBEBNG) == 0x10, "PGDALMBEBNG size mismatch");
UNITYSDK_DIAG_POP
