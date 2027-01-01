#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CLKBNDOJEHF_ABFDIFLKGDF_OFFSET UNITYSDK_OFFSET(0xED5FAC0)

namespace offsets {
struct CLKBNDOJEHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65011u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ABFDIFLKGDF = 0xED5FAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLKBNDOJEHF_TypeDefinitionIndex = 65011u;
#pragma pack(push, 1)
class CLKBNDOJEHF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ABFDIFLKGDF = ::MKENKALADDC* (*)(::HNCHGCMKAKE*, const ::MethodInfo*);
    struct Hook_ABFDIFLKGDF { static constexpr ::std::uintptr_t rva = 0xED5FAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABFDIFLKGDF"; using Fn = Fn_ABFDIFLKGDF; };
    static ::MKENKALADDC* ABFDIFLKGDF(::HNCHGCMKAKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLKBNDOJEHF_ABFDIFLKGDF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MKENKALADDC* (*)(::HNCHGCMKAKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLKBNDOJEHF_ABFDIFLKGDF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLKBNDOJEHF) == 0x10, "CLKBNDOJEHF size mismatch");
UNITYSDK_DIAG_POP
