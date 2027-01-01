#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define AECMCBAHALK_CTOR_OFFSET UNITYSDK_OFFSET(0xDA81770)
#define AECMCBAHALK_HEPPBBLLBPN_OFFSET UNITYSDK_OFFSET(0xDA816E0)
#define AECMCBAHALK_BNEOJLLDFJP_OFFSET UNITYSDK_OFFSET(0xDA81780)

namespace offsets {
struct AECMCBAHALK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58644u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FGNHFJHBPIM = 0x10u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x18u;
    static constexpr ::std::size_t kField_DKAHMNKOMPB = 0x1Cu;
    static constexpr ::std::size_t kField_MCCIKOBOIEM = 0x20u;
    static constexpr ::std::size_t kField_NHPMMJEMAHJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA81770u;
    static constexpr ::std::uintptr_t kRva_HEPPBBLLBPN = 0xDA816E0u;
    static constexpr ::std::uintptr_t kRva_BNEOJLLDFJP = 0xDA81780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AECMCBAHALK_TypeDefinitionIndex = 58644u;
#pragma pack(push, 1)
class AECMCBAHALK : public ::Il2CppObject {
public:
    ::LDMKDNCFGKL* FGNHFJHBPIM; // 0x10
    ::System::UInt32 PHFMCACHFIJ; // 0x18
    ::System::Int32 DKAHMNKOMPB; // 0x1C
    ::RPG::GameCore::FixPoint MCCIKOBOIEM; // 0x20
    ::RPG::GameCore::FixPoint NHPMMJEMAHJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA81770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AECMCBAHALK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AECMCBAHALK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HEPPBBLLBPN = ::AECMCBAHALK* (*)(void*, const ::MethodInfo*);
    struct Hook_HEPPBBLLBPN { static constexpr ::std::uintptr_t rva = 0xDA816E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEPPBBLLBPN"; using Fn = Fn_HEPPBBLLBPN; };
    ::AECMCBAHALK* HEPPBBLLBPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AECMCBAHALK_HEPPBBLLBPN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AECMCBAHALK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AECMCBAHALK_HEPPBBLLBPN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BNEOJLLDFJP = ::System::Void (*)(void*, ::CILNKGMHIIE*, const ::MethodInfo*);
    struct Hook_BNEOJLLDFJP { static constexpr ::std::uintptr_t rva = 0xDA81780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNEOJLLDFJP"; using Fn = Fn_BNEOJLLDFJP; };
    ::System::Void BNEOJLLDFJP(::CILNKGMHIIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AECMCBAHALK_BNEOJLLDFJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CILNKGMHIIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AECMCBAHALK_BNEOJLLDFJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AECMCBAHALK) == 0x30, "AECMCBAHALK size mismatch");
static_assert(offsetof(AECMCBAHALK, FGNHFJHBPIM) == 0x10, "AECMCBAHALK.FGNHFJHBPIM offset mismatch");
static_assert(offsetof(AECMCBAHALK, PHFMCACHFIJ) == 0x18, "AECMCBAHALK.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(AECMCBAHALK, DKAHMNKOMPB) == 0x1C, "AECMCBAHALK.DKAHMNKOMPB offset mismatch");
static_assert(offsetof(AECMCBAHALK, MCCIKOBOIEM) == 0x20, "AECMCBAHALK.MCCIKOBOIEM offset mismatch");
static_assert(offsetof(AECMCBAHALK, NHPMMJEMAHJ) == 0x28, "AECMCBAHALK.NHPMMJEMAHJ offset mismatch");
UNITYSDK_DIAG_POP
