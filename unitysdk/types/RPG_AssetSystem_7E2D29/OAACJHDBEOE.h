#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OAACJHDBEOE_GLELOFCFBCO_OFFSET UNITYSDK_OFFSET(0x1E48EEE0)

namespace offsets {
struct OAACJHDBEOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43112u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GLELOFCFBCO = 0x1E48EEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAACJHDBEOE_TypeDefinitionIndex = 43112u;
#pragma pack(push, 1)
class OAACJHDBEOE : public ::Il2CppObject {
public:
    using m_Blocks_d_u_0 = ::OAACJHDBEOE__m_Blocks_d_u_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GLELOFCFBCO = ::Il2CppObject* (*)(::HKPOAGEKMAM*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GLELOFCFBCO { static constexpr ::std::uintptr_t rva = 0x1E48EEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLELOFCFBCO"; using Fn = Fn_GLELOFCFBCO; };
    static ::Il2CppObject* GLELOFCFBCO(::HKPOAGEKMAM* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAACJHDBEOE_GLELOFCFBCO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::HKPOAGEKMAM*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAACJHDBEOE_GLELOFCFBCO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAACJHDBEOE) == 0x10, "OAACJHDBEOE size mismatch");
UNITYSDK_DIAG_POP
