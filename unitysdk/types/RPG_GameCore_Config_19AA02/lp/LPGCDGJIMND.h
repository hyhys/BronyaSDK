#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define LPGCDGJIMND_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1BACA0)
#define LPGCDGJIMND_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1BA930)

namespace offsets {
struct LPGCDGJIMND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12903u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IOLJNBOEIPI = 0x10u;
    static constexpr ::std::size_t kField_OHANIOHKHMG = 0x18u;
    static constexpr ::std::size_t kField_EBLHFPKFNOB = 0x20u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x28u;
    static constexpr ::std::size_t kField_GMCBNNKJAGJ = 0x38u;
    static constexpr ::std::size_t kField_DIFINBBBPHM = 0x3Cu;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x40u;
    static constexpr ::std::size_t kField_HPJHKACDIMB = 0x44u;
    static constexpr ::std::size_t kField_HKPPAJKICII = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1BACA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F1BA930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPGCDGJIMND_TypeDefinitionIndex = 12903u;
#pragma pack(push, 1)
class LPGCDGJIMND : public ::Il2CppObject {
public:
    ::System::String* IOLJNBOEIPI; // 0x10
    ::System::String* OHANIOHKHMG; // 0x18
    ::System::String* EBLHFPKFNOB; // 0x20
    ::RPG::Client::TextID OENAMINOLLF; // 0x28
    ::System::UInt32 GMCBNNKJAGJ; // 0x38
    ::System::UInt32 DIFINBBBPHM; // 0x3C
    ::System::UInt32 PHFMCACHFIJ; // 0x40
    ::System::UInt32 HPJHKACDIMB; // 0x44
    ::RPG::Client::TextID HKPPAJKICII; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1BACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPGCDGJIMND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPGCDGJIMND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LPGCDGJIMND**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F1BA930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LPGCDGJIMND** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPGCDGJIMND_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LPGCDGJIMND**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPGCDGJIMND_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPGCDGJIMND) == 0x58, "LPGCDGJIMND size mismatch");
static_assert(offsetof(LPGCDGJIMND, IOLJNBOEIPI) == 0x10, "LPGCDGJIMND.IOLJNBOEIPI offset mismatch");
static_assert(offsetof(LPGCDGJIMND, OHANIOHKHMG) == 0x18, "LPGCDGJIMND.OHANIOHKHMG offset mismatch");
static_assert(offsetof(LPGCDGJIMND, EBLHFPKFNOB) == 0x20, "LPGCDGJIMND.EBLHFPKFNOB offset mismatch");
static_assert(offsetof(LPGCDGJIMND, OENAMINOLLF) == 0x28, "LPGCDGJIMND.OENAMINOLLF offset mismatch");
static_assert(offsetof(LPGCDGJIMND, GMCBNNKJAGJ) == 0x38, "LPGCDGJIMND.GMCBNNKJAGJ offset mismatch");
static_assert(offsetof(LPGCDGJIMND, DIFINBBBPHM) == 0x3C, "LPGCDGJIMND.DIFINBBBPHM offset mismatch");
static_assert(offsetof(LPGCDGJIMND, PHFMCACHFIJ) == 0x40, "LPGCDGJIMND.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(LPGCDGJIMND, HPJHKACDIMB) == 0x44, "LPGCDGJIMND.HPJHKACDIMB offset mismatch");
static_assert(offsetof(LPGCDGJIMND, HKPPAJKICII) == 0x48, "LPGCDGJIMND.HKPPAJKICII offset mismatch");
UNITYSDK_DIAG_POP
