#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ld/LDIHJENNBEE.h"

#define GBJEJEAMCBC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1E5EEC60)

namespace offsets {
struct GBJEJEAMCBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38718u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1E5EEC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBJEJEAMCBC_TypeDefinitionIndex = 38718u;
#pragma pack(push, 1)
class GBJEJEAMCBC : public ::Il2CppObject {
public:
    using ACKKDMGLHOJ = ::GBJEJEAMCBC__ACKKDMGLHOJ;
    using LBGDBFLNDJH = ::GBJEJEAMCBC__LBGDBFLNDJH;
    using PJPJNCOLJPH = ::GBJEJEAMCBC__PJPJNCOLJPH;
    using JILNOCABLKF = ::GBJEJEAMCBC__JILNOCABLKF;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::DFBICHLFCLL* (*)(::LDIHJENNBEE, ::JNFBANKKLJK*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1E5EEC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::DFBICHLFCLL* BPLPBPMEODA(::LDIHJENNBEE a1, ::JNFBANKKLJK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJEJEAMCBC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DFBICHLFCLL* (*)(::LDIHJENNBEE, ::JNFBANKKLJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJEJEAMCBC_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBJEJEAMCBC) == 0x10, "GBJEJEAMCBC size mismatch");
UNITYSDK_DIAG_POP
