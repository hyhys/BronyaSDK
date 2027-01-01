#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AAOHHGKMCMA_BKJGMFOKKKN_OFFSET UNITYSDK_OFFSET(0xBA83DD0)

namespace offsets {
struct AAOHHGKMCMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81118u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BKJGMFOKKKN = 0xBA83DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AAOHHGKMCMA_TypeDefinitionIndex = 81118u;
#pragma pack(push, 1)
class AAOHHGKMCMA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BKJGMFOKKKN = ::System::Void (*)(::AONLGFLPKDH*, const ::MethodInfo*);
    struct Hook_BKJGMFOKKKN { static constexpr ::std::uintptr_t rva = 0xBA83DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKJGMFOKKKN"; using Fn = Fn_BKJGMFOKKKN; };
    static ::System::Void BKJGMFOKKKN(::AONLGFLPKDH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAOHHGKMCMA_BKJGMFOKKKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AONLGFLPKDH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAOHHGKMCMA_BKJGMFOKKKN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AAOHHGKMCMA) == 0x10, "AAOHHGKMCMA size mismatch");
UNITYSDK_DIAG_POP
