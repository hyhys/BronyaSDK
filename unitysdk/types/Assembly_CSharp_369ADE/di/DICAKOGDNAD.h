#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DICAKOGDNAD_BEDEBOCHANL_OFFSET UNITYSDK_OFFSET(0x109D7490)

namespace offsets {
struct DICAKOGDNAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62492u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BEDEBOCHANL = 0x109D7490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DICAKOGDNAD_TypeDefinitionIndex = 62492u;
#pragma pack(push, 1)
class DICAKOGDNAD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BEDEBOCHANL = ::IJKJDMEMJND* (*)(const ::MethodInfo*);
    struct Hook_BEDEBOCHANL { static constexpr ::std::uintptr_t rva = 0x109D7490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEDEBOCHANL"; using Fn = Fn_BEDEBOCHANL; };
    static ::IJKJDMEMJND* BEDEBOCHANL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DICAKOGDNAD_BEDEBOCHANL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IJKJDMEMJND* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DICAKOGDNAD_BEDEBOCHANL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DICAKOGDNAD) == 0x10, "DICAKOGDNAD size mismatch");
UNITYSDK_DIAG_POP
