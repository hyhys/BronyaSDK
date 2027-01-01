#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PJMFJKPMPMC_LNMDJKPKMHO_OFFSET UNITYSDK_OFFSET(0x20E37620)

namespace offsets {
struct PJMFJKPMPMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46182u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LNMDJKPKMHO = 0x20E37620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJMFJKPMPMC_TypeDefinitionIndex = 46182u;
#pragma pack(push, 1)
class PJMFJKPMPMC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LNMDJKPKMHO = ::System::Void (*)(::NLJMEMAMJLC*, const ::MethodInfo*);
    struct Hook_LNMDJKPKMHO { static constexpr ::std::uintptr_t rva = 0x20E37620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNMDJKPKMHO"; using Fn = Fn_LNMDJKPKMHO; };
    static ::System::Void LNMDJKPKMHO(::NLJMEMAMJLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJMFJKPMPMC_LNMDJKPKMHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::NLJMEMAMJLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJMFJKPMPMC_LNMDJKPKMHO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJMFJKPMPMC) == 0x10, "PJMFJKPMPMC size mismatch");
UNITYSDK_DIAG_POP
