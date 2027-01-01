#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MLDENEFOJHG_EDGIMFLNFEB_OFFSET UNITYSDK_OFFSET(0xC9F3ED0)

namespace offsets {
struct MLDENEFOJHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51639u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EDGIMFLNFEB = 0xC9F3ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLDENEFOJHG_TypeDefinitionIndex = 51639u;
#pragma pack(push, 1)
class MLDENEFOJHG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EDGIMFLNFEB = ::LIGHCKCMMAD* (*)(::NLJMEMAMJLC*, const ::MethodInfo*);
    struct Hook_EDGIMFLNFEB { static constexpr ::std::uintptr_t rva = 0xC9F3ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDGIMFLNFEB"; using Fn = Fn_EDGIMFLNFEB; };
    static ::LIGHCKCMMAD* EDGIMFLNFEB(::NLJMEMAMJLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLDENEFOJHG_EDGIMFLNFEB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LIGHCKCMMAD* (*)(::NLJMEMAMJLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLDENEFOJHG_EDGIMFLNFEB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLDENEFOJHG) == 0x10, "MLDENEFOJHG size mismatch");
UNITYSDK_DIAG_POP
