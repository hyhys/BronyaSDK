#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinCaseBoardTeamType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define PKHEJCHNMGI_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3A0650)
#define PKHEJCHNMGI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3A02D0)

namespace offsets {
struct PKHEJCHNMGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11990u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGKPNJCFCPN = 0x10u;
    static constexpr ::std::size_t kField_JCDIEKGKCPP = 0x20u;
    static constexpr ::std::size_t kField_GMCBNNKJAGJ = 0x24u;
    static constexpr ::std::size_t kField_NMAHGFAPENI = 0x28u;
    static constexpr ::std::size_t kField_BGNGIBBEGMB = 0x38u;
    static constexpr ::std::size_t kField_KONCALJBIOB = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3A0650u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3A02D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKHEJCHNMGI_TypeDefinitionIndex = 11990u;
#pragma pack(push, 1)
class PKHEJCHNMGI : public ::Il2CppObject {
public:
    ::RPG::Client::TextID IGKPNJCFCPN; // 0x10
    ::RPG::GameCore::FateRinCaseBoardTeamType JCDIEKGKCPP; // 0x20
    ::System::UInt32 GMCBNNKJAGJ; // 0x24
    ::RPG::Client::TextID NMAHGFAPENI; // 0x28
    ::RPG::Client::TextID BGNGIBBEGMB; // 0x38
    ::RPG::Client::TextID KONCALJBIOB; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3A0650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKHEJCHNMGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKHEJCHNMGI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::PKHEJCHNMGI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3A02D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PKHEJCHNMGI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKHEJCHNMGI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PKHEJCHNMGI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKHEJCHNMGI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKHEJCHNMGI) == 0x58, "PKHEJCHNMGI size mismatch");
static_assert(offsetof(PKHEJCHNMGI, IGKPNJCFCPN) == 0x10, "PKHEJCHNMGI.IGKPNJCFCPN offset mismatch");
static_assert(offsetof(PKHEJCHNMGI, JCDIEKGKCPP) == 0x20, "PKHEJCHNMGI.JCDIEKGKCPP offset mismatch");
static_assert(offsetof(PKHEJCHNMGI, GMCBNNKJAGJ) == 0x24, "PKHEJCHNMGI.GMCBNNKJAGJ offset mismatch");
static_assert(offsetof(PKHEJCHNMGI, NMAHGFAPENI) == 0x28, "PKHEJCHNMGI.NMAHGFAPENI offset mismatch");
static_assert(offsetof(PKHEJCHNMGI, BGNGIBBEGMB) == 0x38, "PKHEJCHNMGI.BGNGIBBEGMB offset mismatch");
static_assert(offsetof(PKHEJCHNMGI, KONCALJBIOB) == 0x48, "PKHEJCHNMGI.KONCALJBIOB offset mismatch");
UNITYSDK_DIAG_POP
