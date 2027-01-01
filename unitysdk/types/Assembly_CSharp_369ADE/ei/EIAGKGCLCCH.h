#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EIAGKGCLCCH_COLHIJEBJOB_OFFSET UNITYSDK_OFFSET(0x16EAD9F0)
#define EIAGKGCLCCH_COLHIJEBJOB_OFFSET_2 UNITYSDK_OFFSET(0x16EADA60)

namespace offsets {
struct EIAGKGCLCCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65397u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_COLHIJEBJOB = 0x16EAD9F0u;
    static constexpr ::std::uintptr_t kRva_COLHIJEBJOB_2 = 0x16EADA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIAGKGCLCCH_TypeDefinitionIndex = 65397u;
#pragma pack(push, 1)
class EIAGKGCLCCH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_COLHIJEBJOB = ::GIDHOABFFFP* (*)(::GIDHOABFFFP*, ::JICLLEHFPKA*, ::NPCCFNJPBNL*, const ::MethodInfo*);
    struct Hook_COLHIJEBJOB { static constexpr ::std::uintptr_t rva = 0x16EAD9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COLHIJEBJOB"; using Fn = Fn_COLHIJEBJOB; };
    static ::GIDHOABFFFP* COLHIJEBJOB(::GIDHOABFFFP* a1, ::JICLLEHFPKA* a2, ::NPCCFNJPBNL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIAGKGCLCCH_COLHIJEBJOB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GIDHOABFFFP* (*)(::GIDHOABFFFP*, ::JICLLEHFPKA*, ::NPCCFNJPBNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIAGKGCLCCH_COLHIJEBJOB_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_COLHIJEBJOB_2 = ::GIDHOABFFFP* (*)(::GIDHOABFFFP*, ::JICLLEHFPKA*, ::LHCAJBPIHMC*, const ::MethodInfo*);
    struct Hook_COLHIJEBJOB_2 { static constexpr ::std::uintptr_t rva = 0x16EADA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COLHIJEBJOB"; using Fn = Fn_COLHIJEBJOB_2; };
    static ::GIDHOABFFFP* COLHIJEBJOB_2(::GIDHOABFFFP* a1, ::JICLLEHFPKA* a2, ::LHCAJBPIHMC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIAGKGCLCCH_COLHIJEBJOB_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GIDHOABFFFP* (*)(::GIDHOABFFFP*, ::JICLLEHFPKA*, ::LHCAJBPIHMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIAGKGCLCCH_COLHIJEBJOB_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIAGKGCLCCH) == 0x10, "EIAGKGCLCCH size mismatch");
UNITYSDK_DIAG_POP
