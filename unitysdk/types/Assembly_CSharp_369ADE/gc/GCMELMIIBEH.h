#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GCMELMIIBEH_FPKLDCGAJGP_OFFSET UNITYSDK_OFFSET(0x30783E0)

namespace offsets {
struct GCMELMIIBEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69448u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHMANHGHNNC = 0x0u;
    static constexpr ::std::size_t kField_KFBIODICKGC = 0x4u;
    static constexpr ::std::size_t kField_AADNIFFHHDD = 0x8u;
    static constexpr ::std::uintptr_t kRva_FPKLDCGAJGP = 0x30783E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCMELMIIBEH_TypeDefinitionIndex = 69448u;
#pragma pack(push, 1)
struct GCMELMIIBEH {
    ::System::UInt32 BHMANHGHNNC; // 0x0
    ::System::UInt32 KFBIODICKGC; // 0x4
    ::System::UInt32 AADNIFFHHDD; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FPKLDCGAJGP = ::System::Void (*)(void*, ::BMJHAHOLEGH*, const ::MethodInfo*);
    struct Hook_FPKLDCGAJGP { static constexpr ::std::uintptr_t rva = 0x30783E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPKLDCGAJGP"; using Fn = Fn_FPKLDCGAJGP; };
    ::System::Void FPKLDCGAJGP(::BMJHAHOLEGH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMELMIIBEH_FPKLDCGAJGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMJHAHOLEGH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMELMIIBEH_FPKLDCGAJGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCMELMIIBEH) == 0xC, "GCMELMIIBEH size mismatch");
static_assert(offsetof(GCMELMIIBEH, BHMANHGHNNC) == 0x0, "GCMELMIIBEH.BHMANHGHNNC offset mismatch");
static_assert(offsetof(GCMELMIIBEH, KFBIODICKGC) == 0x4, "GCMELMIIBEH.KFBIODICKGC offset mismatch");
static_assert(offsetof(GCMELMIIBEH, AADNIFFHHDD) == 0x8, "GCMELMIIBEH.AADNIFFHHDD offset mismatch");
UNITYSDK_DIAG_POP
