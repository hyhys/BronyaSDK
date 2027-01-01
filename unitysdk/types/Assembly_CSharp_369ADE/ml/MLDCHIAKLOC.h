#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MLDCHIAKLOC_NNFCCNGKPBI_OFFSET UNITYSDK_OFFSET(0xC9F3E30)

namespace offsets {
struct MLDCHIAKLOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76335u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_NNFCCNGKPBI = 0xC9F3E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLDCHIAKLOC_TypeDefinitionIndex = 76335u;
#pragma pack(push, 1)
class MLDCHIAKLOC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NNFCCNGKPBI = ::Sofa::BaseSofaWindow* (*)(::Sofa::BaseSofaWindow*, ::Sofa::BaseSofaUI3DWindow*, const ::MethodInfo*);
    struct Hook_NNFCCNGKPBI { static constexpr ::std::uintptr_t rva = 0xC9F3E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNFCCNGKPBI"; using Fn = Fn_NNFCCNGKPBI; };
    static ::Sofa::BaseSofaWindow* NNFCCNGKPBI(::Sofa::BaseSofaWindow* a1, ::Sofa::BaseSofaUI3DWindow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLDCHIAKLOC_NNFCCNGKPBI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::BaseSofaWindow* (*)(::Sofa::BaseSofaWindow*, ::Sofa::BaseSofaUI3DWindow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLDCHIAKLOC_NNFCCNGKPBI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLDCHIAKLOC) == 0x10, "MLDCHIAKLOC size mismatch");
UNITYSDK_DIAG_POP
