#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DIBANKBACNG.h"

#define EJKOGGEFCIF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDDEBA0)
#define EJKOGGEFCIF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EDDE990)

namespace offsets {
struct EJKOGGEFCIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12402u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DIIINDCGMBE = 0x10u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x18u;
    static constexpr ::std::size_t kField_EMCCLPLCOKG = 0x1Cu;
    static constexpr ::std::size_t kField_NJMFEDCACPC = 0x20u;
    static constexpr ::std::size_t kField_GMFGFLLHPJJ = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EDDEBA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EDDE990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJKOGGEFCIF_TypeDefinitionIndex = 12402u;
#pragma pack(push, 1)
class EJKOGGEFCIF : public ::Il2CppObject {
public:
    ::Il2CppArray<::FHJKNCMMMON*>* DIIINDCGMBE; // 0x10
    ::System::UInt32 PHFMCACHFIJ; // 0x18
    ::DIBANKBACNG EMCCLPLCOKG; // 0x1C
    ::System::UInt32 NJMFEDCACPC; // 0x20
    ::System::UInt32 GMFGFLLHPJJ; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EDDEBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJKOGGEFCIF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJKOGGEFCIF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::EJKOGGEFCIF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EDDE990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EJKOGGEFCIF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJKOGGEFCIF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EJKOGGEFCIF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJKOGGEFCIF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJKOGGEFCIF) == 0x28, "EJKOGGEFCIF size mismatch");
static_assert(offsetof(EJKOGGEFCIF, DIIINDCGMBE) == 0x10, "EJKOGGEFCIF.DIIINDCGMBE offset mismatch");
static_assert(offsetof(EJKOGGEFCIF, PHFMCACHFIJ) == 0x18, "EJKOGGEFCIF.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(EJKOGGEFCIF, EMCCLPLCOKG) == 0x1C, "EJKOGGEFCIF.EMCCLPLCOKG offset mismatch");
static_assert(offsetof(EJKOGGEFCIF, NJMFEDCACPC) == 0x20, "EJKOGGEFCIF.NJMFEDCACPC offset mismatch");
static_assert(offsetof(EJKOGGEFCIF, GMFGFLLHPJJ) == 0x24, "EJKOGGEFCIF.GMFGFLLHPJJ offset mismatch");
UNITYSDK_DIAG_POP
