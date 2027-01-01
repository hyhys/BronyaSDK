#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dn/DNFDBKCPBNM.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oi/OIPMNNAHIFP.h"

#define GDINDBDFAOO_IKJLFOGCMKM_OFFSET UNITYSDK_OFFSET(0x17423A00)

namespace offsets {
struct GDINDBDFAOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65174u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IKJLFOGCMKM = 0x17423A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDINDBDFAOO_TypeDefinitionIndex = 65174u;
#pragma pack(push, 1)
class GDINDBDFAOO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IKJLFOGCMKM = ::OIPMNNAHIFP (*)(::DNFDBKCPBNM, const ::MethodInfo*);
    struct Hook_IKJLFOGCMKM { static constexpr ::std::uintptr_t rva = 0x17423A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKJLFOGCMKM"; using Fn = Fn_IKJLFOGCMKM; };
    static ::OIPMNNAHIFP IKJLFOGCMKM(::DNFDBKCPBNM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDINDBDFAOO_IKJLFOGCMKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OIPMNNAHIFP (*)(::DNFDBKCPBNM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDINDBDFAOO_IKJLFOGCMKM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDINDBDFAOO) == 0x10, "GDINDBDFAOO size mismatch");
UNITYSDK_DIAG_POP
