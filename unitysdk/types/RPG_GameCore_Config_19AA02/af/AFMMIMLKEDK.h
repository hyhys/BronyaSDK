#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define AFMMIMLKEDK_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECC9AF0)
#define AFMMIMLKEDK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECC9730)

namespace offsets {
struct AFMMIMLKEDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12398u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GNHGAOHCDNK = 0x10u;
    static constexpr ::std::size_t kField_IEFAOJFMIJB = 0x18u;
    static constexpr ::std::size_t kField_CDDCLPHPKNC = 0x20u;
    static constexpr ::std::size_t kField_MGHLJNKMDJJ = 0x28u;
    static constexpr ::std::size_t kField_PNEPAFOAEJD = 0x30u;
    static constexpr ::std::size_t kField_KHIJNANHBFB = 0x38u;
    static constexpr ::std::size_t kField_GDBJDAOOCOH = 0x3Cu;
    static constexpr ::std::size_t kField_DFKJCMCDMEI = 0x40u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x44u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECC9AF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECC9730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFMMIMLKEDK_TypeDefinitionIndex = 12398u;
#pragma pack(push, 1)
class AFMMIMLKEDK : public ::Il2CppObject {
public:
    ::System::String* GNHGAOHCDNK; // 0x10
    ::Il2CppArray<::System::UInt32>* IEFAOJFMIJB; // 0x18
    ::System::String* CDDCLPHPKNC; // 0x20
    ::Il2CppArray<::System::UInt32>* MGHLJNKMDJJ; // 0x28
    ::Il2CppArray<::System::UInt32>* PNEPAFOAEJD; // 0x30
    ::System::UInt32 KHIJNANHBFB; // 0x38
    ::System::UInt32 GDBJDAOOCOH; // 0x3C
    ::System::Boolean DFKJCMCDMEI; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::UInt32 PHFMCACHFIJ; // 0x44
    ::RPG::Client::TextID OENAMINOLLF; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECC9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFMMIMLKEDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFMMIMLKEDK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::AFMMIMLKEDK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECC9730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AFMMIMLKEDK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFMMIMLKEDK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AFMMIMLKEDK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFMMIMLKEDK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFMMIMLKEDK) == 0x58, "AFMMIMLKEDK size mismatch");
static_assert(offsetof(AFMMIMLKEDK, GNHGAOHCDNK) == 0x10, "AFMMIMLKEDK.GNHGAOHCDNK offset mismatch");
static_assert(offsetof(AFMMIMLKEDK, IEFAOJFMIJB) == 0x18, "AFMMIMLKEDK.IEFAOJFMIJB offset mismatch");
static_assert(offsetof(AFMMIMLKEDK, CDDCLPHPKNC) == 0x20, "AFMMIMLKEDK.CDDCLPHPKNC offset mismatch");
static_assert(offsetof(AFMMIMLKEDK, MGHLJNKMDJJ) == 0x28, "AFMMIMLKEDK.MGHLJNKMDJJ offset mismatch");
static_assert(offsetof(AFMMIMLKEDK, PNEPAFOAEJD) == 0x30, "AFMMIMLKEDK.PNEPAFOAEJD offset mismatch");
static_assert(offsetof(AFMMIMLKEDK, KHIJNANHBFB) == 0x38, "AFMMIMLKEDK.KHIJNANHBFB offset mismatch");
static_assert(offsetof(AFMMIMLKEDK, GDBJDAOOCOH) == 0x3C, "AFMMIMLKEDK.GDBJDAOOCOH offset mismatch");
static_assert(offsetof(AFMMIMLKEDK, DFKJCMCDMEI) == 0x40, "AFMMIMLKEDK.DFKJCMCDMEI offset mismatch");
static_assert(offsetof(AFMMIMLKEDK, PHFMCACHFIJ) == 0x44, "AFMMIMLKEDK.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(AFMMIMLKEDK, OENAMINOLLF) == 0x48, "AFMMIMLKEDK.OENAMINOLLF offset mismatch");
UNITYSDK_DIAG_POP
