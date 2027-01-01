#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinCaseBoardTeamType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define BPBDNMKIIKO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA22110)
#define BPBDNMKIIKO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA220E0)
#define BPBDNMKIIKO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA22120)

namespace offsets {
struct BPBDNMKIIKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20906u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OOPCPMANCBO = 0x18u;
    static constexpr ::std::size_t kField_JCDIEKGKCPP = 0x20u;
    static constexpr ::std::size_t kField_NEMDKBKDFDN = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA22110u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA220E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA22120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPBDNMKIIKO_TypeDefinitionIndex = 20906u;
#pragma pack(push, 1)
class BPBDNMKIIKO : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::FateRinCaseBoardMoveBaseInfo* OOPCPMANCBO; // 0x18
    ::RPG::GameCore::FateRinCaseBoardTeamType JCDIEKGKCPP; // 0x20
    ::System::Single NEMDKBKDFDN; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA22110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPBDNMKIIKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPBDNMKIIKO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BPBDNMKIIKO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA220E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BPBDNMKIIKO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPBDNMKIIKO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BPBDNMKIIKO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPBDNMKIIKO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::BPBDNMKIIKO*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA22120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::BPBDNMKIIKO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPBDNMKIIKO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BPBDNMKIIKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPBDNMKIIKO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPBDNMKIIKO) == 0x28, "BPBDNMKIIKO size mismatch");
static_assert(offsetof(BPBDNMKIIKO, OOPCPMANCBO) == 0x18, "BPBDNMKIIKO.OOPCPMANCBO offset mismatch");
static_assert(offsetof(BPBDNMKIIKO, JCDIEKGKCPP) == 0x20, "BPBDNMKIIKO.JCDIEKGKCPP offset mismatch");
static_assert(offsetof(BPBDNMKIIKO, NEMDKBKDFDN) == 0x24, "BPBDNMKIIKO.NEMDKBKDFDN offset mismatch");
UNITYSDK_DIAG_POP
