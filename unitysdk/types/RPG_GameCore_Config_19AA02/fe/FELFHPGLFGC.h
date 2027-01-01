#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueTournMarkType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueTournRoomType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define FELFHPGLFGC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE38380)
#define FELFHPGLFGC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE38040)

namespace offsets {
struct FELFHPGLFGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15490u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JLFLCFGCHHC = 0x10u;
    static constexpr ::std::size_t kField_LJFOMBOOEIC = 0x18u;
    static constexpr ::std::size_t kField_ICIDICKIDCB = 0x20u;
    static constexpr ::std::size_t kField_OPLOPGILKKH = 0x28u;
    static constexpr ::std::size_t kField_HLALFNEDFED = 0x38u;
    static constexpr ::std::size_t kField_LHLKJIDFLIN = 0x3Cu;
    static constexpr ::std::size_t kField_AEEEKGOKJIH = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE38380u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE38040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FELFHPGLFGC_TypeDefinitionIndex = 15490u;
#pragma pack(push, 1)
class FELFHPGLFGC : public ::Il2CppObject {
public:
    ::System::String* JLFLCFGCHHC; // 0x10
    ::System::String* LJFOMBOOEIC; // 0x18
    ::System::String* ICIDICKIDCB; // 0x20
    ::RPG::Client::TextID OPLOPGILKKH; // 0x28
    ::RPG::GameCore::RogueTournMarkType HLALFNEDFED; // 0x38
    ::RPG::GameCore::RogueTournRoomType LHLKJIDFLIN; // 0x3C
    ::RPG::Client::TextID AEEEKGOKJIH; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE38380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELFHPGLFGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELFHPGLFGC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FELFHPGLFGC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE38040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FELFHPGLFGC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELFHPGLFGC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FELFHPGLFGC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELFHPGLFGC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FELFHPGLFGC) == 0x50, "FELFHPGLFGC size mismatch");
static_assert(offsetof(FELFHPGLFGC, JLFLCFGCHHC) == 0x10, "FELFHPGLFGC.JLFLCFGCHHC offset mismatch");
static_assert(offsetof(FELFHPGLFGC, LJFOMBOOEIC) == 0x18, "FELFHPGLFGC.LJFOMBOOEIC offset mismatch");
static_assert(offsetof(FELFHPGLFGC, ICIDICKIDCB) == 0x20, "FELFHPGLFGC.ICIDICKIDCB offset mismatch");
static_assert(offsetof(FELFHPGLFGC, OPLOPGILKKH) == 0x28, "FELFHPGLFGC.OPLOPGILKKH offset mismatch");
static_assert(offsetof(FELFHPGLFGC, HLALFNEDFED) == 0x38, "FELFHPGLFGC.HLALFNEDFED offset mismatch");
static_assert(offsetof(FELFHPGLFGC, LHLKJIDFLIN) == 0x3C, "FELFHPGLFGC.LHLKJIDFLIN offset mismatch");
static_assert(offsetof(FELFHPGLFGC, AEEEKGOKJIH) == 0x40, "FELFHPGLFGC.AEEEKGOKJIH offset mismatch");
UNITYSDK_DIAG_POP
