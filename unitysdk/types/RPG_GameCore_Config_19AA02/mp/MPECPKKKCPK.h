#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinHouguOwnerType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define MPECPKKKCPK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F286BE0)
#define MPECPKKKCPK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F286810)

namespace offsets {
struct MPECPKKKCPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11960u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KJGFIMDLFHF = 0x10u;
    static constexpr ::std::size_t kField_DHJDDBMCNKJ = 0x20u;
    static constexpr ::std::size_t kField_NMPFJBDGGDE = 0x30u;
    static constexpr ::std::size_t kField_LIPCDDAPHNF = 0x40u;
    static constexpr ::std::size_t kField_ENKMNJDEMJE = 0x44u;
    static constexpr ::std::size_t kField_NMAHGFAPENI = 0x48u;
    static constexpr ::std::size_t kField_LOALOLNACOA = 0x58u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F286BE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F286810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPECPKKKCPK_TypeDefinitionIndex = 11960u;
#pragma pack(push, 1)
class MPECPKKKCPK : public ::Il2CppObject {
public:
    ::RPG::Client::TextID KJGFIMDLFHF; // 0x10
    ::RPG::Client::TextID DHJDDBMCNKJ; // 0x20
    ::RPG::Client::TextID NMPFJBDGGDE; // 0x30
    ::System::UInt32 LIPCDDAPHNF; // 0x40
    ::System::UInt32 ENKMNJDEMJE; // 0x44
    ::RPG::Client::TextID NMAHGFAPENI; // 0x48
    ::RPG::GameCore::FateRinHouguOwnerType LOALOLNACOA; // 0x58
    ::System::UInt32 PHFMCACHFIJ; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F286BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPECPKKKCPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPECPKKKCPK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MPECPKKKCPK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F286810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MPECPKKKCPK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPECPKKKCPK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MPECPKKKCPK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPECPKKKCPK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPECPKKKCPK) == 0x60, "MPECPKKKCPK size mismatch");
static_assert(offsetof(MPECPKKKCPK, KJGFIMDLFHF) == 0x10, "MPECPKKKCPK.KJGFIMDLFHF offset mismatch");
static_assert(offsetof(MPECPKKKCPK, DHJDDBMCNKJ) == 0x20, "MPECPKKKCPK.DHJDDBMCNKJ offset mismatch");
static_assert(offsetof(MPECPKKKCPK, NMPFJBDGGDE) == 0x30, "MPECPKKKCPK.NMPFJBDGGDE offset mismatch");
static_assert(offsetof(MPECPKKKCPK, LIPCDDAPHNF) == 0x40, "MPECPKKKCPK.LIPCDDAPHNF offset mismatch");
static_assert(offsetof(MPECPKKKCPK, ENKMNJDEMJE) == 0x44, "MPECPKKKCPK.ENKMNJDEMJE offset mismatch");
static_assert(offsetof(MPECPKKKCPK, NMAHGFAPENI) == 0x48, "MPECPKKKCPK.NMAHGFAPENI offset mismatch");
static_assert(offsetof(MPECPKKKCPK, LOALOLNACOA) == 0x58, "MPECPKKKCPK.LOALOLNACOA offset mismatch");
static_assert(offsetof(MPECPKKKCPK, PHFMCACHFIJ) == 0x5C, "MPECPKKKCPK.PHFMCACHFIJ offset mismatch");
UNITYSDK_DIAG_POP
