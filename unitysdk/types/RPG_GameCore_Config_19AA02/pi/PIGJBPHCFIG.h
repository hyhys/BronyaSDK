#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define PIGJBPHCFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F394770)
#define PIGJBPHCFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F394540)

namespace offsets {
struct PIGJBPHCFIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11977u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CJEEEFLFFOL = 0x10u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x18u;
    static constexpr ::std::size_t kField_LIPCDDAPHNF = 0x1Cu;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x20u;
    static constexpr ::std::size_t kField_AJCDFGPPLJP = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F394770u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F394540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIGJBPHCFIG_TypeDefinitionIndex = 11977u;
#pragma pack(push, 1)
class PIGJBPHCFIG : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* CJEEEFLFFOL; // 0x10
    ::System::UInt32 PHFMCACHFIJ; // 0x18
    ::System::UInt32 LIPCDDAPHNF; // 0x1C
    ::RPG::Client::TextID OENAMINOLLF; // 0x20
    ::System::UInt32 AJCDFGPPLJP; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F394770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIGJBPHCFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIGJBPHCFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::PIGJBPHCFIG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F394540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PIGJBPHCFIG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIGJBPHCFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PIGJBPHCFIG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIGJBPHCFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIGJBPHCFIG) == 0x38, "PIGJBPHCFIG size mismatch");
static_assert(offsetof(PIGJBPHCFIG, CJEEEFLFFOL) == 0x10, "PIGJBPHCFIG.CJEEEFLFFOL offset mismatch");
static_assert(offsetof(PIGJBPHCFIG, PHFMCACHFIJ) == 0x18, "PIGJBPHCFIG.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(PIGJBPHCFIG, LIPCDDAPHNF) == 0x1C, "PIGJBPHCFIG.LIPCDDAPHNF offset mismatch");
static_assert(offsetof(PIGJBPHCFIG, OENAMINOLLF) == 0x20, "PIGJBPHCFIG.OENAMINOLLF offset mismatch");
static_assert(offsetof(PIGJBPHCFIG, AJCDFGPPLJP) == 0x30, "PIGJBPHCFIG.AJCDFGPPLJP offset mismatch");
UNITYSDK_DIAG_POP
